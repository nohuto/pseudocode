/*
 * XREFs of HIDSM_AddEvent @ 0x1C0007EF0
 * Callers:
 *     HidpFdoPowerUpPoCompletion @ 0x1C0002980 (HidpFdoPowerUpPoCompletion.c)
 *     HidpFdoPowerCompletion @ 0x1C00039D0 (HidpFdoPowerCompletion.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 *     HidpInterruptWriteComplete @ 0x1C0006A40 (HidpInterruptWriteComplete.c)
 *     HidpFdoPowerDownPoCompletion @ 0x1C00075E0 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0009610 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C0009680 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C000A064 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1C000A460 (HidpFdoSendDxIrpsToAllPDOs.c)
 *     HIDSM_AddHidsmEvent @ 0x1C000A588 (HIDSM_AddHidsmEvent.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C000AAC0 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpIdleNotificationCallback @ 0x1C000AB70 (HidpIdleNotificationCallback.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C000B470 (HidpPdoPowerUpPoCompletion.c)
 *     HIDSM_WaitingForIdleCallback @ 0x1C000B510 (HIDSM_WaitingForIdleCallback.c)
 *     HidpPdoIdleOutComplete @ 0x1C000B590 (HidpPdoIdleOutComplete.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C000B620 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0019F54 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoWaitWakeComplete @ 0x1C001A340 (HidpFdoWaitWakeComplete.c)
 * Callees:
 *     WPP_RECORDER_SF_qLLL @ 0x1C00083C0 (WPP_RECORDER_SF_qLLL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 *     HidpDbgBreak @ 0x1C0015BE0 (HidpDbgBreak.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C001BF30 (TraceLoggingStateMachineUnhandledEvent.c)
 *     WPP_RECORDER_SF_qqLL @ 0x1C001C010 (WPP_RECORDER_SF_qqLL.c)
 */

void __fastcall HIDSM_AddEvent(char *Context, int a2)
{
  KSPIN_LOCK *v2; // r12
  KIRQL v5; // di
  __int64 v6; // rbx
  NTSTATUS v7; // eax
  int v8; // edx
  int v9; // esi
  __int64 v10; // rdx
  int v11; // r8d
  __int64 v12; // r9
  __int64 i; // rcx
  int v14; // r10d
  unsigned int j; // ebx
  unsigned __int8 v16; // cl
  char v17; // r8
  unsigned __int8 v18; // dl
  int v19; // eax
  struct _IO_REMOVE_LOCK *v20; // rcx
  unsigned int v21; // r9d
  unsigned int v22; // ebp
  int v23; // r11d
  __int64 v24; // rdx
  int v25; // edi
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // rcx
  bool v30; // zf
  _QWORD *v31; // rcx
  __int64 v32; // r15
  int v33; // ebp
  __int64 v34; // r13
  __int64 v35; // rdi
  int v36; // eax
  _DWORD *v37; // rcx
  KIRQL v38; // bp
  int v39; // r8d
  __int64 v40; // rdx
  __int64 v41; // r9
  int *v42; // rcx
  int v43; // eax
  unsigned __int8 v44; // r10
  char v45; // cl
  char v46; // r10
  __int64 v47; // rcx
  __int64 v48; // r15
  int v49; // esi
  __int64 v50; // r8
  int v51; // r9d
  __int64 v52; // rdx
  _DWORD *v53; // rax
  int v54; // ebx
  _QWORD *v55; // rcx
  int v56; // eax
  int v57; // r11d
  __int64 v58; // rcx
  __int64 v59; // rax
  char *v60; // rdi
  int v61; // ebx
  int RemlockSize; // [rsp+20h] [rbp-68h]
  int v63; // [rsp+90h] [rbp+8h]
  int v64; // [rsp+98h] [rbp+10h]
  __int64 v65; // [rsp+A0h] [rbp+18h]

  v2 = (KSPIN_LOCK *)(Context + 840);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
  *(_DWORD *)&Context[4 * (unsigned __int8)Context[833] + 768] = a2;
  Context[833] = (Context[833] + 1) & 0xF;
  *(_DWORD *)&Context[4 * (unsigned __int8)Context[949] + 884] = a2;
  Context[949] = (Context[949] + 1) & 0xF;
  if ( Context[848] )
    goto LABEL_16;
  v6 = *((_QWORD *)Context + 120);
  Context[848] = 1;
  v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 568), "State Machine Tag", File, 1u, 0x20u);
  if ( v7 < 0 )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v6 + 600),
      v8,
      9,
      11,
      (__int64)&WPP_f65e3909fe823b6820a5da694e004b05_Traceguids,
      *(_QWORD *)v6,
      v7);
  }
  v9 = 1000;
  v65 = *((_QWORD *)Context + 121);
  v64 = *((_DWORD *)Context + 244);
  while ( 1 )
  {
    if ( v9 == 1000 )
    {
      v10 = *((unsigned int *)Context + 220);
      v11 = *((_DWORD *)Context + 244);
      v12 = *((_QWORD *)Context + 121);
      for ( i = *(_QWORD *)(v12 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v10 + 852] - v11));
            (_DWORD)v10;
            i = *(_QWORD *)(v12 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v10 + 852] - v11)) )
      {
        if ( (*(_DWORD *)(i + 16) & 4) == 0 )
          break;
        v10 = (unsigned int)(v10 - 1);
      }
      v14 = *(_DWORD *)(i + 16);
      j = 1000;
      v16 = Context[948];
      v17 = Context[949];
      v18 = v16;
      if ( v16 != v17 )
      {
        while ( 1 )
        {
          v19 = *(_DWORD *)&Context[4 * v18 + 884] & 3;
          if ( !v19 )
            break;
          if ( v19 == 2 )
          {
            if ( (v14 & 1) == 0 )
              break;
          }
          else if ( v19 == 3 && (v14 & 2) != 0 )
          {
            break;
          }
          v18 = (v18 + 1) & 0xF;
          if ( v18 == v17 )
            goto LABEL_14;
        }
        if ( v18 != v17 )
        {
          for ( j = *(_DWORD *)&Context[4 * v18 + 884]; v18 != v16; v16 = Context[948] )
          {
            v47 = v18;
            v18 = (v18 - 1) & 0xF;
            *(_DWORD *)&Context[4 * v47 + 884] = *(_DWORD *)&Context[4 * (((_BYTE)v47 - 1) & 0xF) + 884];
          }
          *(_DWORD *)&Context[4 * v16 + 884] = 1000;
          Context[948] = (Context[948] + 1) & 0xF;
        }
      }
LABEL_14:
      if ( j == 1000 )
      {
        v20 = (struct _IO_REMOVE_LOCK *)(*((_QWORD *)Context + 120) + 568LL);
        Context[848] = 0;
        IoReleaseRemoveLockEx(v20, "State Machine Tag", 0x20u);
        goto LABEL_16;
      }
    }
    else
    {
      j = v9;
      v9 = 1000;
    }
    KeReleaseSpinLock(v2, v5);
    v21 = *((_DWORD *)Context + 220);
    v22 = v21;
    v23 = *((_DWORD *)Context + 244);
    while ( 1 )
    {
      LODWORD(v24) = 0;
      v25 = 1002;
      v26 = *(_QWORD *)(*((_QWORD *)Context + 121) + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v22 + 852] - v23));
      v27 = *(_DWORD *)(v26 + 32);
      v28 = v26 + 32;
      if ( v27 != 1000 )
      {
        v29 = 0LL;
        while ( j != v27 )
        {
          v24 = (unsigned int)(v24 + 1);
          v29 = (unsigned int)v24;
          v27 = *(_DWORD *)(v28 + 8 * v24);
          if ( v27 == 1000 )
            goto LABEL_55;
        }
        v25 = *(_DWORD *)(v28 + 8 * v29 + 4);
        if ( v25 != 1002 )
          break;
      }
LABEL_55:
      if ( !v22 )
        break;
      --v22;
    }
    if ( v25 == 1000 )
      goto LABEL_36;
    if ( v25 == 1002 )
    {
      if ( v23 == 2000 )
      {
        WPP_RECORDER_SF_qqLL(
          *(_QWORD *)(*((_QWORD *)Context + 120) + 600LL),
          v24,
          v28,
          v21,
          RemlockSize,
          **((_QWORD **)Context + 120),
          *((_QWORD *)Context + 120),
          j,
          *((_DWORD *)Context + 213));
        TraceLoggingStateMachineUnhandledEvent(*((_QWORD *)Context + 120), j, *((unsigned int *)Context + 213));
      }
      HidpDbgBreak("Unhandled Event");
      goto LABEL_36;
    }
    if ( v22 != v21 && v21 > v22 )
    {
      LODWORD(v24) = (unsigned __int8)Context[832];
      do
      {
        v48 = v21 - 1;
        v49 = *(_DWORD *)&Context[4 * v48 + 852];
        if ( *((_DWORD *)Context + 244) == 2000 )
        {
          WPP_RECORDER_SF_qLLL(
            *(_QWORD *)(*((_QWORD *)Context + 120) + 600LL),
            v24,
            v28,
            v21,
            RemlockSize,
            **((_QWORD **)Context + 120),
            *(_DWORD *)&Context[12 * (((_BYTE)v24 - 1) & 0x3F) + 4],
            232,
            *(_DWORD *)&Context[4 * v48 + 852]);
          LOBYTE(v24) = Context[832];
        }
        *(_DWORD *)&Context[12 * (unsigned __int8)v24 + 4] = v49;
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 8] = v48;
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832]] = 1000;
        LODWORD(v24) = (unsigned __int8)Context[832];
        LOBYTE(v24) = (v24 + 1) & 0x3F;
        Context[832] = v24;
        v21 = v48;
      }
      while ( (unsigned int)v48 > v22 );
    }
    *(_DWORD *)&Context[4 * v22 + 852] = v25;
    v30 = *((_DWORD *)Context + 244) == 2000;
    v31 = (_QWORD *)*((_QWORD *)Context + 120);
    *((_DWORD *)Context + 220) = v22;
    if ( v30 )
      WPP_RECORDER_SF_qLLL(
        v31[75],
        v24,
        v28,
        v21,
        RemlockSize,
        *v31,
        *(_DWORD *)&Context[12 * ((Context[832] - 1) & 0x3F) + 4],
        j,
        v25);
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 4] = v25;
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 8] = v22;
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832]] = j;
    Context[832] = (Context[832] + 1) & 0x3F;
    v32 = *((unsigned int *)Context + 220);
    if ( (*(_DWORD *)(*(_QWORD *)(v65 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v32 + 852] - v64)) + 16LL) & 0x10) != 0 )
    {
      if ( KeGetCurrentIrql() )
        break;
    }
    v33 = *((_DWORD *)Context + 244);
    v34 = *((_QWORD *)Context + 121);
    v63 = v33;
    v35 = *(_QWORD *)(v34 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v32 + 852] - v33));
    v36 = (*(__int64 (__fastcall **)(char *))(v35 + 8))(Context);
    v37 = *(_DWORD **)(v35 + 24);
    v9 = v36;
    if ( v37 )
    {
      while ( 1 )
      {
        v50 = 0LL;
        if ( v37[1] == 1002 )
          break;
        v51 = *((_DWORD *)Context + 238);
        v52 = 0LL;
        v53 = v37;
        while ( (v51 & *v53) != v51 )
        {
          v50 = (unsigned int)(v50 + 1);
          v52 = (unsigned int)v50;
          v53 = &v37[2 * v50];
          if ( v53[1] == 1002 )
            goto LABEL_67;
        }
        v54 = v37[2 * v52 + 1];
        if ( v54 == 1002 )
          break;
        v32 = (unsigned int)(v32 + 1);
        *(_DWORD *)&Context[4 * v32 + 852] = v54;
        v30 = *((_DWORD *)Context + 244) == 2000;
        v55 = (_QWORD *)*((_QWORD *)Context + 120);
        *((_DWORD *)Context + 220) = v32;
        if ( v30 )
          WPP_RECORDER_SF_qLLL(
            v55[75],
            v52,
            v50,
            v51,
            RemlockSize,
            *v55,
            *(_DWORD *)&Context[12 * ((Context[832] - 1) & 0x3F) + 4],
            232,
            v54);
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 4] = v54;
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 8] = v32;
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832]] = 1000;
        Context[832] = (Context[832] + 1) & 0x3F;
        v35 = *(_QWORD *)(v34 + 8LL * (unsigned int)(v54 - v33));
        if ( (*(_DWORD *)(v35 + 16) & 0x10) != 0 && KeGetCurrentIrql() )
          goto LABEL_87;
        v56 = (*(__int64 (__fastcall **)(char *, __int64, __int64))(v35 + 8))(Context, v52, v50);
        v37 = *(_DWORD **)(v35 + 24);
        v9 = v56;
        if ( !v37 )
          goto LABEL_30;
      }
LABEL_67:
      v9 = 1001;
    }
LABEL_30:
    v38 = KeAcquireSpinLockRaiseToDpc(v2);
    while ( 1 )
    {
      v40 = v35 + 32;
      LODWORD(v41) = 0;
      if ( *(_DWORD *)(v35 + 32) != 1000 )
      {
        v42 = (int *)(v35 + 32);
        do
        {
          if ( v42[1] != 1000 )
            break;
          v39 = (unsigned __int8)Context[948];
          v43 = *v42;
          v44 = v39;
          v45 = Context[949];
          if ( (_BYTE)v39 != v45 )
          {
            do
            {
              v57 = *(_DWORD *)&Context[4 * v44 + 884];
              if ( v57 != v43 )
              {
                v58 = (unsigned __int8)v39;
                LOBYTE(v39) = (v39 + 1) & 0xF;
                *(_DWORD *)&Context[4 * v58 + 884] = v57;
              }
              v45 = Context[949];
              v44 = (v44 + 1) & 0xF;
            }
            while ( v44 != v45 );
          }
          v46 = v39;
          if ( (_BYTE)v39 != v45 )
          {
            do
            {
              v59 = v46 & 0xF;
              v46 = (v46 + 1) & 0xF;
              *(_DWORD *)&Context[4 * v59 + 884] = 1000;
            }
            while ( v46 != Context[949] );
          }
          Context[949] = v39;
          v41 = (unsigned int)(v41 + 1);
          v42 = (int *)(v40 + 8 * v41);
        }
        while ( *v42 != 1000 );
      }
      if ( (*(_DWORD *)(v35 + 16) & 8) == 0 )
        break;
      v32 = (unsigned int)(v32 - 1);
      v60 = &Context[4 * v32];
      v61 = *((_DWORD *)v60 + 213);
      if ( *((_DWORD *)Context + 244) == 2000 )
        WPP_RECORDER_SF_qLLL(
          *(_QWORD *)(*((_QWORD *)Context + 120) + 600LL),
          v40,
          v39,
          v41,
          RemlockSize,
          **((_QWORD **)Context + 120),
          *(_DWORD *)&Context[12 * ((Context[832] - 1) & 0x3F) + 4],
          232,
          *((_DWORD *)v60 + 213));
      *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 4] = v61;
      *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 8] = v32;
      *(_DWORD *)&Context[12 * (unsigned __int8)Context[832]] = 1000;
      Context[832] = (Context[832] + 1) & 0x3F;
      v35 = *(_QWORD *)(v34 + 8LL * (unsigned int)(*((_DWORD *)v60 + 213) - v63));
    }
    KeReleaseSpinLock(v2, v38);
    *((_DWORD *)Context + 220) = v32;
    if ( v9 == 1002 )
      goto LABEL_88;
LABEL_36:
    v5 = KeAcquireSpinLockRaiseToDpc(v2);
  }
LABEL_87:
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), HIDSM_SmWorker, DelayedWorkQueue, Context);
LABEL_88:
  v5 = KeAcquireSpinLockRaiseToDpc(v2);
LABEL_16:
  KeReleaseSpinLock(v2, v5);
}
