/*
 * XREFs of PciBus_DisarmForWake @ 0x1C0018538
 * Callers:
 *     PciDevice_WaitWake @ 0x1C00028E0 (PciDevice_WaitWake.c)
 *     PciBus_Remove @ 0x1C0017810 (PciBus_Remove.c)
 *     PciBus_SetPower @ 0x1C0019870 (PciBus_SetPower.c)
 *     PciDeviceWaitWakeCancel @ 0x1C001AE30 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x1C001AF80 (PciDevice_WakeTriggered.c)
 *     PciBus_RunDownWake @ 0x1C005E520 (PciBus_RunDownWake.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C0002F54 (PciBus_WakeStateM.c)
 */

void __fastcall PciBus_DisarmForWake(__int64 a1)
{
  __int64 v1; // rax
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  __int16 v5; // bx
  int v6; // r8d

  v1 = *(_QWORD *)(a1 + 144);
  if ( !v1 || *(_BYTE *)(v1 + 12) != 2 )
  {
    v3 = (KSPIN_LOCK *)(a1 + 560);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
    v5 = --*(_WORD *)(a1 + 628);
    KeReleaseSpinLock(v3, v4);
    if ( !v5 )
      PciBus_WakeStateM(a1, 1, v6);
  }
}
