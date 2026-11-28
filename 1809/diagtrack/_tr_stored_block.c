/*
 * XREFs of _tr_stored_block @ 0x1801E1D68
 * Callers:
 *     deflate @ 0x1801DDBB8 (deflate.c)
 *     _tr_flush_block @ 0x1801E1984 (_tr_flush_block.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tr_stored_block(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  int v5; // ecx
  __int64 v6; // rax
  __int16 v7; // r10
  __int64 v8; // rcx
  __int16 v9; // r10
  __int16 v10; // r9

  v5 = *(_DWORD *)(a1 + 5908);
  if ( v5 <= 13 )
  {
    v10 = *(_WORD *)(a1 + 5904) | (a4 << v5);
    *(_DWORD *)(a1 + 5908) = v5 + 3;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 16);
    v7 = a4 << v5;
    v8 = *(unsigned int *)(a1 + 40);
    v9 = *(_WORD *)(a1 + 5904) | v7;
    *(_WORD *)(a1 + 5904) = v9;
    *(_BYTE *)(v8 + v6) = v9;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    LOWORD(v6) = *(_WORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 13;
    v10 = a4 >> (16 - v6);
  }
  *(_WORD *)(a1 + 5904) = v10;
  return copy_block(a1, a2);
}
