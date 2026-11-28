/*
 * XREFs of ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x1800E2C90
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x1800E3478 (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x1800E3584 (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1800E2FFC (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1800E30B0 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatName<char,char const *>(
        ReservedForLocalUse *this,
        __int64 a2,
        _DWORD *a3,
        _BYTE *a4)
{
  ReservedForLocalUse *v5; // r10
  ReservedForLocalUse *v6; // r11
  char v7; // bl
  char v8; // si
  int v9; // r9d
  __int64 v10; // r11

  *a3 = 0;
  v5 = this;
  if ( !this )
    return 0;
  v6 = this;
  v7 = 1;
  if ( *(_BYTE *)this )
  {
    while ( *a3 < 0x32u )
    {
      v8 = *(_BYTE *)v6;
      LOBYTE(this) = *(_BYTE *)v6;
      if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(this) )
        break;
      v6 = (ReservedForLocalUse *)(v10 + 1);
      *a4++ = v8;
      this = v6;
      *a3 = v9 + 1;
      if ( !*(_BYTE *)v6 )
        goto LABEL_6;
    }
    return 0;
  }
LABEL_6:
  if ( *a3 < 3u
    || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>(
                          (char *)(unsigned int)((_DWORD)this - (_DWORD)v5),
                          v5) )
  {
    return 0;
  }
  return v7;
}
