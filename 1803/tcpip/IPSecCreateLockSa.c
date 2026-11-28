/*
 * XREFs of IPSecCreateLockSa @ 0x1C021A16C
 * Callers:
 *     IPSecCreateSa @ 0x1C0173B38 (IPSecCreateSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 496));
}
