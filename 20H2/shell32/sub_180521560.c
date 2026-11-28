/*
 * XREFs of sub_180521560 @ 0x180521560
 * Callers:
 *     sub_18050A358 @ 0x18050A358 (sub_18050A358.c)
 *     sub_18050A434 @ 0x18050A434 (sub_18050A434.c)
 *     sub_1805215B4 @ 0x1805215B4 (sub_1805215B4.c)
 * Callees:
 *     <none>
 */

signed int __fastcall sub_180521560(LPWSTR lpDst)
{
  signed int result; // eax
  DWORD v2; // eax

  result = -2147024809;
  if ( lpDst )
  {
    v2 = ExpandEnvironmentStringsW(L"%ProgramData%", lpDst, 0x104u);
    if ( v2 )
      return v2 > 0x104 ? 0x8007007A : 0;
    else
      return sub_180036360();
  }
  return result;
}
