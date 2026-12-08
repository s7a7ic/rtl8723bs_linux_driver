#ifndef __IOCTL_LINUX_H__
#define __IOCTL_LINUX_H__

void indicate_wx_scan_complete_event(_adapter *padapter);
void rtw_indicate_wx_assoc_event(_adapter *padapter);
void rtw_indicate_wx_disassoc_event(_adapter *padapter);

#endif /* __IOCTL_LINUX_H__ */
