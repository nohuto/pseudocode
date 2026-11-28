/*
 * XREFs of IPSecCreateLockSa @ 0x1C023C424
 * Callers:
 *     IPSecCreateSa @ 0x1C0181204 (IPSecCreateSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 496));
}
