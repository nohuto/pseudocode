/*
 * XREFs of PciBus_WakeStateM @ 0x1C000A3C4
 * Callers:
 *     PciBus_ArmForWake @ 0x1C000A344 (PciBus_ArmForWake.c)
 *     RootPmeEventDispatcher @ 0x1C000C320 (RootPmeEventDispatcher.c)
 *     PciBus_CancelWWPassive @ 0x1C0014974 (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C0014A6C (PciBus_CompleteWWPassive.c)
 *     PciBus_DisarmForWake @ 0x1C0014CA0 (PciBus_DisarmForWake.c)
 *     PciBus_SendWWPassive @ 0x1C0015E74 (PciBus_SendWWPassive.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001FE0 (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerReference @ 0x1C00057C0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_DLL @ 0x1C000A86C (WPP_RECORDER_SF_DLL.c)
 *     WPP_RECORDER_SF_DL @ 0x1C000A910 (WPP_RECORDER_SF_DL.c)
 *     PciBus_PowerStateM @ 0x1C00156C4 (PciBus_PowerStateM.c)
 */

void __fastcall PciBus_WakeStateM(__int64 a1, int a2, int a3)
{
  __int64 v3; // rdi
  char v5; // bp
  _DWORD *v6; // r14
  int v7; // r15d
  KSPIN_LOCK *v8; // r12
  int v9; // r8d
  int v10; // r9d
  KIRQL v11; // r13
  __int64 v12; // rdx
  int v13; // edi
  int v14; // r9d
  int v15; // esi
  int v16; // eax
  int v17; // eax
  int v18; // r9d
  int v19; // r9d
  KIRQL v20; // [rsp+78h] [rbp+10h]

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 856), a2, a3, 33);
  if ( *(_DWORD *)(a1 + 288) == 3
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
    && *(_QWORD *)(a1 + 144) )
  {
    v5 = 1;
    v6 = &PciExpressWakeStates;
    v7 = 27;
  }
  else
  {
    v5 = 0;
    v6 = &PciConventionalWakeStates;
    v7 = 25;
  }
  v8 = (KSPIN_LOCK *)(a1 + 568);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 568));
  v20 = v11;
  v12 = v3 + 9LL * *(unsigned int *)(a1 + 632);
  v13 = v6[v12];
  if ( v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      v14 = 34;
LABEL_17:
      WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 856), v12, v9, v14);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v14 = 35;
    goto LABEL_17;
  }
  if ( v13 != v7 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        *(_DWORD *)(a1 + 632) = v13;
        v15 = v6[9 * v13 + 7];
        v13 = v6[9 * v13 + 8];
        if ( v15 )
        {
          do
          {
            v16 = v15 & -v15;
            switch ( v16 )
            {
              case 2:
                _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x4000uLL);
                v17 = -3;
                break;
              case 4:
                _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFBFFFuLL);
                v17 = -5;
                break;
              case 8:
                _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x8000000uLL);
                if ( !*(_QWORD *)(a1 + 104) )
                  goto LABEL_42;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
                {
                  LOBYTE(v12) = 4;
                  WPP_RECORDER_SF_q(
                    *(_QWORD *)(*(_QWORD *)(a1 + 104) + 856LL),
                    v12,
                    5,
                    38,
                    (__int64)&WPP_25fec0a6a2ed31be38c7d5a2561394ed_Traceguids,
                    a1);
                }
                if ( PciBus_PowerReference(*(_QWORD *)(a1 + 104), 7, v9, v10) )
                {
LABEL_42:
                  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFF7FFFFFFuLL);
                  ExInterlockedInsertTailList(
                    (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1120LL),
                    (PLIST_ENTRY)(a1 + 464),
                    (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
                  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1288LL), 0, 0);
                }
                v17 = -9;
                break;
              case 16:
                _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x4000000uLL);
                if ( !*(_QWORD *)(a1 + 104) )
                  goto LABEL_35;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
                {
                  LOBYTE(v12) = 4;
                  WPP_RECORDER_SF_q(
                    *(_QWORD *)(*(_QWORD *)(a1 + 104) + 856LL),
                    v12,
                    5,
                    39,
                    (__int64)&WPP_25fec0a6a2ed31be38c7d5a2561394ed_Traceguids,
                    a1);
                }
                if ( PciBus_PowerReference(*(_QWORD *)(a1 + 104), 7, v9, v10) )
                {
LABEL_35:
                  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFBFFFFFFuLL);
                  ExInterlockedInsertTailList(
                    (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1152LL),
                    (PLIST_ENTRY)(a1 + 496),
                    (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
                  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1336LL), 0, 0);
                }
                v17 = -17;
                break;
              case 32:
                PciBus_PowerStateM(a1, 5LL);
                v17 = -33;
                break;
              case 64:
                if ( (*(_DWORD *)(a1 + 728) & 0x8000LL) != 0 )
                  KeSetEvent((PRKEVENT)(a1 + 600), 0, 0);
                v17 = -65;
                break;
              default:
                goto LABEL_47;
            }
            v15 &= v17;
          }
          while ( v15 );
LABEL_47:
          v11 = v20;
          v8 = (KSPIN_LOCK *)(a1 + 568);
        }
        if ( v13 == v7 )
          goto LABEL_65;
        if ( !v5 )
          break;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          v18 = 40;
          goto LABEL_56;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        v18 = 41;
LABEL_56:
        WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 856), v12, v9, v18);
      }
    }
  }
  if ( v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      v19 = 36;
LABEL_64:
      WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 856), v12, v9, v19);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v19 = 37;
    goto LABEL_64;
  }
LABEL_65:
  KeReleaseSpinLock(v8, v11);
}
