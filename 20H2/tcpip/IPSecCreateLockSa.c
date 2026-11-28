/*
 * XREFs of IPSecCreateLockSa @ 0x1C023E424
 * Callers:
 *     IPSecCreateSa @ 0x1C0182044 (IPSecCreateSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 496));
}
