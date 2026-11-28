/*
 * XREFs of ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x1800CFD7C
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x1800D03F4 (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x1800D04FC (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1800CFFB0 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1800D0050 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatName<char,char const *>(char *String1, __int64 a2, _DWORD *a3, char *a4)
{
  char *v5; // r10
  char *v7; // r9
  char v8; // bl
  char v9; // si
  __int64 v10; // r9
  int v11; // r11d

  *a3 = 0;
  v5 = String1;
  if ( !String1 )
    return 0;
  v7 = String1;
  v8 = 1;
  if ( *String1 )
  {
    while ( *a3 < 0x32u )
    {
      v9 = *v7;
      LOBYTE(String1) = *v7;
      if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(String1) )
        break;
      v7 = (char *)(v10 + 1);
      *a4++ = v9;
      String1 = v7;
      *a3 = v11 + 1;
      if ( !*v7 )
        goto LABEL_7;
    }
    return 0;
  }
LABEL_7:
  if ( *a3 < 3u
    || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>((unsigned int)((_DWORD)String1 - (_DWORD)v5), v5) )
  {
    return 0;
  }
  return v8;
}
