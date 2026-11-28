/*
 * XREFs of ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x1800CFE98
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x1800D04FC (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1800CFFB0 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1800D0050 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatResourceId<char,char const *>(
        char *a1,
        unsigned int a2,
        unsigned int *a3,
        _BYTE *a4,
        _BYTE *a5)
{
  _BYTE *v7; // rcx
  unsigned int v8; // r11d
  char *v10; // r8
  unsigned int v11; // ebx
  char v12; // si
  __int64 v13; // r8
  __int64 v14; // r9
  char *v15; // r10

  v7 = a5;
  v8 = a2;
  *a5 = 0;
  if ( a1 && *a1 )
  {
    if ( *a1 != 126 || a1[1] )
    {
      v10 = a1;
      if ( a2 >= 0x1E )
        v8 = 30;
      v11 = 0;
      while ( v11 < v8 )
      {
        v12 = *v10;
        LOBYTE(v7) = *v10;
        if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(v7) )
          break;
        *(_BYTE *)(v14 + v13) = v12;
        ++v11;
        v10 = (char *)(v13 + 1);
        if ( !*v10 )
        {
          if ( (unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>(v11, v15) )
            return 0;
          *a3 = v11;
          return 1;
        }
      }
      return 0;
    }
    if ( !a2 )
      return 0;
    *a4 = 126;
    *a3 = 1;
    *a5 = 1;
  }
  else
  {
    *a3 = 0;
  }
  return 1;
}
