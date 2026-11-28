/*
 * XREFs of sub_180407BBC @ 0x180407BBC
 * Callers:
 *     sub_180406A10 @ 0x180406A10 (sub_180406A10.c)
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 * Callees:
 *     <none>
 */

HTHEME __fastcall sub_180407BBC(__int64 a1, HWND a2)
{
  void *v4; // rcx
  HTHEME v5; // rax
  void *v6; // rcx
  HTHEME result; // rax

  v4 = *(void **)(a1 + 160);
  if ( v4 )
    CloseThemeData(v4);
  v5 = OpenThemeData(a2, L"Edit");
  v6 = *(void **)(a1 + 168);
  *(_QWORD *)(a1 + 160) = v5;
  if ( v6 )
    CloseThemeData(v6);
  result = OpenThemeData(a2, L"Tooltip");
  *(_QWORD *)(a1 + 168) = result;
  return result;
}
