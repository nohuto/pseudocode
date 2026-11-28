/*
 * XREFs of sub_1802CCF78 @ 0x1802CCF78
 * Callers:
 *     sub_18043DF18 @ 0x18043DF18 (sub_18043DF18.c)
 *     sub_18048EEEC @ 0x18048EEEC (sub_18048EEEC.c)
 * Callees:
 *     sub_180210F14 @ 0x180210F14 (sub_180210F14.c)
 */

const WCHAR *__fastcall sub_1802CCF78(LPCWSTR lpStringSource, LPCWSTR lpStringValue)
{
  const WCHAR *v3; // rbx
  const WCHAR *v4; // rsi
  DWORD v5; // ebp
  LCID ThreadLocale; // r14d
  int NLSString; // edx
  const WCHAR *v8; // rcx

  v3 = lpStringSource;
  v4 = 0LL;
  if ( lpStringSource && *lpStringSource && lpStringValue && *lpStringValue )
  {
    v5 = (~(16 * sub_180210F14()) & 0x20) + 134414337;
    ThreadLocale = GetThreadLocale();
    NLSString = FindNLSString(ThreadLocale, v5, v3, -1, lpStringValue, -1, 0LL);
    do
    {
      if ( NLSString == -1 )
        break;
      v8 = &v3[NLSString];
      if ( v8 == v3 || *(v8 - 1) == 32 || *(v8 - 1) == 59 )
        v4 = &v3[NLSString];
      else
        v3 += NLSString + 1;
      NLSString = FindNLSString(ThreadLocale, v5, v3, -1, lpStringValue, -1, 0LL);
    }
    while ( !v4 );
  }
  return v4;
}
