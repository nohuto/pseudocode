/*
 * XREFs of sub_18033E57C @ 0x18033E57C
 * Callers:
 *     sub_1800EBA90 @ 0x1800EBA90 (sub_1800EBA90.c)
 *     sub_18033EF00 @ 0x18033EF00 (sub_18033EF00.c)
 *     sub_18033F0C4 @ 0x18033F0C4 (sub_18033F0C4.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 */

HRESULT __fastcall sub_18033E57C(__int64 a1, const WCHAR *a2, int a3)
{
  LPVOID *v3; // rbx
  HRESULT result; // eax

  v3 = (LPVOID *)(a1 + 48);
  if ( !a2 && *v3 )
    return 0;
  if ( a2 && *v3 )
  {
    CoTaskMemFree(*v3);
    *v3 = 0LL;
  }
  if ( (unsigned int)(a3 - 1) > 1 )
    result = -2147024809;
  else
    result = SHParseDisplayName(a2, 0LL, (LPITEMIDLIST *)v3, 0, 0LL);
  if ( !*v3 && result >= 0 )
    return -2147467259;
  return result;
}
