/*
 * XREFs of ?ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z @ 0x180563018
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x180562A38 (--$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z.c)
 * Callees:
 *     ?GetPrimaryWeightLength@@YAKW4SEARCHKEY_FLAGS@@E@Z @ 0x180562F28 (-GetPrimaryWeightLength@@YAKW4SEARCHKEY_FLAGS@@E@Z.c)
 */

__int64 __fastcall ValidateAndCalculateSearchKeyLength(char a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  int v5; // r10d
  unsigned int v8; // r11d
  int v9; // ebx
  char v10; // dl
  int PrimaryWeightLength; // eax
  int v12; // r11d
  int v13; // ecx
  int v14; // edx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ecx
  _BYTE *i; // rdx

  LOBYTE(v5) = 0;
  *a4 = 0;
  v8 = 0;
  v9 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v10 = *(_BYTE *)(v8 + a2);
      if ( v10 == 1 )
        break;
      PrimaryWeightLength = GetPrimaryWeightLength(a1, v10);
      v8 = PrimaryWeightLength + v12;
      v13 = v5;
      v14 = PrimaryWeightLength;
      LOBYTE(v13) = (a1 & 4) != 0;
      if ( (unsigned int)(PrimaryWeightLength + v13) <= 3 )
      {
        v16 = v5;
        LOBYTE(v16) = (a1 & 4) != 0;
        v15 = v14 + v16;
      }
      else
      {
        v15 = 3;
      }
      v9 += v15;
      if ( v8 >= a3 )
        return (v9 + 1) & (unsigned int)-((_BYTE)v5 != 0);
    }
    v17 = v8 + 1;
    *a4 = v8 + 1;
    if ( v8 + 1 < a3 )
    {
      for ( i = (_BYTE *)(a2 + v17); *i != 1; ++i )
      {
        if ( ++v17 >= a3 )
          return (v9 + 1) & (unsigned int)-((_BYTE)v5 != 0);
      }
      LOBYTE(v5) = 1;
      *a5 = v17 - 1;
    }
  }
  return (v9 + 1) & (unsigned int)-((_BYTE)v5 != 0);
}
