/*
 * XREFs of PciBus_WakeStateM @ 0x1C0001DC8
 * Callers:
 *     PciBus_ArmForWake @ 0x1C0001D4C (PciBus_ArmForWake.c)
 *     RootPmeEventDispatcher @ 0x1C000A760 (RootPmeEventDispatcher.c)
 *     PciBus_CancelWWPassive @ 0x1C001431C (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C00143F8 (PciBus_CompleteWWPassive.c)
 *     PciBus_DisarmForWake @ 0x1C0014604 (PciBus_DisarmForWake.c)
 *     PciBus_SendWWPassive @ 0x1C00158A8 (PciBus_SendWWPassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DLL @ 0x1C0001F30 (WPP_RECORDER_SF_DLL.c)
 *     WPP_RECORDER_SF_DL @ 0x1C0001FD4 (WPP_RECORDER_SF_DL.c)
 *     PciBus_PowerReference @ 0x1C0003970 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_q @ 0x1C00062DC (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerStateM @ 0x1C00151F0 (PciBus_PowerStateM.c)
 */

void __fastcall PciBus_WakeStateM(__int64 a1, int a2, int a3)
{
  __int64 v3; // rdi
  char v5; // bp
  const wchar_t *v6; // r15
  int v7; // r14d
  KSPIN_LOCK *v8; // r12
  KIRQL v9; // al
  __int64 v10; // r8
  int v11; // r9d
  KIRQL v12; // r13
  int v13; // edi
  int v14; // edx
  int v15; // r8d
  int v16; // esi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // r9d
  int v22; // r9d

  v3 = a2;
  WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 808), a2, a3, 33);
  if ( *(_DWORD *)(a1 + 240) == 3
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 88) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
    && *(_QWORD *)(a1 + 96) )
  {
    v5 = 1;
    v6 = L"\x1B";
    v7 = 27;
  }
  else
  {
    v5 = 0;
    v6 = (const wchar_t *)&PciConventionalWakeStates;
    v7 = 25;
  }
  v8 = (KSPIN_LOCK *)(a1 + 520);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 520));
  v10 = *(unsigned int *)(a1 + 584);
  v11 = 34;
  v12 = v9;
  v13 = *(_DWORD *)&v6[18 * v10 + 2 * v3];
  if ( !v5 )
    v11 = 35;
  WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 808), *(_DWORD *)(a1 + 244), v10, v11);
  if ( v13 == v7 )
  {
    v22 = 36;
    if ( !v5 )
      v22 = 37;
    WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 808), *(_DWORD *)(a1 + 244), v15, v22);
    goto LABEL_14;
  }
  while ( 2 )
  {
    *(_DWORD *)(a1 + 584) = v13;
    v16 = *(_DWORD *)&v6[18 * v13 + 14];
    v13 = *(_DWORD *)&v6[18 * v13 + 16];
    if ( !v16 )
      goto LABEL_13;
    while ( 1 )
    {
      v17 = v16 & -v16;
      if ( v17 != 2 )
        break;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x4000uLL);
      v18 = -3;
LABEL_11:
      v16 &= v18;
      if ( !v16 )
        goto LABEL_12;
    }
    switch ( v17 )
    {
      case 4:
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 680), 0xFFFFFFFFFFFFBFFFuLL);
        v18 = -5;
        goto LABEL_11;
      case 8:
        _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x8000000uLL);
        v20 = *(_QWORD *)(a1 + 56);
        if ( !v20
          || (LOBYTE(v14) = 4,
              WPP_RECORDER_SF_q(
                *(_QWORD *)(v20 + 808),
                v14,
                5,
                38,
                (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids,
                a1),
              (unsigned __int8)PciBus_PowerReference(*(_QWORD *)(a1 + 56), 7LL)) )
        {
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 680), 0xFFFFFFFFF7FFFFFFuLL);
          ExInterlockedInsertTailList(
            (PLIST_ENTRY)(*(_QWORD *)(a1 + 88) + 1120LL),
            (PLIST_ENTRY)(a1 + 416),
            (PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL));
          KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1288LL), 0, 0);
        }
        v18 = -9;
        goto LABEL_11;
      case 16:
        _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x4000000uLL);
        v19 = *(_QWORD *)(a1 + 56);
        if ( !v19
          || (LOBYTE(v14) = 4,
              WPP_RECORDER_SF_q(
                *(_QWORD *)(v19 + 808),
                v14,
                5,
                39,
                (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids,
                a1),
              (unsigned __int8)PciBus_PowerReference(*(_QWORD *)(a1 + 56), 7LL)) )
        {
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 680), 0xFFFFFFFFFBFFFFFFuLL);
          ExInterlockedInsertTailList(
            (PLIST_ENTRY)(*(_QWORD *)(a1 + 88) + 1152LL),
            (PLIST_ENTRY)(a1 + 448),
            (PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL));
          KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1336LL), 0, 0);
        }
        v18 = -17;
        goto LABEL_11;
      case 32:
        PciBus_PowerStateM(a1, 5LL);
        v18 = -33;
        goto LABEL_11;
      case 64:
        if ( (*(_DWORD *)(a1 + 680) & 0x8000LL) != 0 )
          KeSetEvent((PRKEVENT)(a1 + 552), 0, 0);
        v18 = -65;
        goto LABEL_11;
    }
LABEL_12:
    v8 = (KSPIN_LOCK *)(a1 + 520);
LABEL_13:
    if ( v13 != v7 )
    {
      v21 = 40;
      if ( !v5 )
        v21 = 41;
      WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 808), *(_DWORD *)(a1 + 244), v15, v21);
      continue;
    }
    break;
  }
LABEL_14:
  KeReleaseSpinLock(v8, v12);
}
