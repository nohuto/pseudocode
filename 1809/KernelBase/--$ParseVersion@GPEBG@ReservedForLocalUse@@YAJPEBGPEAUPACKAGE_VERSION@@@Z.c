/*
 * XREFs of ??$ParseVersion@GPEBG@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z @ 0x180021EB8
 * Callers:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180021260 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::ParseVersion<unsigned short,unsigned short const *>(char *a1, _WORD *a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // r10d
  char *v5; // r9
  int v6; // eax
  char *v7; // r9
  unsigned int v8; // ecx
  char *v9; // rdx
  int v10; // eax
  unsigned int v11; // ecx
  char *v12; // r9
  char *v13; // rdx
  int v14; // eax
  unsigned int v15; // ecx
  char *v16; // r10
  char *v17; // rdx
  int v18; // eax

  v2 = 0;
  v4 = 0;
  v5 = a1;
  if ( *(_WORD *)a1 != 46 )
  {
    while ( (__int64)((v5 - a1) & 0xFFFFFFFFFFFFFFFEuLL) < 10 && (unsigned __int16)(*(_WORD *)v5 - 48) <= 9u )
    {
      v6 = *(unsigned __int16 *)v5;
      v5 += 2;
      v4 = v6 + 2 * (5 * v4 - 24);
      if ( *(_WORD *)v5 == 46 )
      {
        if ( v4 > 0xFFFF )
          return 87;
        goto LABEL_6;
      }
    }
    return 87;
  }
LABEL_6:
  a2[3] = v4;
  v7 = &a1[2 * (unsigned int)((v5 - a1) >> 1) + 2];
  v8 = 0;
  v9 = v7;
  if ( *(_WORD *)v7 != 46 )
  {
    while ( (__int64)((v9 - v7) & 0xFFFFFFFFFFFFFFFEuLL) < 10 && (unsigned __int16)(*(_WORD *)v9 - 48) <= 9u )
    {
      v10 = *(unsigned __int16 *)v9;
      v9 += 2;
      v8 = v10 + 2 * (5 * v8 - 24);
      if ( *(_WORD *)v9 == 46 )
      {
        if ( v8 > 0xFFFF )
          return 87;
        goto LABEL_11;
      }
    }
    return 87;
  }
LABEL_11:
  a2[2] = v8;
  v11 = 0;
  v12 = &v7[2 * (unsigned int)((v9 - v7) >> 1) + 2];
  v13 = v12;
  if ( *(_WORD *)v12 != 46 )
  {
    while ( (__int64)((v13 - v12) & 0xFFFFFFFFFFFFFFFEuLL) < 10 && (unsigned __int16)(*(_WORD *)v13 - 48) <= 9u )
    {
      v14 = *(unsigned __int16 *)v13;
      v13 += 2;
      v11 = v14 + 2 * (5 * v11 - 24);
      if ( *(_WORD *)v13 == 46 )
      {
        if ( v11 > 0xFFFF )
          return 87;
        goto LABEL_16;
      }
    }
    return 87;
  }
LABEL_16:
  a2[1] = v11;
  v15 = 0;
  v17 = &v12[2 * (unsigned int)((v13 - v12) >> 1) + 2];
  v16 = v17;
  if ( *(_WORD *)v17 != 95 )
  {
    while ( (__int64)((v17 - v16) & 0xFFFFFFFFFFFFFFFEuLL) < 10 && (unsigned __int16)(*(_WORD *)v17 - 48) <= 9u )
    {
      v18 = *(unsigned __int16 *)v17;
      v17 += 2;
      v15 = v18 + 2 * (5 * v15 - 24);
      if ( *(_WORD *)v17 == 95 )
      {
        if ( v15 > 0xFFFF )
          return 87;
        goto LABEL_21;
      }
    }
    return 87;
  }
LABEL_21:
  *a2 = v15;
  return v2;
}
