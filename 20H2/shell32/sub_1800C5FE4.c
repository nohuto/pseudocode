/*
 * XREFs of sub_1800C5FE4 @ 0x1800C5FE4
 * Callers:
 *     sub_180029B64 @ 0x180029B64 (sub_180029B64.c)
 *     sub_1800AA3F0 @ 0x1800AA3F0 (sub_1800AA3F0.c)
 *     sub_1800F3480 @ 0x1800F3480 (sub_1800F3480.c)
 *     sub_1800F4390 @ 0x1800F4390 (sub_1800F4390.c)
 *     sub_18010A160 @ 0x18010A160 (sub_18010A160.c)
 *     sub_18010A208 @ 0x18010A208 (sub_18010A208.c)
 *     sub_180302668 @ 0x180302668 (sub_180302668.c)
 *     sub_180303FC0 @ 0x180303FC0 (sub_180303FC0.c)
 *     sub_180304B60 @ 0x180304B60 (sub_180304B60.c)
 *     sub_180304EB8 @ 0x180304EB8 (sub_180304EB8.c)
 *     sub_180306710 @ 0x180306710 (sub_180306710.c)
 *     sub_180307D90 @ 0x180307D90 (sub_180307D90.c)
 *     sub_180309E14 @ 0x180309E14 (sub_180309E14.c)
 *     sub_18030A8A8 @ 0x18030A8A8 (sub_18030A8A8.c)
 *     sub_18030B828 @ 0x18030B828 (sub_18030B828.c)
 *     sub_18030D11C @ 0x18030D11C (sub_18030D11C.c)
 *     sub_18030EDDC @ 0x18030EDDC (sub_18030EDDC.c)
 *     sub_180311054 @ 0x180311054 (sub_180311054.c)
 *     sub_180311FB4 @ 0x180311FB4 (sub_180311FB4.c)
 *     sub_1803129C4 @ 0x1803129C4 (sub_1803129C4.c)
 *     sub_180452AF0 @ 0x180452AF0 (sub_180452AF0.c)
 *     sub_180452F50 @ 0x180452F50 (sub_180452F50.c)
 *     sub_180453284 @ 0x180453284 (sub_180453284.c)
 *     sub_18045351C @ 0x18045351C (sub_18045351C.c)
 *     sub_1804538FC @ 0x1804538FC (sub_1804538FC.c)
 *     sub_1804630E4 @ 0x1804630E4 (sub_1804630E4.c)
 *     sub_18046318C @ 0x18046318C (sub_18046318C.c)
 *     sub_180463C80 @ 0x180463C80 (sub_180463C80.c)
 *     sub_18046408C @ 0x18046408C (sub_18046408C.c)
 *     sub_18046518C @ 0x18046518C (sub_18046518C.c)
 *     sub_180465C30 @ 0x180465C30 (sub_180465C30.c)
 *     sub_180465D70 @ 0x180465D70 (sub_180465D70.c)
 *     sub_180465EC0 @ 0x180465EC0 (sub_180465EC0.c)
 *     sub_180465FF0 @ 0x180465FF0 (sub_180465FF0.c)
 *     sub_18046633C @ 0x18046633C (sub_18046633C.c)
 *     sub_180466878 @ 0x180466878 (sub_180466878.c)
 *     sub_1804673A0 @ 0x1804673A0 (sub_1804673A0.c)
 *     sub_1804676F4 @ 0x1804676F4 (sub_1804676F4.c)
 *     sub_18046A934 @ 0x18046A934 (sub_18046A934.c)
 *     sub_18046C7E8 @ 0x18046C7E8 (sub_18046C7E8.c)
 *     sub_18046D0D0 @ 0x18046D0D0 (sub_18046D0D0.c)
 *     sub_18046E00C @ 0x18046E00C (sub_18046E00C.c)
 *     sub_18046E67C @ 0x18046E67C (sub_18046E67C.c)
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x18046F484 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 *     sub_18050E1A0 @ 0x18050E1A0 (sub_18050E1A0.c)
 *     sub_18055F72C @ 0x18055F72C (sub_18055F72C.c)
 *     sub_18055FA84 @ 0x18055FA84 (sub_18055FA84.c)
 *     sub_18055FC08 @ 0x18055FC08 (sub_18055FC08.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800C5FE4(DirectUI::Value **a1)
{
  DirectUI::Value *v1; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    DirectUI::Value::Release(v1);
  }
}
