/*
 * XREFs of PciDevice_WakeTriggered @ 0x1C001C110
 * Callers:
 *     PciBus_RetireChildPowerIrps @ 0x1C000FDD4 (PciBus_RetireChildPowerIrps.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0019550 (PciBus_ConventionalWakeTriggered.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C0024360 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 * Callees:
 *     PciGetPmeInformation @ 0x1C00037DC (PciGetPmeInformation.c)
 *     PciBus_PowerReference @ 0x1C000D110 (PciBus_PowerReference.c)
 *     PciBus_DisarmForWake @ 0x1C00196C8 (PciBus_DisarmForWake.c)
 *     PciDisablePme @ 0x1C001C32C (PciDisablePme.c)
 *     WPP_RECORDER_SF_DqD @ 0x1C001C7B4 (WPP_RECORDER_SF_DqD.c)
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

  v16 = 0;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x2000uLL);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1144), 2, 2) == 2 )
  {
    PciGetPmeInformation(a1, 0LL, (bool *)&v16, 0LL);
    v6 = 0;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1384));
    v8 = *(_QWORD *)(a1 + 1136);
    if ( !v8 || !_InterlockedExchange64((volatile __int64 *)(v8 + 104), 0LL) )
      v6 = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1384), v7);
    if ( !v6 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1144), 4, 2) == 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_DqD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
          v9,
          6,
          28,
          (__int64)&WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
          a1,
          v16);
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1384));
      v11 = *(_IRP **)(a1 + 1136);
      *(_QWORD *)(a1 + 1136) = 0LL;
      _InterlockedExchange((volatile __int32 *)(a1 + 1144), 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1384), v10);
      if ( *(int *)(a1 + 1096) <= 1 )
        PciDisablePme(a1);
      if ( v16 && (a2 || LOBYTE(WPP_MAIN_CB.Queue.Wcb.DeviceObject)) )
        PoSetSystemWake(v11);
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1384));
      if ( (*(_DWORD *)(a1 + 1400) & 0x10000000) == 0 )
      {
        PciBus_PowerReference(*(_QWORD *)(a1 + 144), 7, v13, v14);
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x10000000uLL);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1384), v12);
      v15 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v15 + 144) )
        PciBus_DisarmForWake(v15);
      v11->IoStatus.Status = a3;
      IofCompleteRequest(v11, 0);
    }
  }
}
