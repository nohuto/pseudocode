/*
 * XREFs of sub_1802AEA3C @ 0x1802AEA3C
 * Callers:
 *     sub_1802ADE20 @ 0x1802ADE20 (sub_1802ADE20.c)
 * Callees:
 *     sub_1802AF0C4 @ 0x1802AF0C4 (sub_1802AF0C4.c)
 */

__int64 __fastcall sub_1802AEA3C(__int64 a1, __int64 a2, unsigned int *a3)
{
  signed int v6; // r9d
  int v7; // r11d
  unsigned __int64 v8; // r10
  int v9; // r8d
  unsigned __int64 v10; // rax
  unsigned int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // eax

  v6 = sub_1802AF0C4();
  if ( v6 >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 32);
    v8 = -1LL;
    v9 = -1;
    if ( !v7 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 2 * v10) );
      v7 = -1;
      if ( v10 <= 0xFFFFFFFF )
        v7 = v10;
      *(_DWORD *)(a1 + 32) = v7;
      v6 = v10 > 0xFFFFFFFF ? 0x80070216 : 0;
    }
    if ( v6 >= 0 )
    {
      v11 = *a3;
      v12 = -1;
      v13 = v7 + *a3 + 1;
      if ( v13 >= *a3 )
        v12 = v7 + *a3 + 1;
      v6 = v13 < v11 ? 0x80070216 : 0;
      *a3 = v12;
      if ( v13 >= v11 )
      {
        do
          ++v8;
        while ( *(_WORD *)(a2 + 2 * v8) );
        if ( v8 > 0xFFFFFFFF || (int)v8 + 1 < (unsigned int)v8 )
        {
          return (unsigned int)-2147024362;
        }
        else
        {
          v14 = v12 + v8 + 1;
          if ( v14 >= v12 )
            v9 = v12 + v8 + 1;
          v6 = v14 < v12 ? 0x80070216 : 0;
          *a3 = v9;
        }
      }
    }
  }
  return (unsigned int)v6;
}
