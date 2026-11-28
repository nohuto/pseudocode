/*
 * XREFs of sub_1804BAC9C @ 0x1804BAC9C
 * Callers:
 *     sub_1804BB154 @ 0x1804BB154 (sub_1804BB154.c)
 *     sub_1804BC1BC @ 0x1804BC1BC (sub_1804BC1BC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804BAC9C(WCHAR *lpsz)
{
  WCHAR *i; // rdi
  WCHAR v3; // ax
  LPWSTR j; // rcx

  for ( i = lpsz; *i; i = CharNextW(i) )
  {
    if ( !(unsigned int)PathIsValidCharW(*i, dword_1806DBD80 != 0 ? 484 : 260) )
      *i = 95;
  }
  if ( !dword_1806DBD80 )
  {
    v3 = *lpsz;
    for ( j = lpsz; v3; v3 = *j )
    {
      if ( v3 == 32 )
        *j = 95;
      j = CharNextW(j);
      if ( (__int64)(((char *)j - (char *)lpsz) & 0xFFFFFFFFFFFFFFFEuLL) >= 16 )
        break;
    }
    *j = 0;
  }
}
