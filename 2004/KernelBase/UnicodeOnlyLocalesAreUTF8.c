/*
 * XREFs of UnicodeOnlyLocalesAreUTF8 @ 0x18008BA78
 * Callers:
 *     GetLocaleInfoHelper @ 0x18001EE60 (GetLocaleInfoHelper.c)
 * Callees:
 *     QueryRegValue @ 0x180033AAC (QueryRegValue.c)
 *     OpenCodePageKey @ 0x1800429A4 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

__int64 UnicodeOnlyLocalesAreUTF8()
{
  __int16 v0; // cx
  unsigned int v1; // ebx
  char *v3; // [rsp+30h] [rbp-248h] BYREF
  char v4; // [rsp+40h] [rbp-238h] BYREF

  v0 = word_18028D4BC;
  v1 = 0;
  if ( !word_18028D4BC )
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
    word_18028D4BC = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
