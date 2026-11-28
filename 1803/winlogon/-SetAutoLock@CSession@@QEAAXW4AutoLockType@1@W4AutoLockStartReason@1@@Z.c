/*
 * XREFs of ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x14003C844
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001AA60 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x140020420 (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023410 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400128BC (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 */

char __fastcall CSession::SetAutoLock(__int64 a1, int a2, int a3)
{
  PVOID GlobalTraceLoggingActivity; // rax
  const struct _TlgProvider_t *v7; // rcx
  __int64 v8; // r9
  char v10; // [rsp+38h] [rbp-19h] BYREF
  char v11; // [rsp+39h] [rbp-18h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  char *v13; // [rsp+68h] [rbp+17h]
  __int64 v14; // [rsp+70h] [rbp+1Fh]
  char *v15; // [rsp+78h] [rbp+27h]
  __int64 v16; // [rsp+80h] [rbp+2Fh]
  __int64 v17; // [rsp+88h] [rbp+37h]
  __int64 v18; // [rsp+90h] [rbp+3Fh]

  GlobalTraceLoggingActivity = CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)(a1 + 80));
  *(_DWORD *)(a1 + 328) = a2;
  *(_DWORD *)(a1 + 332) = a3;
  if ( GlobalTraceLoggingActivity )
  {
    if ( hProvider > 5u )
    {
      LOBYTE(GlobalTraceLoggingActivity) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
      if ( (_BYTE)GlobalTraceLoggingActivity )
      {
        v10 = a3;
        v13 = &v10;
        v15 = &v11;
        v17 = a1 + 88;
        v14 = 1LL;
        v11 = a2;
        v16 = 1LL;
        v18 = 4LL;
        LOBYTE(GlobalTraceLoggingActivity) = TlgWrite(
                                               v7,
                                               &unk_14007656E,
                                               (LPCGUID)(v8 + 8),
                                               0LL,
                                               5u,
                                               (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return (char)GlobalTraceLoggingActivity;
}
