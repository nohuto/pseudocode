/*
 * XREFs of UnicodeOnlyLocalesAreUTF8 @ 0x18008B488
 * Callers:
 *     GetLocaleInfoHelper @ 0x18001EA60 (GetLocaleInfoHelper.c)
 * Callees:
 *     QueryRegValue @ 0x18003369C (QueryRegValue.c)
 *     OpenCodePageKey @ 0x180042594 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

__int64 UnicodeOnlyLocalesAreUTF8()
{
  __int16 v0; // cx
  unsigned int v1; // ebx
  char *v3; // [rsp+30h] [rbp-248h] BYREF
  char v4; // [rsp+40h] [rbp-238h] BYREF

  v0 = word_18028D484;
  v1 = 0;
  if ( !word_18028D484 )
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
    word_18028D484 = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
