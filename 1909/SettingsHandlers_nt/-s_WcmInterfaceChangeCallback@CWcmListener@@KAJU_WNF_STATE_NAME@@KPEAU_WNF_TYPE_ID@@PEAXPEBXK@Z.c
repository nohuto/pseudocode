/*
 * XREFs of ?s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1802024C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801E4BEC (WPP_SF_.c)
 *     ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1801FFA20 (-_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@.c)
 *     WPP_SF_q @ 0x180202BEC (WPP_SF_q.c)
 */

__int64 __fastcall CWcmListener::s_WcmInterfaceChangeCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        __int64 *a4,
        void *a5,
        ULONG a6)
{
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 *v11; // [rsp+58h] [rbp+20h] BYREF

  v7 = a2;
  v8 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x4Au, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  v11 = a4;
  if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && (*(_BYTE *)(v8 + 28) & 4) != 0 )
  {
    WPP_SF_q(*(_QWORD *)(v8 + 16), a2, a3, &v11);
    a4 = v11;
  }
  v9 = *a4;
  (*(void (__fastcall **)(__int64, __int64, PWNF_TYPE_ID))(*(_QWORD *)v9 + 8LL))(v9, a2, a3);
  CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange(
    v9,
    v7,
    *((_DWORD *)v11 + 2),
    (__int128 *)((char *)v11 + 12),
    a5,
    a6);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x4Cu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
  return 0LL;
}
