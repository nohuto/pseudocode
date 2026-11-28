/*
 * XREFs of ?ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z @ 0x18053840C
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x180537E24 (--$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateAndCalculateSearchKeyLength(char a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  char v5; // r10
  unsigned int v7; // r11d
  int v8; // ebx
  char v9; // cl
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // ecx
  _BYTE *i; // rdx

  v5 = 0;
  *a4 = 0;
  v7 = 0;
  v8 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v9 = *(_BYTE *)(v7 + a2);
      if ( v9 == 1 )
        break;
      if ( (unsigned __int8)(v9 + 87) <= 6u || (a1 & 2) != 0 && (unsigned __int8)(v9 + 64) <= 0x2Fu )
        v10 = 3;
      else
        v10 = 2;
      v7 += v10;
      if ( v10 + (unsigned int)((a1 & 4) != 0) <= 3 )
        v11 = v10 + ((a1 & 4) != 0);
      else
        v11 = 3;
      v8 += v11;
      if ( v7 >= a3 )
        return (v8 + 1) & (unsigned int)-(v5 != 0);
    }
    v12 = v7 + 1;
    *a4 = v7 + 1;
    if ( v7 + 1 < a3 )
    {
      for ( i = (_BYTE *)(a2 + v12); *i != 1; ++i )
      {
        if ( ++v12 >= a3 )
          return (v8 + 1) & (unsigned int)-(v5 != 0);
      }
      v5 = 1;
      *a5 = v12 - 1;
    }
  }
  return (v8 + 1) & (unsigned int)-(v5 != 0);
}
