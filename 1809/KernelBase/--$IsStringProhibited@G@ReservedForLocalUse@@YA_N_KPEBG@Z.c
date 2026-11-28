/*
 * XREFs of ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180021120
 * Callers:
 *     ??$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x1800202A4 (--$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180020344 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180020700 (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180020798 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18007E25C (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1800E2E6C (--$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 * Callees:
 *     CompareStringOrdinal @ 0x180020B60 (CompareStringOrdinal.c)
 *     CompareStringOrdinalNullTerminated @ 0x180020BD0 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180021850 (CompareStringOrdinalCounted.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibited<unsigned short>(unsigned __int64 cchCount1, WCHAR *lpString1)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 i; // rdi
  __int64 v6; // rax
  unsigned __int64 j; // rdi
  unsigned __int64 v8; // rax
  int v9; // eax

  v2 = 0LL;
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v6 = *(unsigned int *)((char *)&unk_1801A2B90 + i * 8);
    if ( cchCount1 == v6 && CompareStringOrdinal(lpString1, cchCount1, (&off_1801A2B98)[i], v6, 1) == 2 )
      return 1;
  }
  for ( j = 0LL; j < 46; j += 2LL )
  {
    v8 = *(unsigned int *)((char *)&unk_1801A2A20 + j * 8);
    if ( cchCount1 < v8 )
      continue;
    if ( !lpString1 || !(&off_1801A2A28)[j] )
    {
LABEL_24:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v8 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v8 != -1 )
        goto LABEL_24;
      v9 = CompareStringOrdinalNullTerminated(lpString1, (&off_1801A2A28)[j], 1);
    }
    else
    {
      v9 = CompareStringOrdinalCounted(lpString1, v8, (&off_1801A2A28)[j], v8, 1);
    }
    if ( v9 == 2 )
      return 1;
  }
  if ( cchCount1 && lpString1[cchCount1 - 1] == 46 )
    return 1;
  if ( cchCount1 >= 5 )
  {
    do
    {
      if ( lpString1 )
      {
        if ( CompareStringOrdinalCounted(lpString1, 5, L".xn--", 5, 1) == 2 )
          return 1;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v2;
      ++lpString1;
    }
    while ( v2 <= cchCount1 - 5 );
  }
  return 0;
}
