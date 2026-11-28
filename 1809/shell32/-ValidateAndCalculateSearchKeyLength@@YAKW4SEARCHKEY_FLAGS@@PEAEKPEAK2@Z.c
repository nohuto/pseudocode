/*
 * XREFs of ?ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z @ 0x180536AE8
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x1805364E4 (--$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateAndCalculateSearchKeyLength(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4,
        _DWORD *a5)
{
  __int64 v5; // r10
  char v7; // r11
  int v8; // ebx
  char v9; // cl
  int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  _BYTE *i; // rdx

  v5 = 0LL;
  *a4 = 0;
  v7 = 0;
  v8 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v9 = *(_BYTE *)(v5 + a2);
      if ( v9 == 1 )
        break;
      if ( (unsigned __int8)(v9 + 87) <= 6u || (a1 & 2) != 0 && (unsigned __int8)(v9 + 64) <= 0x2Fu )
        v10 = 3;
      else
        v10 = 2;
      v5 = (unsigned int)(v10 + v5);
      v11 = ((a1 >> 2) & 1) + v10;
      if ( v11 > 3 )
        v11 = 3;
      v8 += v11;
      if ( (unsigned int)v5 >= a3 )
        return (v8 + 1) & (unsigned int)-(v7 != 0);
    }
    v12 = v5 + 1;
    *a4 = v5 + 1;
    if ( (int)v5 + 1 < a3 )
    {
      for ( i = (_BYTE *)(v12 + a2); *i != 1; ++i )
      {
        if ( ++v12 >= a3 )
          return (v8 + 1) & (unsigned int)-(v7 != 0);
      }
      v7 = 1;
      *a5 = v12 - 1;
    }
  }
  return (v8 + 1) & (unsigned int)-(v7 != 0);
}
