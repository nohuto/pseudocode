/*
 * XREFs of sub_1805361E0 @ 0x1805361E0
 * Callers:
 *     sub_1805366C0 @ 0x1805366C0 (sub_1805366C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805361E0(__int64 a1, int a2, int a3)
{
  int *v3; // r11
  unsigned int v4; // r10d
  int v6; // edx
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // r8
  int v13; // edx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // ecx
  int v18; // edx
  int v19; // ecx
  int v20; // eax
  int *v21; // rax
  int v22; // ecx
  int v23; // r8d
  int v24; // edx

  v3 = *(int **)(a1 + 48);
  v4 = 0;
  *(_DWORD *)(a1 + 40) = 0;
  if ( !a2 )
  {
    v19 = *(_DWORD *)(a1 + 36);
    v20 = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 40) = v19 - v20;
    if ( a3 && v19 - v20 >= 0 )
    {
      v19 = v20 - 2;
      *(_DWORD *)(a1 + 36) = v20 - 2;
    }
    if ( v19 > v20 )
      return v4;
    v18 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 4LL) - v19;
LABEL_24:
    v3[1] = v18;
    v4 = 1;
    v21 = *(int **)(a1 + 64);
    v22 = *v3;
    v23 = *(_DWORD *)(a1 + 32);
    if ( *v3 <= *v21 )
      v22 = *v21;
    *v3 = v22;
    v24 = v21[2];
    if ( v23 + v22 >= v24 )
      *v3 = v24 - v23 - 1;
    return v4;
  }
  v6 = a2 - 1;
  if ( !v6 )
  {
    v16 = *(_DWORD *)(a1 + 36);
    v17 = *(_DWORD *)(a1 + 12);
    *(_DWORD *)(a1 + 40) = v16 - v17;
    if ( a3 && v16 - v17 >= 0 )
    {
      v16 = v17 - 2;
      *(_DWORD *)(a1 + 36) = v17 - 2;
    }
    if ( v16 > v17 )
      return v4;
    v18 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 12LL);
    goto LABEL_24;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    if ( v7 != 1 || *(_DWORD *)(a1 + 32) > *(_DWORD *)(a1 + 8) && !a3 )
      return v4;
    v8 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL) - *(_DWORD *)(a1 + 16);
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 32);
    if ( v9 > *(_DWORD *)a1 && !a3 )
      return v4;
    v8 = **(_DWORD **)(a1 + 56) + ~v9;
  }
  *v3 = v8;
  v4 = 1;
  v10 = *(_QWORD *)(a1 + 56);
  v11 = *(_DWORD *)(a1 + 20);
  v12 = *(_QWORD *)(a1 + 64);
  v13 = *(_DWORD *)(a1 + 36);
  v14 = *(_DWORD *)(v10 + 4) - v11;
  v3[1] = v14;
  if ( v13 + v14 >= *(_DWORD *)(v12 + 12) )
  {
    v15 = v11 + *(_DWORD *)(v10 + 12) - v13;
    v3[1] = v15;
    if ( v15 < *(_DWORD *)(v12 + 4) )
      v3[1] = *(_DWORD *)(v12 + 12) - v13 - 1;
  }
  return v4;
}
