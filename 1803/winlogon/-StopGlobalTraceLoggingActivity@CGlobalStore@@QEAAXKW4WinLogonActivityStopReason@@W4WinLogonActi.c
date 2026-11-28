/*
 * XREFs of ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140013BFC
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140019C10 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001AA60 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140024420 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024820 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140025B20 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14003BA70 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x1400126D0 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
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
  _DWORD *Ptr; // r10
  __int64 v14; // r10
  char v15; // [rsp+38h] [rbp-A1h] BYREF
  char v16; // [rsp+39h] [rbp-A0h] BYREF
  int v17; // [rsp+3Ch] [rbp-9Dh] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-91h] BYREF
  int *v19; // [rsp+68h] [rbp-71h]
  int v20; // [rsp+70h] [rbp-69h]
  int v21; // [rsp+74h] [rbp-65h]
  char *v22; // [rsp+78h] [rbp-61h]
  int v23; // [rsp+80h] [rbp-59h]
  int v24; // [rsp+84h] [rbp-55h]
  char *v25; // [rsp+88h] [rbp-51h]
  int v26; // [rsp+90h] [rbp-49h]
  int v27; // [rsp+94h] [rbp-45h]
  char *v28; // [rsp+98h] [rbp-41h]
  int v29; // [rsp+A0h] [rbp-39h]
  int v30; // [rsp+A4h] [rbp-35h]
  char *v31; // [rsp+A8h] [rbp-31h]
  int v32; // [rsp+B0h] [rbp-29h]
  int v33; // [rsp+B4h] [rbp-25h]
  char *v34; // [rsp+B8h] [rbp-21h]
  int v35; // [rsp+C0h] [rbp-19h]
  int v36; // [rsp+C4h] [rbp-15h]
  int *v37; // [rsp+C8h] [rbp-11h]
  int v38; // [rsp+D0h] [rbp-9h]
  int v39; // [rsp+D4h] [rbp-5h]
  char *v40; // [rsp+D8h] [rbp-1h]
  int v41; // [rsp+E0h] [rbp+7h]
  int v42; // [rsp+E4h] [rbp+Bh]
  int v43; // [rsp+120h] [rbp+47h] BYREF

  v43 = a2;
  v9 = a1 + 35;
  AcquireSRWLockExclusive(a1 + 35);
  Ptr = a1[33].Ptr;
  if ( Ptr )
  {
    *Ptr = 2;
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
      {
        v21 = 0;
        v24 = 0;
        v27 = 0;
        v30 = 0;
        v33 = 0;
        v36 = 0;
        v39 = 0;
        v42 = 0;
        v19 = &v43;
        v22 = &v15;
        v25 = &v16;
        v28 = &a5;
        v31 = &a6;
        v34 = &a7;
        v17 = a8;
        v37 = &v17;
        v40 = &a9;
        v20 = 4;
        v15 = a3;
        v23 = 1;
        v16 = a4;
        v26 = 1;
        v29 = 4;
        v32 = 4;
        v35 = 4;
        v38 = 4;
        v41 = 4;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_140075CDB,
          (LPCGUID)(v14 + 8),
          0LL,
          0xAu,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  CGlobalStore::DeleteGlobalTraceLoggingActivity((CGlobalStore *)a1);
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
}
