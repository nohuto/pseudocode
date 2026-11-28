/*
 * XREFs of _tr_stored_block @ 0x18018A458
 * Callers:
 *     deflate @ 0x18018846C (deflate.c)
 *     _tr_flush_block @ 0x18018A1D0 (_tr_flush_block.c)
 * Callees:
 *     copy_block @ 0x18018ACD0 (copy_block.c)
 */

__int64 __fastcall tr_stored_block(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  int v5; // ecx
  __int16 v6; // bx
  __int64 v7; // rax
  __int16 v8; // r10
  __int64 v9; // rcx
  __int16 v10; // r10
  __int16 v11; // r9

  v5 = *(_DWORD *)(a1 + 5900);
  v6 = *(_WORD *)(a1 + 5896);
  if ( v5 <= 13 )
  {
    *(_DWORD *)(a1 + 5900) = v5 + 3;
    v11 = v6 | (a4 << v5);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 16);
    v8 = a4 << v5;
    v9 = *(int *)(a1 + 40);
    v10 = v6 | v8;
    *(_WORD *)(a1 + 5896) = v10;
    *(_BYTE *)(v9 + v7) = v10;
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    LOWORD(v9) = 16 - *(_WORD *)(a1 + 5900);
    *(_DWORD *)(a1 + 5900) -= 13;
    ++*(_DWORD *)(a1 + 40);
    v11 = a4 >> v9;
  }
  *(_WORD *)(a1 + 5896) = v11;
  return copy_block(a1, a2);
}
