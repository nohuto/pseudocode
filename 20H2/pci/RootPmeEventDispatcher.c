/*
 * XREFs of RootPmeEventDispatcher @ 0x1C000F7C0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_WakeStateM @ 0x1C0002AB4 (PciBus_WakeStateM.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C000D7E4 (ExpressRootPortEnableInterrupts.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000FDD4 (PciBus_RetireChildPowerIrps.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     memset @ 0x1C00130C0 (memset.c)
 *     WPP_RECORDER_SF_L @ 0x1C0018EAC (WPP_RECORDER_SF_L.c)
 *     PciBus_CancelWWPassive @ 0x1C0019398 (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C0019494 (PciBus_CompleteWWPassive.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0019A78 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciBus_PowerStateM @ 0x1C001A0F4 (PciBus_PowerStateM.c)
 *     PciBus_SendD0Unlocked @ 0x1C001A65C (PciBus_SendD0Unlocked.c)
 *     PciBus_SendWWPassive @ 0x1C001A8A8 (PciBus_SendWWPassive.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C001E564 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C0024360 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C0024810 (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortPmeEventWorker @ 0x1C0024FE8 (ExpressRootPortPmeEventWorker.c)
 */

void __fastcall RootPmeEventDispatcher(char *StartContext)
{
  PVOID *v2; // rax
  __int64 v3; // rdx
  char *v4; // rcx
  __int64 v5; // rdx
  NTSTATUS v6; // ebx
  int Default; // eax
  int v8; // edx
  int v9; // r9d
  NTSTATUS v10; // ebx
  NTSTATUS v11; // ebx
  NTSTATUS v12; // ebx
  PLIST_ENTRY v13; // rax
  PLIST_ENTRY v14; // rax
  PLIST_ENTRY v15; // rax
  PLIST_ENTRY v16; // rax
  __int64 v17; // rdi
  _LIST_ENTRY *Flink; // r15
  KIRQL v19; // al
  __int64 v20; // r8
  PLIST_ENTRY v21; // rax
  struct _IO_REMOVE_LOCK *v22; // rbx
  PLIST_ENTRY v23; // rax
  NTSTATUS v24; // ebx
  NTSTATUS v25; // ebx
  NTSTATUS v26; // ebx
  PLIST_ENTRY v27; // rdi
  KIRQL v28; // al
  PLIST_ENTRY v29; // rax
  volatile signed __int64 **v30; // rdi
  KIRQL v31; // al
  volatile signed __int64 *v32; // rcx
  volatile signed __int64 *v33; // rdx
  volatile signed __int64 *v34; // rbx
  __int64 i; // rbx
  __int64 v36; // rax
  __int64 v37; // r8
  int v38; // edx
  PLIST_ENTRY v39; // rax
  unsigned int v40[4]; // [rsp+40h] [rbp-678h] BYREF
  PVOID Object[10]; // [rsp+50h] [rbp-668h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-618h] BYREF
  _BYTE v43[1024]; // [rsp+280h] [rbp-438h] BYREF

  memset(Object, 0, sizeof(Object));
  v2 = Object;
  v3 = 10LL;
  v4 = StartContext + 1264;
  do
  {
    *v2 = v4;
    v4 += 24;
    ++v2;
    --v3;
  }
  while ( v3 );
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v6 = KeWaitForMultipleObjects(0xAu, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
          && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v5);
          LOBYTE(v8) = 5;
          WPP_RECORDER_SF_L(Default, v8, 5, v9, (__int64)&WPP_50101f92f46f32c70e5594a57b6d6640_Traceguids, v6);
        }
        if ( v6 > 5 )
          break;
        if ( v6 == 5 )
        {
          while ( 1 )
          {
            v23 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 74, (PKSPIN_LOCK)StartContext + 157);
            if ( !v23 )
              break;
            v22 = (struct _IO_REMOVE_LOCK *)&v23[-32];
            PciBus_RetireChildPowerIrps(&v23[-32]);
            IoReleaseRemoveLockEx(v22 + 1, (PVOID)0x74523044, 0x20u);
          }
        }
        else if ( v6 )
        {
          v10 = v6 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              v12 = v11 - 1;
              if ( v12 )
              {
                if ( v12 == 1 )
                {
                  while ( 1 )
                  {
                    v13 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 73, (PKSPIN_LOCK)StartContext + 157);
                    if ( !v13 )
                      break;
                    PciBus_SendD0Unlocked(&v13[-28]);
                  }
                }
              }
              else
              {
                while ( 1 )
                {
                  v14 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 72, (PKSPIN_LOCK)StartContext + 157);
                  if ( !v14 )
                    break;
                  PciBus_CancelWWPassive(&v14[-31]);
                }
              }
            }
            else
            {
              while ( 1 )
              {
                v15 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 71, (PKSPIN_LOCK)StartContext + 157);
                if ( !v15 )
                  break;
                PciBus_CompleteWWPassive(&v15[-30]);
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v16 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 70, (PKSPIN_LOCK)StartContext + 157);
              if ( !v16 )
                break;
              PciBus_SendWWPassive(&v16[-29]);
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v21 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 69, (PKSPIN_LOCK)StartContext + 157);
            if ( !v21 )
              break;
            v21->Blink = v21;
            v17 = (__int64)&v21[-119];
            v21->Flink = v21;
            Flink = v21[-119].Blink->Flink;
            v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[35]);
            *(_BYTE *)(v17 + 1897) = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)&Flink[35], v19);
            if ( *(_DWORD *)(v17 + 1920) == 1 )
            {
              ExpressRootPortPmeEventWorker(v17);
            }
            else
            {
              v40[0] = 0;
              ExpressRootPortBuildPmeRequestors(v17, v43, v20, v40);
              ExpressRootPortAckPmeRequestorsAtDeviceSource(v17, v43, v40[0]);
              _InterlockedAnd((volatile signed __int32 *)(v17 + 1768), 0xFFFFFFFE);
              ExpressRootPortAckPmeEvent(v17);
              ExpressRootPortEnableInterrupts(v17);
            }
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[2], (PVOID)0x20656D50, 0x20u);
          }
        }
      }
      v24 = v6 - 6;
      if ( v24 )
        break;
      while ( 1 )
      {
        v39 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 75, (PKSPIN_LOCK)StartContext + 157);
        if ( !v39 )
          break;
        v37 = (__int64)&v39[-27];
        if ( LODWORD(v39[-9].Flink) == 3
          && ((*(_DWORD *)(*(_QWORD *)(v37 + 136) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
          && *(_QWORD *)(v37 + 144)
          || (*(_DWORD *)(v37 + 728) & 0x2000LL) == 0 )
        {
          v38 = 5;
          if ( (*(_DWORD *)(v37 + 728) & 0x2000LL) == 0 )
            v38 = 6;
          PciBus_WakeStateM(v37, v38, v37);
        }
        else
        {
          PciBus_PowerStateM(v37, 5LL);
        }
      }
    }
    v25 = v24 - 1;
    if ( !v25 )
      break;
    v26 = v25 - 1;
    if ( v26 )
    {
      if ( v26 == 1 )
      {
        while ( 1 )
        {
          v29 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 77, (PKSPIN_LOCK)StartContext + 157);
          if ( !v29 )
            break;
          v27 = v29 - 34;
          PciBus_PoFxDripsWatchdogCallbackPassive(&v29[-34]);
          v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v27[36].Blink);
          _InterlockedAnd64((volatile signed __int64 *)&v27[45].Blink, 0xFFFFFFFEFFFFFFFFuLL);
          KeReleaseSpinLock((PKSPIN_LOCK)&v27[36].Blink, v28);
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v27[2], (PVOID)0x67685744, 0x20u);
        }
      }
    }
    else
    {
      v30 = (volatile signed __int64 **)(StartContext + 1216);
      while ( 1 )
      {
        v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 157);
        v32 = *v30;
        if ( *v30 == (volatile signed __int64 *)v30 )
          break;
        if ( *((volatile signed __int64 ***)v32 + 1) != v30
          || (v33 = (volatile signed __int64 *)*v32, *(volatile signed __int64 **)(*v32 + 8) != v32) )
        {
          __fastfail(3u);
        }
        *v30 = v33;
        v34 = v32 - 66;
        *((_QWORD *)v33 + 1) = v30;
        *((_QWORD *)v32 + 1) = v32;
        *v32 = (volatile signed __int64)v32;
        _InterlockedAnd64(v32 + 25, 0xFFFFFFFFEFFFFFFFuLL);
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v31);
        if ( v34 )
        {
          KeEnterCriticalRegion();
          KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
          for ( i = *((_QWORD *)v34 + 15); i; i = *(_QWORD *)(i + 112) )
          {
            v36 = *(_QWORD *)(i + 728);
            if ( (v36 & 0x4000000) != 0 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(i + 728), 0xFFFFFFFFFBFFFFFFuLL);
              PciBus_CancelWWPassive(i);
              v36 = *(_QWORD *)(i + 728);
            }
            if ( (v36 & 0x8000000) != 0 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(i + 728), 0xFFFFFFFFF7FFFFFFuLL);
              PciBus_SendWWPassive((PVOID)i);
            }
          }
          KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
          KeLeaveCriticalRegion();
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v31);
    }
  }
  PsTerminateSystemThread(0);
}
