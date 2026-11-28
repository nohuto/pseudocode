/*
 * XREFs of sub_18022ACF8 @ 0x18022ACF8
 * Callers:
 *     sub_18022AD60 @ 0x18022AD60 (sub_18022AD60.c)
 * Callees:
 *     sub_1800C4874 @ 0x1800C4874 (sub_1800C4874.c)
 */

HRESULT __fastcall sub_18022ACF8(__int64 a1, const WCHAR *a2, WCHAR *a3)
{
  HRESULT result; // eax

  result = SHGetFolderPathEx_0(a1, 0LL, 0LL, a3, 260);
  if ( result >= 0 )
  {
    result = PathCchAppend(a3, 0x104uLL, a2);
    if ( result >= 0 )
      return sub_1800C4874(a3);
  }
  return result;
}
