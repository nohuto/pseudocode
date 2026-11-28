/*
 * XREFs of IsDesktopExplorerProcess @ 0x1800CD940
 * Callers:
 *     sub_180015E9C @ 0x180015E9C (sub_180015E9C.c)
 *     sub_1800466D0 @ 0x1800466D0 (sub_1800466D0.c)
 *     sub_180046860 @ 0x180046860 (sub_180046860.c)
 *     sub_1800CCCE4 @ 0x1800CCCE4 (sub_1800CCCE4.c)
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 *     sub_1800CD890 @ 0x1800CD890 (sub_1800CD890.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 *     sub_18021B2EC @ 0x18021B2EC (sub_18021B2EC.c)
 *     sub_180304360 @ 0x180304360 (sub_180304360.c)
 *     sub_18039C9A4 @ 0x18039C9A4 (sub_18039C9A4.c)
 *     sub_18039CB14 @ 0x18039CB14 (sub_18039CB14.c)
 *     sub_18039CC64 @ 0x18039CC64 (sub_18039CC64.c)
 *     sub_18039CE08 @ 0x18039CE08 (sub_18039CE08.c)
 *     sub_18039D05C @ 0x18039D05C (sub_18039D05C.c)
 *     sub_18039D1BC @ 0x18039D1BC (sub_18039D1BC.c)
 *     sub_18039D728 @ 0x18039D728 (sub_18039D728.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsDesktopExplorerProcess()
{
  return *(_DWORD *)Global_WindowsStorage_esServerMode() == 3;
}
