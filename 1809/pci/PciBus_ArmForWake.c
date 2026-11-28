/*
 * XREFs of PciBus_ArmForWake @ 0x1C0001D4C
 * Callers:
 *     PciDevice_WaitWake @ 0x1C0002070 (PciDevice_WaitWake.c)
 *     PciBusSystemPowerCompletion @ 0x1C0014220 (PciBusSystemPowerCompletion.c)
 *     PciBus_Start @ 0x1C0037360 (PciBus_Start.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C0001DC8 (PciBus_WakeStateM.c)
 */

void __fastcall PciBus_ArmForWake(__int64 a1)
{
  __int64 v1; // rax
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  __int16 v5; // bx

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 || *(_BYTE *)(v1 + 12) != 2 )
  {
    v3 = (KSPIN_LOCK *)(a1 + 512);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 512));
    v5 = ++*(_WORD *)(a1 + 580);
    KeReleaseSpinLock(v3, v4);
    if ( v5 == 1 )
      PciBus_WakeStateM(a1, 0LL);
  }
}
