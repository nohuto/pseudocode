/*
 * XREFs of ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140014660
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F30 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140004498 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?WLGeneric_LockScreen_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140005130 (-WLGeneric_LockScreen_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000AC20 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x14001409C (-SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140014A20 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001F180 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B1F0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x1400316E0 (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x14007BAB4 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 */

PVOID __fastcall CGlobalStore::GetGlobalTraceLoggingActivity(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  PVOID Ptr; // rdi
  PVOID v5; // rdx
  _DWORD *v6; // rax
  int v7; // ecx
  int v8; // [rsp+30h] [rbp-78h] BYREF
  __int64 v9; // [rsp+38h] [rbp-70h] BYREF
  char pData[32]; // [rsp+40h] [rbp-68h] BYREF
  int *v11; // [rsp+60h] [rbp-48h]
  __int64 v12; // [rsp+68h] [rbp-40h]
  const char *v13; // [rsp+70h] [rbp-38h]
  __int64 v14; // [rsp+78h] [rbp-30h]
  __int64 *v15; // [rsp+80h] [rbp-28h]
  __int64 v16; // [rsp+88h] [rbp-20h]

  v1 = a1 + 42;
  AcquireSRWLockShared(a1 + 42);
  Ptr = a1[40].Ptr;
  if ( !Ptr )
  {
    v5 = 0LL;
    if ( hProvider > 5u )
    {
      if ( (qword_1400BC710 & 0x200000000002LL) != 0 && (qword_1400BC718 & 0x200000000002LL) == qword_1400BC718 )
      {
        v6 = a1[39].Ptr;
        if ( v6 )
          v7 = v6[22];
        else
          v7 = -1;
        v8 = v7;
        v11 = &v8;
        v13 = "Tracelogging activity not started.";
        v15 = &v9;
        v12 = 4LL;
        v14 = 35LL;
        v9 = 0x1000000LL;
        v16 = 8LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1400A326E, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        v5 = a1[40].Ptr;
      }
      else
      {
        v5 = a1[40].Ptr;
      }
    }
    Ptr = v5;
  }
  if ( v1 )
    ReleaseSRWLockShared(v1);
  return Ptr;
}
