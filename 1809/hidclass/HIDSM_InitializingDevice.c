/*
 * XREFs of HIDSM_InitializingDevice @ 0x1C000A930
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoInitializeDevice @ 0x1C000A5B0 (HidpFdoInitializeDevice.c)
 */

__int64 __fastcall HIDSM_InitializingDevice(__int64 a1)
{
  return HidpFdoInitializeDevice(*(_QWORD **)(a1 + 960));
}
