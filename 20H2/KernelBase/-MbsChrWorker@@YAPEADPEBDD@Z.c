/*
 * XREFs of ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800FC0CC
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800FC144 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x1800FC8D4 (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800FC990 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 * Callees:
 *     GetCPInfo @ 0x18004EA80 (GetCPInfo.c)
 *     CharNextA @ 0x180050820 (CharNextA.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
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
