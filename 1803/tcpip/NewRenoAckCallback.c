/*
 * XREFs of NewRenoAckCallback @ 0x1C01112B0
 * Callers:
 *     NewRenoNotifyEvent @ 0x1C01115D0 (NewRenoNotifyEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NewRenoAckCallback(__int64 a1, __int64 a2, int **a3)
{
  unsigned int v3; // ebx
  int *v5; // rdi
  unsigned int v6; // edx
  unsigned int v7; // r10d
  int v8; // esi
  unsigned int v9; // r11d
  unsigned int v10; // ecx
  int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  int *v14; // rcx
  int v15; // eax
  unsigned int v16; // r8d

  v3 = 1;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v14 = *a3;
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 36) < 0 )
    {
      v16 = *(_DWORD *)(a2 + 4);
      if ( *v14 < v16 )
        return 0LL;
      v15 = *v14 + *(_DWORD *)(a2 + 8) - v16;
    }
    else
    {
      v15 = *a3[1];
    }
    *v14 = v15;
    return 0LL;
  }
  v5 = *a3;
  v6 = *(_DWORD *)(a2 + 16);
  v7 = **a3;
  if ( v7 < v6 )
  {
    v8 = *(_DWORD *)(a2 + 8);
    v9 = *(_DWORD *)(a2 + 4);
    v10 = 8 * v8;
    v11 = 8 * v8;
    if ( v7 >= *a3[1] )
    {
      if ( v10 >= v9 )
        v11 = *(_DWORD *)(a2 + 4);
      if ( v8 * v11 / v7 > 1 )
      {
        if ( v10 >= v9 )
          v10 = *(_DWORD *)(a2 + 4);
        v3 = v8 * v10 / v7;
      }
      *v5 = v7 + v3;
      v13 = *(_DWORD *)(a2 + 16);
      if ( **a3 > v13 )
        **a3 = v13;
    }
    else
    {
      if ( v10 >= v9 )
        v11 = *(_DWORD *)(a2 + 4);
      if ( v7 + v11 >= v6 )
      {
        v12 = v6;
      }
      else
      {
        if ( v10 >= v9 )
          v10 = *(_DWORD *)(a2 + 4);
        v12 = v7 + v10;
      }
      *v5 = v12;
    }
  }
  return 0LL;
}
