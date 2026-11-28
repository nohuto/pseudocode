/*
 * XREFs of ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800D978C
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800D9804 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x1800D9F94 (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800DA050 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 * Callees:
 *     CharNextA @ 0x180044010 (CharNextA.c)
 *     GetCPInfo @ 0x1800443E0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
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
