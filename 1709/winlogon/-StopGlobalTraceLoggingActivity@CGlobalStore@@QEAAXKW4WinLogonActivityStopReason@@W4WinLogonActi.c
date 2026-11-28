/*
 * XREFs of ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140012310
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400058D0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140006980 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000FA60 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024D30 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002B980 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005A1A0 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x1400121F0 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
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
  char v14; // [rsp+30h] [rbp-B1h] BYREF
  char v15; // [rsp+31h] [rbp-B0h] BYREF
  int v16; // [rsp+34h] [rbp-ADh] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-A9h] BYREF
  PVOID UserData; // [rsp+50h] [rbp-91h] BYREF
  int v19; // [rsp+58h] [rbp-89h]
  int v20; // [rsp+5Ch] [rbp-85h]
  void *v21; // [rsp+60h] [rbp-81h]
  int v22; // [rsp+68h] [rbp-79h]
  int v23; // [rsp+6Ch] [rbp-75h]
  int *v24; // [rsp+70h] [rbp-71h]
  __int64 v25; // [rsp+78h] [rbp-69h]
  char *v26; // [rsp+80h] [rbp-61h]
  __int64 v27; // [rsp+88h] [rbp-59h]
  char *v28; // [rsp+90h] [rbp-51h]
  __int64 v29; // [rsp+98h] [rbp-49h]
  char *v30; // [rsp+A0h] [rbp-41h]
  __int64 v31; // [rsp+A8h] [rbp-39h]
  char *v32; // [rsp+B0h] [rbp-31h]
  __int64 v33; // [rsp+B8h] [rbp-29h]
  char *v34; // [rsp+C0h] [rbp-21h]
  __int64 v35; // [rsp+C8h] [rbp-19h]
  int *v36; // [rsp+D0h] [rbp-11h]
  __int64 v37; // [rsp+D8h] [rbp-9h]
  char *v38; // [rsp+E0h] [rbp-1h]
  __int64 v39; // [rsp+E8h] [rbp+7h]
  int v40; // [rsp+128h] [rbp+47h] BYREF

  v40 = a2;
  v9 = a1 + 35;
  AcquireSRWLockExclusive(a1 + 35);
  Ptr = (char *)a1[33].Ptr;
  if ( Ptr )
  {
    *(_DWORD *)Ptr = 2;
    if ( hProvider > 5u
      && (qword_1400951D0 & 0x400000000000LL) != 0
      && (qword_1400951D8 & 0x400000000000LL) == qword_1400951D8 )
    {
      v25 = 4LL;
      v24 = &v40;
      v26 = &v14;
      v28 = &v15;
      v30 = &a5;
      v32 = &a6;
      v34 = &a7;
      v16 = a8;
      v36 = &v16;
      v38 = &a9;
      v14 = a3;
      v27 = 1LL;
      v15 = a4;
      v29 = 1LL;
      v31 = 4LL;
      v33 = 4LL;
      v35 = 4LL;
      v37 = 4LL;
      v39 = 4LL;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = EventInformation;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_140080B03 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      EventDescriptor.Keyword = 0x400000000000LL;
      v19 = *(unsigned __int16 *)EventInformation;
      v21 = &unk_140080B0E;
      v20 = 2;
      v22 = 141;
      v23 = 1;
      EtwEventWriteTransfer(
        RegHandle,
        &EventDescriptor,
        (LPCGUID)(Ptr + 8),
        0LL,
        0xAu,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  CGlobalStore::DeleteGlobalTraceLoggingActivity((CGlobalStore *)a1);
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
}
