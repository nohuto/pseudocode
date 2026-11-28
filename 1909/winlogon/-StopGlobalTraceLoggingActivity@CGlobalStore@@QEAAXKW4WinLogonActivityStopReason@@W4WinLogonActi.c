/*
 * XREFs of ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000F08C
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F30 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400038D0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000BE64 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012C80 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140025580 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     UnlockReturn @ 0x14006BAE8 (UnlockReturn.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006D8D0 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074700 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     LogonReturn @ 0x1400815FC (LogonReturn.c)
 * Callees:
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x14000F144 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 */

void __fastcall CGlobalStore::StopGlobalTraceLoggingActivity(
        RTL_SRWLOCK *a1,
        int a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        int a8,
        char a9)
{
  RTL_SRWLOCK *v9; // rbx
  char *Ptr; // r8
  char v14; // [rsp+38h] [rbp-B1h] BYREF
  char v15; // [rsp+39h] [rbp-B0h] BYREF
  int v16; // [rsp+3Ch] [rbp-ADh] BYREF
  __int64 v17; // [rsp+40h] [rbp-A9h] BYREF
  char pData[32]; // [rsp+48h] [rbp-A1h] BYREF
  __int64 *v19; // [rsp+68h] [rbp-81h]
  int v20; // [rsp+70h] [rbp-79h]
  int v21; // [rsp+74h] [rbp-75h]
  int *v22; // [rsp+78h] [rbp-71h]
  int v23; // [rsp+80h] [rbp-69h]
  int v24; // [rsp+84h] [rbp-65h]
  char *v25; // [rsp+88h] [rbp-61h]
  int v26; // [rsp+90h] [rbp-59h]
  int v27; // [rsp+94h] [rbp-55h]
  char *v28; // [rsp+98h] [rbp-51h]
  int v29; // [rsp+A0h] [rbp-49h]
  int v30; // [rsp+A4h] [rbp-45h]
  char *v31; // [rsp+A8h] [rbp-41h]
  int v32; // [rsp+B0h] [rbp-39h]
  int v33; // [rsp+B4h] [rbp-35h]
  char *v34; // [rsp+B8h] [rbp-31h]
  int v35; // [rsp+C0h] [rbp-29h]
  int v36; // [rsp+C4h] [rbp-25h]
  char *v37; // [rsp+C8h] [rbp-21h]
  int v38; // [rsp+D0h] [rbp-19h]
  int v39; // [rsp+D4h] [rbp-15h]
  int *v40; // [rsp+D8h] [rbp-11h]
  int v41; // [rsp+E0h] [rbp-9h]
  int v42; // [rsp+E4h] [rbp-5h]
  char *v43; // [rsp+E8h] [rbp-1h]
  int v44; // [rsp+F0h] [rbp+7h]
  int v45; // [rsp+F4h] [rbp+Bh]
  int v46; // [rsp+130h] [rbp+47h] BYREF

  v46 = a2;
  v9 = a1 + 42;
  AcquireSRWLockExclusive(a1 + 42);
  Ptr = (char *)a1[40].Ptr;
  if ( Ptr )
  {
    *(_DWORD *)Ptr = 2;
    if ( hProvider > 5u
      && (qword_1400BC710 & 0x400000000000LL) != 0
      && (qword_1400BC718 & 0x400000000000LL) == qword_1400BC718 )
    {
      v21 = 0;
      v24 = 0;
      v27 = 0;
      v30 = 0;
      v33 = 0;
      v36 = 0;
      v39 = 0;
      v42 = 0;
      v45 = 0;
      v19 = &v17;
      v22 = &v46;
      v25 = &v14;
      v28 = &v15;
      v31 = &a5;
      v34 = &a6;
      v37 = &a7;
      v16 = a8;
      v40 = &v16;
      v43 = &a9;
      v17 = 0x1000000LL;
      v20 = 8;
      v23 = 4;
      v14 = a3;
      v26 = 1;
      v15 = a4;
      v29 = 1;
      v32 = 4;
      v35 = 4;
      v38 = 4;
      v41 = 4;
      v44 = 4;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1400A32BD,
        (LPCGUID)(Ptr + 8),
        0LL,
        0xBu,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  CGlobalStore::DeleteGlobalTraceLoggingActivity((CGlobalStore *)a1);
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
}
