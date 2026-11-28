/*
 * XREFs of DfxOptOut @ 0x1C0021008
 * Callers:
 *     USBC_AddDevice @ 0x1C0028230 (USBC_AddDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DfxOptOut(__int64 a1)
{
  return PoDirectedDripsSetDeviceFlags(a1, 2LL);
}
