/*
 * XREFs of HIDSM_InitializingDevice @ 0x1C0017A30
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoInitializeDevice @ 0x1C0011508 (HidpFdoInitializeDevice.c)
 */

__int64 __fastcall HIDSM_InitializingDevice(__int64 a1)
{
  return HidpFdoInitializeDevice(*(_QWORD **)(a1 + 960));
}
