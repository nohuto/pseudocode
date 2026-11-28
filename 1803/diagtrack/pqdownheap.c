/*
 * XREFs of pqdownheap @ 0x18018B0A0
 * Callers:
 *     build_tree @ 0x18018A648 (build_tree.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall pqdownheap(__int64 a1, __int64 a2, int a3)
{
  int v3; // r9d
  __int64 v5; // r11
  __int64 v6; // rdi
  __int64 v7; // rsi
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // r10
  __int64 v10; // rdi
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // dx
  __int64 v13; // rax
  int v14; // eax
  __int64 result; // rax

  v3 = 2 * a3;
  v5 = *(int *)(a1 + 4LL * a3 + 2976);
  while ( 1 )
  {
    v14 = *(_DWORD *)(a1 + 5268);
    if ( v3 > v14 )
      break;
    if ( v3 < v14 )
    {
      v6 = *(int *)(a1 + 4LL * (v3 + 1) + 2976);
      v7 = *(int *)(a1 + 4LL * v3 + 2976);
      v8 = *(_WORD *)(a2 + 4 * v6);
      v9 = *(_WORD *)(a2 + 4 * v7);
      if ( v8 < v9 || v8 == v9 && *(_BYTE *)(v6 + a1 + 5276) <= *(_BYTE *)(v7 + a1 + 5276) )
        ++v3;
    }
    v10 = *(int *)(a1 + 4LL * v3 + 2976);
    v11 = *(_WORD *)(a2 + 4 * v5);
    v12 = *(_WORD *)(a2 + 4 * v10);
    if ( v11 < v12 || v11 == v12 && *(_BYTE *)(a1 + v5 + 5276) <= *(_BYTE *)(v10 + a1 + 5276) )
      break;
    v13 = a3;
    a3 = v3;
    v3 *= 2;
    *(_DWORD *)(a1 + 4 * v13 + 2976) = v10;
  }
  result = a3;
  *(_DWORD *)(a1 + 4LL * a3 + 2976) = v5;
  return result;
}
