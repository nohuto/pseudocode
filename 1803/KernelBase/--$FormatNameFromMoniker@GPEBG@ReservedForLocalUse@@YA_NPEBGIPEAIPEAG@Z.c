/*
 * XREFs of ??$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180040840
 * Callers:
 *     ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x1800437B4 (-FormatApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z.c)
 * Callees:
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x1800408C4 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800410B4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatNameFromMoniker<unsigned short,unsigned short const *>(
        _WORD *a1,
        __int64 a2,
        unsigned int *a3)
{
  char v3; // bl
  bool v5; // zf
  _WORD *v6; // rdx
  unsigned int v7; // r10d
  __int64 v8; // rdx
  __int16 v9; // r8
  __int64 v10; // r9
  int v11; // r10d
  const WCHAR *v12; // r11

  v3 = 0;
  v5 = *a1 == 95;
  v6 = a1;
  *a3 = 0;
  if ( !v5 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= 0x32
        || !*v6
        || !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<unsigned short>((unsigned __int16)*v6) )
      {
        return 0;
      }
      *(_WORD *)(v10 + v8) = v9;
      v6 = (_WORD *)(v8 + 2);
      v7 = v11 + 1;
      *a3 = v7;
    }
    while ( *v6 != 95 );
    if ( v7 >= 3 && !(unsigned __int8)ReservedForLocalUse::IsStringProhibited<unsigned short>(v6 - v12, v12) )
      return 1;
  }
  return v3;
}
