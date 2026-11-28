/*
 * XREFs of ?_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ @ 0x18022D780
 * Callers:
 *     ?s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z @ 0x1802302A0 (-s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18022F994 (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 *     ?pop_front@?$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAXXZ @ 0x180230020 (-pop_front@-$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V-$allocator@UWNF_NOTIFIC.c)
 */

void __fastcall CWcmListener::_DeliverWnfNotificationsForWcmInterfaceChange(CWcmListener *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  bool v3; // zf
  __int64 *v4; // rax
  __int64 v5; // rdx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp-40h] BYREF
  __int128 v7; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-28h]
  __int64 v9; // [rsp+58h] [rbp-18h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 80);
  while ( 1 )
  {
    memset_0(&v7, 0, 0x28uLL);
    EnterCriticalSection(v2);
    v3 = *((_QWORD *)this + 16) == 0LL;
    v6 = v2;
    if ( v3 )
      break;
    v4 = (__int64 *)*((_QWORD *)this + 15);
    v5 = *v4;
    v7 = *(_OWORD *)(*v4 + 16);
    *(_OWORD *)pv = *(_OWORD *)(v5 + 32);
    v9 = *(_QWORD *)(v5 + 48);
    std::list<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::pop_front((char *)this + 120);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
    CWcmListener::_WcmInterfaceChangeCallback(this, (unsigned int)v7, DWORD1(v7), (char *)&v7 + 8, pv[1], v9, v6);
    CoTaskMemFree(pv[1]);
  }
  *((_BYTE *)this + 136) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
}
