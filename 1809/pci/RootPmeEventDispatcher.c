/*
 * XREFs of RootPmeEventDispatcher @ 0x1C000A760
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_WakeStateM @ 0x1C0001DC8 (PciBus_WakeStateM.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C00064A4 (ExpressRootPortEnableInterrupts.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000A970 (PciBus_RetireChildPowerIrps.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_L @ 0x1C0013E78 (WPP_RECORDER_SF_L.c)
 *     PciBus_CancelWWPassive @ 0x1C001431C (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C00143F8 (PciBus_CompleteWWPassive.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0014998 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciBus_PowerStateM @ 0x1C00151F0 (PciBus_PowerStateM.c)
 *     PciBus_SendD0Unlocked @ 0x1C00156AC (PciBus_SendD0Unlocked.c)
 *     PciBus_SendWWPassive @ 0x1C00158A8 (PciBus_SendWWPassive.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0018A78 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C001DA7C (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C001DF2C (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortPmeEventWorker @ 0x1C001E674 (ExpressRootPortPmeEventWorker.c)
 */

void __fastcall RootPmeEventDispatcher(char *StartContext)
{
  PVOID *v2; // rax
  char *v3; // rcx
  __int64 v4; // rdx
  NTSTATUS v5; // ebx
  PLIST_ENTRY v6; // rbx
  PLIST_ENTRY v7; // rax
  NTSTATUS v8; // ebx
  NTSTATUS v9; // ebx
  NTSTATUS v10; // ebx
  volatile signed __int64 **v11; // rdi
  KIRQL v12; // al
  volatile signed __int64 *v13; // rcx
  volatile signed __int64 *v14; // rdx
  volatile signed __int64 *v15; // rbx
  __int64 i; // rbx
  int Default; // eax
  int v18; // edx
  int v19; // r9d
  NTSTATUS v20; // ebx
  NTSTATUS v21; // ebx
  NTSTATUS v22; // ebx
  PLIST_ENTRY v23; // rax
  PLIST_ENTRY v24; // rax
  PLIST_ENTRY v25; // rax
  PLIST_ENTRY v26; // rax
  __int64 p_Blink; // rdi
  _LIST_ENTRY *Flink; // r15
  KIRQL v29; // al
  __int64 v30; // r8
  PLIST_ENTRY v31; // rax
  PLIST_ENTRY v32; // rdi
  KIRQL v33; // al
  PLIST_ENTRY v34; // rax
  __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // edx
  PLIST_ENTRY v38; // rax
  int v39; // r8d
  unsigned int v40[4]; // [rsp+40h] [rbp-678h] BYREF
  PVOID Object[10]; // [rsp+50h] [rbp-668h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-618h] BYREF
  _BYTE v43[1024]; // [rsp+280h] [rbp-438h] BYREF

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
          LOBYTE(v18) = 5;
          WPP_RECORDER_SF_L(Default, v18, 5, v19, (__int64)&WPP_cfec3bff4dc731957805eb61ff882817_Traceguids, v5);
        }
        if ( v5 > 5 )
          break;
        if ( v5 == 5 )
        {
          while ( 1 )
          {
            v7 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 74, (PKSPIN_LOCK)StartContext + 157);
            if ( !v7 )
              break;
            v6 = v7 - 29;
            PciBus_RetireChildPowerIrps(&v7[-29]);
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v6[1].Blink, (PVOID)0x74523044, 0x20u);
          }
        }
        else if ( v5 )
        {
          v20 = v5 - 1;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( v21 )
            {
              v22 = v21 - 1;
              if ( v22 )
              {
                if ( v22 == 1 )
                {
                  while ( 1 )
                  {
                    v23 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 73, (PKSPIN_LOCK)StartContext + 157);
                    if ( !v23 )
                      break;
                    PciBus_SendD0Unlocked(&v23[-25]);
                  }
                }
              }
              else
              {
                while ( 1 )
                {
                  v24 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 72, (PKSPIN_LOCK)StartContext + 157);
                  if ( !v24 )
                    break;
                  PciBus_CancelWWPassive(&v24[-28]);
                }
              }
            }
            else
            {
              while ( 1 )
              {
                v25 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 71, (PKSPIN_LOCK)StartContext + 157);
                if ( !v25 )
                  break;
                PciBus_CompleteWWPassive(&v25[-27]);
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v26 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 70, (PKSPIN_LOCK)StartContext + 157);
              if ( !v26 )
                break;
              PciBus_SendWWPassive(&v26[-26]);
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v31 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 69, (PKSPIN_LOCK)StartContext + 157);
            if ( !v31 )
              break;
            v31->Blink = v31;
            p_Blink = (__int64)&v31[-93].Blink;
            v31->Flink = v31;
            Flink = v31[-92].Flink->Flink;
            v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[32]);
            *(_BYTE *)(p_Blink + 1473) = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)&Flink[32], v29);
            if ( *(_DWORD *)(p_Blink + 1496) == 1 )
            {
              ExpressRootPortPmeEventWorker(p_Blink);
            }
            else
            {
              ExpressRootPortBuildPmeRequestors(p_Blink, v43, v30, v40);
              ExpressRootPortAckPmeRequestorsAtDeviceSource(p_Blink, v43, v40[0]);
              _InterlockedAnd((volatile signed __int32 *)(p_Blink + 1384), 0xFFFFFFFE);
              ExpressRootPortAckPmeEvent(p_Blink);
              ExpressRootPortEnableInterrupts(p_Blink);
            }
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[1].Blink, (PVOID)0x20656D50, 0x20u);
          }
        }
      }
      v8 = v5 - 6;
      if ( v8 )
        break;
      while ( 1 )
      {
        v38 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 75, (PKSPIN_LOCK)StartContext + 157);
        if ( !v38 )
          break;
        v36 = (__int64)&v38[-24];
        if ( LODWORD(v38[-9].Flink) == 3
          && ((*(_BYTE *)(*(_QWORD *)(v36 + 88) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
          && *(_QWORD *)(v36 + 96)
          || (*(_DWORD *)(v36 + 680) & 0x2000LL) == 0 )
        {
          v37 = 5;
          if ( (*(_DWORD *)(v36 + 680) & 0x2000LL) == 0 )
            v37 = 6;
          PciBus_WakeStateM(v36, v37, v39);
        }
        else
        {
          PciBus_PowerStateM(v36, 5LL);
        }
      }
    }
    v9 = v8 - 1;
    if ( !v9 )
      break;
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        while ( 1 )
        {
          v34 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 77, (PKSPIN_LOCK)StartContext + 157);
          if ( !v34 )
            break;
          v32 = v34 - 31;
          PciBus_PoFxDripsWatchdogCallbackPassive(&v34[-31]);
          v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v32[33].Blink);
          _InterlockedAnd64((volatile signed __int64 *)&v32[42].Blink, 0xFFFFFFFEFFFFFFFFuLL);
          KeReleaseSpinLock((PKSPIN_LOCK)&v32[33].Blink, v33);
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v32[1].Blink, (PVOID)0x67685744, 0x20u);
        }
      }
    }
    else
    {
      v11 = (volatile signed __int64 **)(StartContext + 1216);
      while ( 1 )
      {
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 157);
        v13 = *v11;
        if ( *v11 == (volatile signed __int64 *)v11 )
          break;
        if ( *((volatile signed __int64 ***)v13 + 1) != v11
          || (v14 = (volatile signed __int64 *)*v13, *(volatile signed __int64 **)(*v13 + 8) != v13) )
        {
          __fastfail(3u);
        }
        *v11 = v14;
        v15 = v13 - 60;
        *((_QWORD *)v14 + 1) = v11;
        *((_QWORD *)v13 + 1) = v13;
        *v13 = (volatile signed __int64)v13;
        _InterlockedAnd64(v13 + 25, 0xFFFFFFFFEFFFFFFFuLL);
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v12);
        if ( v15 )
        {
          KeEnterCriticalRegion();
          KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
          for ( i = *((_QWORD *)v15 + 9); i; i = *(_QWORD *)(i + 64) )
          {
            v35 = *(_QWORD *)(i + 680);
            if ( (v35 & 0x4000000) != 0 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(i + 680), 0xFFFFFFFFFBFFFFFFuLL);
              PciBus_CancelWWPassive(i);
              v35 = *(_QWORD *)(i + 680);
            }
            if ( (v35 & 0x8000000) != 0 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(i + 680), 0xFFFFFFFFF7FFFFFFuLL);
              PciBus_SendWWPassive((PVOID)i);
            }
          }
          KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
          KeLeaveCriticalRegion();
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v12);
    }
  }
  PsTerminateSystemThread(0);
}
