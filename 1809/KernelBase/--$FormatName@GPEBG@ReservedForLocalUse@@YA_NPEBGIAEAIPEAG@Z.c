/*
 * XREFs of ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180020700
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180020590 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800E3764 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180021120 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatName<unsigned short,unsigned short const *>(
        LPCWCH lpString1,
        __int64 a2,
        int *a3,
        __int64 a4)
{
  LPCWCH v5; // rax
  __int64 v6; // r9
  int v7; // edx
  WCHAR v8; // r8

  *a3 = 0;
  if ( lpString1 )
  {
    v5 = lpString1;
    if ( *lpString1 )
    {
      v6 = a4 - (_QWORD)lpString1;
      while ( 1 )
      {
        v7 = *a3;
        if ( (unsigned int)*a3 >= 0x32 )
          break;
        v8 = *v5;
        if ( (unsigned __int16)(*v5 - 97) > 0x19u
          && (unsigned __int16)(v8 - 65) > 0x19u
          && (unsigned __int16)(v8 - 45) > 1u
          && (unsigned __int16)(v8 - 48) > 9u )
        {
          break;
        }
        *(LPCWCH)((char *)v5++ + v6) = v8;
        *a3 = v7 + 1;
        if ( !*v5 )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      if ( (unsigned int)*a3 >= 3
        && !(unsigned __int8)ReservedForLocalUse::IsStringProhibited<unsigned short>(v5 - lpString1, lpString1) )
      {
        return 1;
      }
    }
  }
  return 0;
}
