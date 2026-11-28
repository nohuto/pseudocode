/*
 * XREFs of ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x18010F2E8
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18010FCC0 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18003B61C (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x18003E790 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatResourceId<unsigned short,unsigned short const *>(
        _WORD *a1,
        unsigned int a2,
        unsigned int *a3,
        _WORD *a4,
        _BYTE *a5)
{
  unsigned int v5; // r10d
  _WORD *v7; // r8
  unsigned int v8; // ebx
  const WCHAR *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int16 v12; // r11

  v5 = a2;
  *a5 = 0;
  if ( !a1 || !*a1 )
  {
    *a3 = 0;
    return 1;
  }
  if ( *a1 != 126 || a1[1] )
  {
    v7 = a1;
    v8 = 0;
    if ( a2 >= 0x1E )
      v5 = 30;
    while ( v8 < v5 && ReservedForLocalUse::IsCharacterValid<unsigned short>((unsigned __int16)*v7) )
    {
      *(_WORD *)(v11 + v10) = v12;
      ++v8;
      v7 = (_WORD *)(v10 + 2);
      if ( !*v7 )
      {
        if ( ReservedForLocalUse::IsStringProhibited<unsigned short>(v8, v9) )
          return 0;
        *a3 = v8;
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
  return 1;
}
