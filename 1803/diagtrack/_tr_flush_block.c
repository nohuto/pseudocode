/*
 * XREFs of _tr_flush_block @ 0x18018A1D0
 * Callers:
 *     deflate_fast @ 0x180188B00 (deflate_fast.c)
 *     deflate_slow @ 0x180188EB0 (deflate_slow.c)
 *     deflate_stored @ 0x180189360 (deflate_stored.c)
 * Callees:
 *     _tr_stored_block @ 0x18018A458 (_tr_stored_block.c)
 *     bi_windup @ 0x18018A578 (bi_windup.c)
 *     build_bl_tree @ 0x18018A5D0 (build_bl_tree.c)
 *     build_tree @ 0x18018A648 (build_tree.c)
 *     compress_block @ 0x18018A890 (compress_block.c)
 *     init_block @ 0x18018B030 (init_block.c)
 *     send_all_trees @ 0x18018B298 (send_all_trees.c)
 *     set_data_type @ 0x18018BA54 (set_data_type.c)
 */

__int64 __fastcall tr_flush_block(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v4; // r10d
  unsigned int v9; // edx
  unsigned int v10; // r8d
  int v11; // ecx
  __int16 v12; // r9
  unsigned __int16 v13; // r8
  __int64 v14; // rax
  __int16 v15; // dx
  __int64 v16; // rcx
  __int16 v17; // dx
  __int16 v18; // r8
  void *v19; // rdx
  void *v20; // r8
  unsigned __int16 v21; // r8
  __int64 v22; // rax
  __int16 v23; // dx
  __int64 v24; // rcx
  __int16 v25; // dx
  __int16 v26; // r8
  __int64 result; // rax

  v4 = 0;
  if ( *(int *)(a1 + 164) <= 0 )
  {
    v9 = a3 + 5;
    v10 = a3 + 5;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 48) == 2 )
      set_data_type();
    build_tree(a1, a1 + 2872);
    build_tree(a1, a1 + 2896);
    v4 = build_bl_tree(a1);
    v9 = (unsigned int)(*(_DWORD *)(a1 + 5884) + 10) >> 3;
    v10 = v9;
    if ( v9 > (unsigned int)(*(_DWORD *)(a1 + 5880) + 10) >> 3 )
      v10 = (unsigned int)(*(_DWORD *)(a1 + 5880) + 10) >> 3;
  }
  if ( a3 + 4 <= v10 && a2 )
  {
    tr_stored_block(a1, a2, a3, a4);
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 5900);
    v12 = *(_WORD *)(a1 + 5896);
    if ( v9 == v10 )
    {
      v13 = a4 + 2;
      if ( v11 <= 13 )
      {
        *(_DWORD *)(a1 + 5900) = v11 + 3;
        v18 = v12 | (v13 << v11);
      }
      else
      {
        v14 = *(_QWORD *)(a1 + 16);
        v15 = v13 << v11;
        v16 = *(int *)(a1 + 40);
        v17 = v12 | v15;
        *(_WORD *)(a1 + 5896) = v17;
        *(_BYTE *)(v16 + v14) = v17;
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        LOWORD(v16) = 16 - *(_WORD *)(a1 + 5900);
        *(_DWORD *)(a1 + 5900) -= 13;
        ++*(_DWORD *)(a1 + 40);
        v18 = v13 >> v16;
      }
      *(_WORD *)(a1 + 5896) = v18;
      v19 = &unk_18024EF60;
      v20 = &unk_18024EC90;
    }
    else
    {
      v21 = a4 + 4;
      if ( v11 <= 13 )
      {
        *(_DWORD *)(a1 + 5900) = v11 + 3;
        v26 = v12 | (v21 << v11);
      }
      else
      {
        v22 = *(_QWORD *)(a1 + 16);
        v23 = v21 << v11;
        v24 = *(int *)(a1 + 40);
        v25 = v12 | v23;
        *(_WORD *)(a1 + 5896) = v25;
        *(_BYTE *)(v24 + v22) = v25;
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        LOWORD(v24) = 16 - *(_WORD *)(a1 + 5900);
        *(_DWORD *)(a1 + 5900) -= 13;
        ++*(_DWORD *)(a1 + 40);
        v26 = v21 >> v24;
      }
      *(_WORD *)(a1 + 5896) = v26;
      send_all_trees(
        a1,
        (unsigned int)(*(_DWORD *)(a1 + 2880) + 1),
        (unsigned int)(*(_DWORD *)(a1 + 2904) + 1),
        (unsigned int)(v4 + 1));
      v20 = (void *)(a1 + 2472);
      v19 = (void *)(a1 + 180);
    }
    compress_block(a1, v19, v20);
  }
  result = init_block(a1);
  if ( a4 )
    return bi_windup();
  return result;
}
