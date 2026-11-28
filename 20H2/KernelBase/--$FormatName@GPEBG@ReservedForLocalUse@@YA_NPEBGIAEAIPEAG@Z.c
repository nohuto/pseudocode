/*
 * XREFs of ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x18010F118
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18010FCC0 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18003B61C (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x18003E790 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatName<unsigned short,unsigned short const *>(
        LPCWCH lpString1,
        __int64 a2,
        _DWORD *a3)
{
  char v3; // bl
  const WCHAR *v4; // r10
  LPCWCH v5; // rdx
  WCHAR v6; // di
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // r11d

  v3 = 0;
  v4 = lpString1;
  *a3 = 0;
  if ( !lpString1 )
    return 0;
  v5 = lpString1;
  if ( *lpString1 )
  {
    while ( *a3 < 0x32u )
    {
      v6 = *v5;
      if ( !ReservedForLocalUse::IsCharacterValid<unsigned short>(*v5) )
        break;
      *(_WORD *)(v8 + v7) = v6;
      v5 = (LPCWCH)(v7 + 2);
      *a3 = v9 + 1;
      if ( !*v5 )
        goto LABEL_6;
    }
    return 0;
  }
LABEL_6:
  if ( *a3 >= 3u && !ReservedForLocalUse::IsStringProhibited<unsigned short>((unsigned int)(v5 - v4), v4) )
    return 1;
  return v3;
}
