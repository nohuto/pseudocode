/*
 * XREFs of ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1800D0050
 * Callers:
 *     ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x1800CFD7C (--$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z.c)
 *     ??$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z @ 0x1800CFE08 (--$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z.c)
 *     ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x1800CFE98 (--$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x1800D0854 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1800D0B10 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1800D0F94 (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1800D1144 (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 * Callees:
 *     ??$IsStringProhibitedStartsWith@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1800D0114 (--$IsStringProhibitedStartsWith@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibited<char>(size_t MaxCount, char *String1)
{
  char v2; // bl
  unsigned __int64 v3; // rsi
  __int64 v6; // rsi
  unsigned __int64 v7; // rdi

  v2 = 0;
  v3 = 0LL;
  while ( MaxCount != *(_DWORD *)((char *)&unk_180181AA0 + v3)
       || _strnicmp(String1, *(const char **)((char *)&unk_180181AA0 + v3 + 8), MaxCount) )
  {
    v3 += 16LL;
    if ( v3 >= 0x180 )
    {
      if ( !(unsigned __int8)ReservedForLocalUse::IsStringProhibitedStartsWith<char>(MaxCount, String1)
        && (!MaxCount || String1[MaxCount - 1] != 46) )
      {
        if ( MaxCount < 5 )
          return v2;
        v6 = 0LL;
        v7 = MaxCount - 5;
        while ( _strnicmp(&String1[v6], ".xn--", 5uLL) )
        {
          if ( ++v6 > v7 )
            return v2;
        }
      }
      return 1;
    }
  }
  return 1;
}
