/*
 * XREFs of UnicodeOnlyLocalesAreUTF8 @ 0x180088E78
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 * Callees:
 *     QueryRegValue @ 0x180017E88 (QueryRegValue.c)
 *     OpenCodePageKey @ 0x18007ED90 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 UnicodeOnlyLocalesAreUTF8()
{
  __int16 v0; // cx
  unsigned int v1; // ebx
  char *v3; // [rsp+30h] [rbp-248h] BYREF
  char v4; // [rsp+40h] [rbp-238h] BYREF

  v0 = word_18026D41C;
  v1 = 0;
  if ( !word_18026D41C )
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
    word_18026D41C = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
