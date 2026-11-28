/*
 * XREFs of _tr_stored_block @ 0x1801ECD2C
 * Callers:
 *     deflate @ 0x1801E97F8 (deflate.c)
 *     _tr_flush_block @ 0x1801EC940 (_tr_flush_block.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tr_stored_block(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  int v6; // ecx
  __int16 v7; // r11
  __int64 v8; // rdx
  __int16 v9; // ax
  __int64 v10; // rcx
  __int16 v11; // ax
  __int16 v12; // ax
  __int16 v13; // r9

  v6 = *(_DWORD *)(a1 + 5908);
  v7 = *(_WORD *)(a1 + 5904);
  if ( v6 <= 13 )
  {
    *(_DWORD *)(a1 + 5908) = v6 + 3;
    v13 = v7 | (a4 << v6);
  }
  else
  {
    v8 = *(unsigned int *)(a1 + 40);
    v9 = a4 << v6;
    v10 = *(_QWORD *)(a1 + 16);
    v11 = v7 | v9;
    *(_WORD *)(a1 + 5904) = v11;
    *(_BYTE *)(v8 + v10) = v11;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    v12 = *(_WORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 13;
    v13 = a4 >> (16 - v12);
  }
  *(_WORD *)(a1 + 5904) = v13;
  return copy_block(a1, a2);
}
