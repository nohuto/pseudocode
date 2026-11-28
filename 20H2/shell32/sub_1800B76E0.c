/*
 * XREFs of sub_1800B76E0 @ 0x1800B76E0
 * Callers:
 *     sub_1800B7520 @ 0x1800B7520 (sub_1800B7520.c)
 *     sub_1800B761C @ 0x1800B761C (sub_1800B761C.c)
 *     sub_180548FA0 @ 0x180548FA0 (sub_180548FA0.c)
 * Callees:
 *     <none>
 */

HTHEME __fastcall sub_1800B76E0(__int64 a1)
{
  void *v2; // rcx
  HTHEME result; // rax

  v2 = *(void **)(a1 + 104);
  if ( v2 )
    CloseThemeData(v2);
  result = OpenThemeData(*(HWND *)(a1 + 16), L"MenuBand");
  *(_QWORD *)(a1 + 104) = result;
  return result;
}
