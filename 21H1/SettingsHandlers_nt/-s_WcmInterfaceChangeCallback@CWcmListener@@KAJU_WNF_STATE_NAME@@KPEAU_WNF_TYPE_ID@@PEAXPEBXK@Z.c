/*
 * XREFs of ?s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801EEC50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801CF0D4 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1801ECB30 (WPP_SF_q.c)
 *     ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1801EED48 (-_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4WCM_STATE_TYPE@@AEBU_GUID@@P.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWcmListener::s_WcmInterfaceChangeCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        const void *a5,
        ULONG a6)
{
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned int *v11; // [rsp+58h] [rbp+20h] BYREF

  v7 = a2;
  v8 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x4Au, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  v11 = a4;
  if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && (*(_BYTE *)(v8 + 28) & 4) != 0 )
  {
    WPP_SF_q(*(_QWORD *)(v8 + 16), a2, a3, &v11);
    a4 = v11;
  }
  v9 = *(_QWORD *)a4;
  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 8LL))(v9, a2, a3);
  CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange(v9, v7, v11[2], v11 + 3, a5, a6);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x4Cu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
  return 0LL;
}
