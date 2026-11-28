/*
 * XREFs of ??$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z @ 0x1800E2D20
 * Callers:
 *     ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z @ 0x1800E32E0 (-FormatApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1800E2FFC (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1800E30B0 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatNameFromMoniker<char,char const *>(
        _BYTE *a1,
        __int64 a2,
        _DWORD *a3,
        _BYTE *a4)
{
  _BYTE *v5; // rax
  unsigned int v6; // r9d
  _BYTE *v7; // rsi
  char v8; // bl
  char v9; // r8
  int v10; // r9d
  ReservedForLocalUse *v11; // r10
  unsigned int *v12; // r11
  bool v13; // zf

  *a3 = 0;
  v5 = a1;
  if ( *a1 == 95 )
    return 0;
  v6 = 0;
  v7 = a1;
  v8 = 1;
  do
  {
    if ( v6 >= 0x32 )
      return 0;
    if ( !*v5 )
      return 0;
    LOBYTE(a1) = *v5;
    if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(a1) )
      return 0;
    *a4 = v9;
    v5 = v7 + 1;
    ++a4;
    v7 = v5;
    v6 = v10 + 1;
    v13 = *v5 == 95;
    *v12 = v6;
  }
  while ( !v13 );
  if ( v6 < 3
    || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>(
                          (char *)(unsigned int)((_DWORD)v5 - (_DWORD)v11),
                          v11) )
  {
    return 0;
  }
  return v8;
}
