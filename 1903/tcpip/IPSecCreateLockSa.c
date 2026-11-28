/*
 * XREFs of IPSecCreateLockSa @ 0x1C023F91C
 * Callers:
 *     IPSecCreateSa @ 0x1C019C24C (IPSecCreateSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 496));
}
