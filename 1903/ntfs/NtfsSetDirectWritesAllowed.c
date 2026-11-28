/*
 * XREFs of NtfsSetDirectWritesAllowed @ 0x1C0029F78
 * Callers:
 *     NtfsLockVolumeInternal @ 0x1C0150128 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0150594 (NtfsDismountVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetDirectWritesAllowed(__int64 a1)
{
  KIRQL v2; // cl
  UCHAR Irql; // [rsp+30h] [rbp+8h] BYREF

  IoAcquireVpbSpinLock(&Irql);
  v2 = Irql;
  *(_WORD *)(a1 + 4) |= 0x20u;
  IoReleaseVpbSpinLock(v2);
}
