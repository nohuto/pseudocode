/*
 * XREFs of RootPmeEventDispatcher @ 0x1C000A050
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_WakeStateM @ 0x1C00015D8 (PciBus_WakeStateM.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0006A04 (ExpressRootPortEnableInterrupts.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000A594 (PciBus_RetireChildPowerIrps.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C000BFE4 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C000C12C (ExpressRootPortBuildPmeRequestors.c)
 *     WPP_RECORDER_SF_L @ 0x1C00136B4 (WPP_RECORDER_SF_L.c)
 *     PciBus_CancelWWPassive @ 0x1C0013B28 (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C0013BF4 (PciBus_CompleteWWPassive.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0014014 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciBus_PowerStateM @ 0x1C0014824 (PciBus_PowerStateM.c)
 *     PciBus_SendD0Unlocked @ 0x1C0014DAC (PciBus_SendD0Unlocked.c)
 *     PciBus_SendWWPassive @ 0x1C0014F98 (PciBus_SendWWPassive.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0017A94 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortPmeEventWorker @ 0x1C001C0D4 (ExpressRootPortPmeEventWorker.c)
 */

void __fastcall RootPmeEventDispatcher(char *StartContext)
{
  PVOID *v2; // rax
  char *v3; // rcx
  __int64 v4; // rdx
  NTSTATUS v5; // ebx
  int Default; // eax
  int v7; // edx
  int v8; // r9d
  NTSTATUS v9; // ebx
  NTSTATUS v10; // ebx
  NTSTATUS v11; // ebx
  PLIST_ENTRY v12; // rax
  PLIST_ENTRY v13; // rax
  PLIST_ENTRY v14; // rax
  PLIST_ENTRY v15; // rax
  __int64 v16; // rdi
  _LIST_ENTRY *Flink; // r15
  KIRQL v18; // al
  __int64 v19; // r8
  PLIST_ENTRY v20; // rax
  PLIST_ENTRY v21; // rbx
  PLIST_ENTRY v22; // rax
  NTSTATUS v23; // ebx
  NTSTATUS v24; // ebx
  NTSTATUS v25; // ebx
  PLIST_ENTRY v26; // rdi
  KIRQL v27; // al
  PLIST_ENTRY v28; // rax
  volatile signed __int64 **v29; // rdi
  KIRQL v30; // al
  volatile signed __int64 *v31; // rcx
  volatile signed __int64 *v32; // rdx
  volatile signed __int64 *v33; // rbx
  __int64 i; // rbx
  __int64 v35; // rax
  __int64 v36; // r8
  int v37; // edx
  PLIST_ENTRY v38; // rax
  unsigned int v39[4]; // [rsp+40h] [rbp-678h] BYREF
  PVOID Object[10]; // [rsp+50h] [rbp-668h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-618h] BYREF
  _BYTE v42[1024]; // [rsp+280h] [rbp-438h] BYREF

  v2 = Object;
  v3 = StartContext + 1264;
  v4 = 10LL;
  do
  {
    *v2 = v3;
    v3 += 24;
    ++v2;
    --v4;
  }
  while ( v4 );
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v5 = KeWaitForMultipleObjects(0xAu, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
          LOBYTE(v7) = 5;
          WPP_RECORDER_SF_L(Default, v7, 5, v8, (__int64)&WPP_752e453312a3362e55d79d36ecfd39c1_Traceguids, v5);
        }
        if ( v5 > 5 )
          break;
        if ( v5 == 5 )
        {
          while ( 1 )
          {
            v22 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 74, (PKSPIN_LOCK)StartContext + 157);
            if ( !v22 )
              break;
            v21 = v22 - 29;
            PciBus_RetireChildPowerIrps(&v22[-29]);
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v21[1].Blink, (PVOID)0x74523044, 0x20u);
          }
        }
        else if ( v5 )
        {
          v9 = v5 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( v10 )
            {
              v11 = v10 - 1;
              if ( v11 )
              {
                if ( v11 == 1 )
                {
                  while ( 1 )
                  {
                    v12 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 73, (PKSPIN_LOCK)StartContext + 157);
                    if ( !v12 )
                      break;
                    PciBus_SendD0Unlocked(&v12[-25]);
                  }
                }
              }
              else
              {
                while ( 1 )
                {
                  v13 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 72, (PKSPIN_LOCK)StartContext + 157);
                  if ( !v13 )
                    break;
                  PciBus_CancelWWPassive(&v13[-28]);
                }
              }
            }
            else
            {
              while ( 1 )
              {
                v14 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 71, (PKSPIN_LOCK)StartContext + 157);
                if ( !v14 )
                  break;
                PciBus_CompleteWWPassive(&v14[-27]);
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v15 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 70, (PKSPIN_LOCK)StartContext + 157);
              if ( !v15 )
                break;
              PciBus_SendWWPassive(&v15[-26]);
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v20 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 69, (PKSPIN_LOCK)StartContext + 157);
            if ( !v20 )
              break;
            v20->Blink = v20;
            v16 = (__int64)&v20[-87];
            v20->Flink = v20;
            Flink = v20[-87].Blink->Flink;
            v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[32]);
            *(_BYTE *)(v16 + 1385) = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)&Flink[32], v18);
            if ( *(_DWORD *)(v16 + 1408) == 1 )
            {
              ExpressRootPortPmeEventWorker(v16);
              IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[1].Blink, (PVOID)0x20656D50, 0x20u);
            }
            else
            {
              ExpressRootPortBuildPmeRequestors(v16, v42, v19, v39);
              ExpressRootPortAckPmeRequestorsAtDeviceSource(v16, v42, v39[0]);
              _InterlockedAnd((volatile signed __int32 *)(v16 + 1328), 0xFFFFFFFE);
              ExpressRootPortAckPmeEvent(v16);
              ExpressRootPortEnableInterrupts(v16);
            }
          }
        }
      }
      v23 = v5 - 6;
      if ( v23 )
        break;
      while ( 1 )
      {
        v38 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 75, (PKSPIN_LOCK)StartContext + 157);
        if ( !v38 )
          break;
        v36 = (__int64)&v38[-24];
        if ( LODWORD(v38[-9].Flink) == 3
          && ((*(_DWORD *)(*(_QWORD *)(v36 + 88) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
          && *(_QWORD *)(v36 + 96)
          || (*(_DWORD *)(v36 + 656) & 0x2000LL) == 0 )
        {
          v37 = 5;
          if ( (*(_DWORD *)(v36 + 656) & 0x2000LL) == 0 )
            v37 = 6;
          PciBus_WakeStateM(v36, v37, v36);
        }
        else
        {
          PciBus_PowerStateM(v36, 5LL);
        }
      }
    }
    v24 = v23 - 1;
    if ( !v24 )
      break;
    v25 = v24 - 1;
    if ( v25 )
    {
      if ( v25 == 1 )
      {
        while ( 1 )
        {
          v28 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 77, (PKSPIN_LOCK)StartContext + 157);
          if ( !v28 )
            break;
          v26 = v28 - 31;
          PciBus_PoFxDripsWatchdogCallbackPassive(&v28[-31]);
          v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v26[33].Blink);
          _InterlockedAnd64((volatile signed __int64 *)&v26[41], 0xFFFFFFFEFFFFFFFFuLL);
          KeReleaseSpinLock((PKSPIN_LOCK)&v26[33].Blink, v27);
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v26[1].Blink, (PVOID)0x67685744, 0x20u);
        }
      }
    }
    else
    {
      v29 = (volatile signed __int64 **)(StartContext + 1216);
      while ( 1 )
      {
        v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 157);
        v31 = *v29;
        if ( *v29 == (volatile signed __int64 *)v29 )
          break;
        if ( *((volatile signed __int64 ***)v31 + 1) != v29
          || (v32 = (volatile signed __int64 *)*v31, *(volatile signed __int64 **)(*v31 + 8) != v31) )
        {
          __fastfail(3u);
        }
        *v29 = v32;
        v33 = v31 - 60;
        *((_QWORD *)v32 + 1) = v29;
        *((_QWORD *)v31 + 1) = v31;
        *v31 = (volatile signed __int64)v31;
        _InterlockedAnd64(v31 + 22, 0xFFFFFFFFEFFFFFFFuLL);
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v30);
        if ( v33 )
        {
          KeEnterCriticalRegion();
          KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
          for ( i = *((_QWORD *)v33 + 9); i; i = *(_QWORD *)(i + 64) )
          {
            v35 = *(_QWORD *)(i + 656);
            if ( (v35 & 0x4000000) != 0 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(i + 656), 0xFFFFFFFFFBFFFFFFuLL);
              PciBus_CancelWWPassive(i);
              v35 = *(_QWORD *)(i + 656);
            }
            if ( (v35 & 0x8000000) != 0 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(i + 656), 0xFFFFFFFFF7FFFFFFuLL);
              PciBus_SendWWPassive((PVOID)i);
            }
          }
          KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
          KeLeaveCriticalRegion();
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v30);
    }
  }
  PsTerminateSystemThread(0);
}
