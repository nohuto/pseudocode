/*
 * XREFs of HIDSM_InitializingDevice @ 0x1C000EA50
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoInitializeDevice @ 0x1C000EA70 (HidpFdoInitializeDevice.c)
 */

__int64 __fastcall HIDSM_InitializingDevice(__int64 a1)
{
  return HidpFdoInitializeDevice(*(PVOID *)(a1 + 960));
}
