/*
 * XREFs of ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800216A8
 * Callers:
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001F84C (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ??$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180020F28 (--$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180021220 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18002147C (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x1800E1F7C (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1800E2140 (--$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 * Callees:
 *     ??$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180021610 (--$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     CompareStringOrdinal @ 0x180021AB0 (CompareStringOrdinal.c)
 *     CompareStringOrdinalCounted @ 0x1800227D0 (CompareStringOrdinalCounted.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibited<unsigned short>(unsigned __int64 cchCount1, LPCWCH lpString1)
{
  char v2; // bl
  unsigned __int64 v3; // rbp
  __int64 v6; // rax
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rdi
  int v9; // eax

  v2 = 0;
  v3 = 0LL;
  while ( 1 )
  {
    v6 = *(unsigned int *)((char *)&unk_18015BEC0 + v3);
    if ( cchCount1 == v6
      && CompareStringOrdinal(lpString1, cchCount1, *(LPCWCH *)((char *)&unk_18015BEC0 + v3 + 8), v6, 1) == 2 )
    {
      break;
    }
    v3 += 16LL;
    if ( v3 >= 0x180 )
    {
      if ( !ReservedForLocalUse::IsStringProhibitedStartsWith<unsigned short>(cchCount1, (__int64)lpString1)
        && (!cchCount1 || lpString1[cchCount1 - 1] != 46) )
      {
        if ( cchCount1 < 5 )
          return v2;
        v7 = 0LL;
        v8 = cchCount1 - 5;
        while ( 1 )
        {
          if ( lpString1 )
          {
            v9 = CompareStringOrdinalCounted(lpString1, 5LL, L".xn--", 5LL, 1);
          }
          else
          {
            SetLastError_0(0x57u);
            v9 = 0;
          }
          if ( v9 == 2 )
            break;
          ++v7;
          ++lpString1;
          if ( v7 > v8 )
            return v2;
        }
      }
      return 1;
    }
  }
  return 1;
}
