/*
 * XREFs of ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1800E2C08
 * Callers:
 *     ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x1800E2710 (--$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z.c)
 *     ??$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z @ 0x1800E2814 (--$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z.c)
 *     ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x1800E28AC (--$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x1800E3500 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1800E37C0 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1800E39E0 (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1800E3B98 (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 * Callees:
 *     ??$IsStringProhibitedStartsWith@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1800E2CD0 (--$IsStringProhibitedStartsWith@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 *     ?StringEqualsIgnoreCase@ReservedForLocalUse@@YA_NPEBD_K01@Z @ 0x1800E3F48 (-StringEqualsIgnoreCase@ReservedForLocalUse@@YA_NPEBD_K01@Z.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibited<char>(char *a1, ReservedForLocalUse *this)
{
  char v2; // bl
  unsigned __int64 v3; // rsi
  __int64 v6; // rsi
  char *v7; // rdi
  unsigned __int64 v9; // [rsp+20h] [rbp-8h]

  v2 = 0;
  v3 = 0LL;
  while ( !ReservedForLocalUse::StringEqualsIgnoreCase(
             this,
             a1,
             *(_QWORD *)((char *)&unk_1801A7300 + v3 + 8),
             (const char *)*(unsigned int *)((char *)&unk_1801A7300 + v3),
             v9) )
  {
    v3 += 16LL;
    if ( v3 >= 0x180 )
    {
      if ( !(unsigned __int8)ReservedForLocalUse::IsStringProhibitedStartsWith<char>(a1, this)
        && (!a1 || *((_BYTE *)this + (_QWORD)a1 - 1) != 46) )
      {
        if ( (unsigned __int64)a1 < 5 )
          return v2;
        v6 = 0LL;
        v7 = a1 - 5;
        while ( !ReservedForLocalUse::StringEqualsIgnoreCase(
                   (ReservedForLocalUse *)((char *)this + v6),
                   (const char *)5,
                   (unsigned __int64)".xn--",
                   (const char *)5,
                   v9) )
        {
          if ( ++v6 > (unsigned __int64)v7 )
            return v2;
        }
      }
      return 1;
    }
  }
  return 1;
}
