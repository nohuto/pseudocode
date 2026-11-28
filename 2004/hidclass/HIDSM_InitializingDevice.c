/*
 * XREFs of HIDSM_InitializingDevice @ 0x1C000E600
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoInitializeDevice @ 0x1C000E620 (HidpFdoInitializeDevice.c)
 */

__int64 __fastcall HIDSM_InitializingDevice(__int64 a1)
{
  return HidpFdoInitializeDevice(*(PVOID *)(a1 + 960));
}
