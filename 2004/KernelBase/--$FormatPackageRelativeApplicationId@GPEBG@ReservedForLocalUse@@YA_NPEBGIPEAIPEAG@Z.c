/*
 * XREFs of ??$FormatPackageRelativeApplicationId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x18003F2BC
 * Callers:
 *     ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x18003D5B4 (-FormatApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::FormatPackageRelativeApplicationId<unsigned short,unsigned short const *>(
        _WORD *a1,
        __int64 a2,
        unsigned int *a3,
        _WORD *a4)
{
  unsigned int v4; // edx
  unsigned int v7; // eax
  int v8; // r9d
  const char *v9; // r8
  char v10; // al
  unsigned int v12; // eax

  v4 = 0;
  *a3 = 0;
  if ( *a1 )
  {
    v7 = 0;
    do
    {
      if ( v7 > 0x3F )
        return 0;
      v8 = (unsigned __int16)*a1;
      v9 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.";
      v10 = 97;
      while ( v8 != v10 )
      {
        v10 = *++v9;
        if ( !*v9 )
          return 0;
      }
      v12 = *a3;
      ++a1;
      *a4++ = v8;
      v7 = v12 + 1;
      *a3 = v7;
    }
    while ( *a1 );
    v4 = v7;
  }
  return v4 != 0;
}
