/*
 * XREFs of ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x1400732D4
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004420 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000BA10 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x140031AFC (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 * Callees:
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140015450 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 */

int __fastcall CSession::SetAutoLock(__int64 a1, int a2, int a3)
{
  char *GlobalTraceLoggingActivity; // rax
  char *v7; // r8
  char v9; // [rsp+38h] [rbp-29h] BYREF
  char v10; // [rsp+39h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-21h] BYREF
  char pData[32]; // [rsp+48h] [rbp-19h] BYREF
  __int64 *v13; // [rsp+68h] [rbp+7h]
  __int64 v14; // [rsp+70h] [rbp+Fh]
  char *v15; // [rsp+78h] [rbp+17h]
  __int64 v16; // [rsp+80h] [rbp+1Fh]
  char *v17; // [rsp+88h] [rbp+27h]
  __int64 v18; // [rsp+90h] [rbp+2Fh]
  __int64 v19; // [rsp+98h] [rbp+37h]
  __int64 v20; // [rsp+A0h] [rbp+3Fh]

  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)(a1 + 80));
  *(_DWORD *)(a1 + 352) = a2;
  v7 = GlobalTraceLoggingActivity;
  *(_DWORD *)(a1 + 356) = a3;
  if ( GlobalTraceLoggingActivity )
  {
    if ( hProvider > 5u && (qword_1400B2710 & 0x400000000000LL) != 0 )
    {
      LODWORD(GlobalTraceLoggingActivity) = 0;
      if ( (qword_1400B2718 & 0x400000000000LL) == qword_1400B2718 )
      {
        v11 = 0x1000000LL;
        v13 = &v11;
        v15 = &v9;
        v17 = &v10;
        v19 = a1 + 88;
        v14 = 8LL;
        v9 = a3;
        v16 = 1LL;
        v10 = a2;
        v18 = 1LL;
        v20 = 4LL;
        LODWORD(GlobalTraceLoggingActivity) = TlgWrite(
                                                (TraceLoggingHProvider)&hProvider,
                                                &unk_14009B572,
                                                (LPCGUID)(v7 + 8),
                                                0LL,
                                                6u,
                                                (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return (int)GlobalTraceLoggingActivity;
}
