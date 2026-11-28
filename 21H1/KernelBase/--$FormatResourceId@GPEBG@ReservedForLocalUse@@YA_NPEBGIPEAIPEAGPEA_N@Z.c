/*
 * XREFs of ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1800ECB2C
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800ED500 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x18003D170 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18003DAD8 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatResourceId<unsigned short,unsigned short const *>(
        unsigned __int16 *a1,
        unsigned int a2,
        unsigned int *a3,
        _WORD *a4,
        _BYTE *a5)
{
  unsigned int v5; // r10d
  unsigned __int16 *v7; // r8
  unsigned int v8; // ebx
  const WCHAR *v9; // rdx
  __int16 v10; // cx
  __int64 v11; // r8
  __int64 v12; // r9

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
    while ( v8 < v5 && ReservedForLocalUse::IsCharacterValid<unsigned short>(*v7) )
    {
      *(_WORD *)(v12 + v11) = v10;
      ++v8;
      v7 = (unsigned __int16 *)(v11 + 2);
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
