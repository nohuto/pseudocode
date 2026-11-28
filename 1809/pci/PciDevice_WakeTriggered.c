/*
 * XREFs of PciDevice_WakeTriggered @ 0x1C0016F18
 * Callers:
 *     PciBus_RetireChildPowerIrps @ 0x1C000A970 (PciBus_RetireChildPowerIrps.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C00144AC (PciBus_ConventionalWakeTriggered.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C001DA7C (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C0003970 (PciBus_PowerReference.c)
 *     PciGetPmeInformation @ 0x1C0005DB4 (PciGetPmeInformation.c)
 *     PciBus_DisarmForWake @ 0x1C0014604 (PciBus_DisarmForWake.c)
 *     PciDisablePme @ 0x1C0017108 (PciDisablePme.c)
 *     WPP_RECORDER_SF_DqD @ 0x1C0017520 (WPP_RECORDER_SF_DqD.c)
 */

void __fastcall PciDevice_WakeTriggered(__int64 a1, char a2, int a3)
{
  char v6; // di
  KIRQL v7; // al
  __int64 v8; // rdx
  int v9; // edx
  KIRQL v10; // al
  _IRP *v11; // rdi
  KIRQL v12; // bp
  int v13; // r8d
  int v14; // r9d
  __int64 v15; // rcx
  char v16; // [rsp+60h] [rbp+8h] BYREF

  _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x2000uLL);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1080), 2, 2) == 2 )
  {
    PciGetPmeInformation(a1, 0LL, (bool *)&v16, 0LL);
    v6 = 0;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1320));
    v8 = *(_QWORD *)(a1 + 1072);
    if ( !v8 || !_InterlockedExchange64((volatile __int64 *)(v8 + 104), 0LL) )
      v6 = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1320), v7);
    if ( !v6 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1080), 4, 2) == 2 )
    {
      WPP_RECORDER_SF_DqD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
        v9,
        6,
        28,
        (__int64)&WPP_be1a2b9ab1823de344e46f8b6d3fc818_Traceguids,
        *(_DWORD *)(*(_QWORD *)(a1 + 80) + 244LL),
        a1,
        v16);
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1320));
      v11 = *(_IRP **)(a1 + 1072);
      *(_QWORD *)(a1 + 1072) = 0LL;
      _InterlockedExchange((volatile __int32 *)(a1 + 1080), 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1320), v10);
      if ( *(int *)(a1 + 1032) <= 1 )
        PciDisablePme(a1);
      if ( v16 && (a2 || LOBYTE(WPP_MAIN_CB.Queue.Wcb.DeviceObject)) )
        PoSetSystemWake(v11);
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1320));
      if ( (*(_DWORD *)(a1 + 1336) & 0x10000000) == 0 )
      {
        PciBus_PowerReference(*(_QWORD *)(a1 + 80), 7, v13, v14);
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x10000000uLL);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1320), v12);
      v15 = *(_QWORD *)(a1 + 80);
      if ( *(_QWORD *)(v15 + 96) )
        PciBus_DisarmForWake(v15);
      v11->IoStatus.Status = a3;
      IofCompleteRequest(v11, 0);
    }
  }
}
