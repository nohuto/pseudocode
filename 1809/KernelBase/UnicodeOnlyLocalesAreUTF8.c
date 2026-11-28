/*
 * XREFs of UnicodeOnlyLocalesAreUTF8 @ 0x18009064C
 * Callers:
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 * Callees:
 *     QueryRegValue @ 0x1800225B0 (QueryRegValue.c)
 *     OpenCodePageKey @ 0x180067520 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 UnicodeOnlyLocalesAreUTF8()
{
  __int16 v0; // cx
  unsigned int v1; // ebx
  char *v3; // [rsp+30h] [rbp-248h] BYREF
  char v4; // [rsp+40h] [rbp-238h] BYREF

  v0 = word_180268630;
  v1 = 0;
  if ( !word_180268630 )
  {
    v3 = &v4;
    if ( (unsigned int)OpenCodePageKey()
      && (int)QueryRegValue(hCodePageKey, L"AllowDeprecatedCP", (void **)&v3, 0x214u, 4, 0LL) >= 0
      && *((_DWORD *)v3 + 1) == 4 )
    {
      v0 = (*(_DWORD *)&v3[*((unsigned int *)v3 + 2)] == 1111573537) + 1;
    }
    else
    {
      v0 = 1;
    }
    word_180268630 = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
