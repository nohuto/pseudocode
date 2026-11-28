/*
 * XREFs of ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x1800E9BA0
 * Callers:
 *     UrlGetLocationA @ 0x1800EAE00 (UrlGetLocationA.c)
 *     UrlIsA @ 0x1800EB020 (UrlIsA.c)
 * Callees:
 *     ?_StrCmpNMixed@@YAHPEBDPEBGK@Z @ 0x1800E9F30 (-_StrCmpNMixed@@YAHPEBDPEBGK@Z.c)
 */

__int64 __fastcall GetSchemeTypeAndFlagsA(const char *a1, unsigned int a2, unsigned int *a3)
{
  const unsigned __int16 **v4; // rsi
  __int64 v7; // rdi

  v4 = (const unsigned __int16 **)&off_180193F50;
  v7 = 0LL;
  while ( (unsigned int)_StrCmpNMixed(a1, *v4, a2) )
  {
    v7 = (unsigned int)(v7 + 1);
    v4 += 3;
    if ( (unsigned int)v7 >= 0x18 )
    {
      if ( a3 )
        *a3 = 0;
      return 0LL;
    }
  }
  if ( a3 )
    *a3 = (unsigned int)(&off_180193F50)[3 * v7 + 1];
  return *((unsigned int *)&off_180193F50 + 6 * v7 + 2);
}
