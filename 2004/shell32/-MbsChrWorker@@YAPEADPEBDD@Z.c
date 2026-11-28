/*
 * XREFs of ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x180211958
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180211B84 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x180212240 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

LPSTR __fastcall MbsChrWorker(LPSTR lpsz)
{
  CHAR i; // al
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( GetCPInfo(0, &CPInfo) && CPInfo.LeadByte[0] )
  {
    for ( i = *lpsz; i; i = *lpsz )
    {
      if ( i == 92 )
        return lpsz;
      lpsz = CharNextA(lpsz);
    }
  }
  else
  {
    while ( *lpsz )
    {
      if ( *lpsz == 92 )
        return lpsz;
      ++lpsz;
    }
  }
  return 0LL;
}
