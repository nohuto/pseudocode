/*
 * XREFs of HidpDfxOptOut @ 0x1C002D798
 * Callers:
 *     HidpPdoPnp @ 0x1C002D890 (HidpPdoPnp.c)
 *     HidpAddDevice @ 0x1C0030510 (HidpAddDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpDfxOptOut(__int64 a1)
{
  return PoDirectedDripsSetDeviceFlags(a1, 10LL);
}
