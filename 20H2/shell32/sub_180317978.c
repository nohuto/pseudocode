/*
 * XREFs of sub_180317978 @ 0x180317978
 * Callers:
 *     sub_18030609C @ 0x18030609C (sub_18030609C.c)
 *     sub_18030A614 @ 0x18030A614 (sub_18030A614.c)
 *     sub_180310554 @ 0x180310554 (sub_180310554.c)
 * Callees:
 *     <none>
 */

HTHEME __fastcall sub_180317978(__int64 a1)
{
  void *v2; // rcx
  HTHEME result; // rax

  v2 = *(void **)(a1 + 1464);
  if ( v2 )
  {
    CloseThemeData(v2);
    *(_QWORD *)(a1 + 1464) = 0LL;
  }
  result = OpenThemeData(*(HWND *)(a1 + 24), L"CHARTVIEW");
  *(_QWORD *)(a1 + 1464) = result;
  return result;
}
