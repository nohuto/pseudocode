/*
 * XREFs of _tr_flush_block @ 0x1801E1984
 * Callers:
 *     deflate_common @ 0x1801DE79C (deflate_common.c)
 *     deflate_fast @ 0x1801DEBA0 (deflate_fast.c)
 *     deflate_huff @ 0x1801DEF5C (deflate_huff.c)
 *     deflate_slow @ 0x1801DF0D0 (deflate_slow.c)
 *     deflate_stored @ 0x1801DF590 (deflate_stored.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _tr_stored_block @ 0x1801E1D68 (_tr_stored_block.c)
 *     bi_windup @ 0x1801E1E84 (bi_windup.c)
 *     build_bl_tree @ 0x1801E1EE4 (build_bl_tree.c)
 *     build_tree @ 0x1801E1F64 (build_tree.c)
 *     detect_data_type @ 0x1801E2254 (detect_data_type.c)
 *     init_block @ 0x1801E259C (init_block.c)
 *     send_all_trees @ 0x1801E27E8 (send_all_trees.c)
 */

__int64 __fastcall tr_flush_block(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v8; // r10d
  unsigned int v9; // r9d
  unsigned int v10; // ecx
  int v11; // eax
  __int64 v12; // r10
  int *v13; // rsi
  int v14; // ecx
  _WORD *v15; // r14
  _DWORD *v16; // rdi
  unsigned __int16 v17; // r8
  __int64 v18; // rax
  __int16 v19; // dx
  __int64 v20; // rcx
  __int16 v21; // dx
  __int16 v22; // r8
  unsigned __int16 v23; // r8
  int v24; // r9d
  __int16 v25; // dx
  __int64 v26; // rcx
  __int64 v27; // rax
  char v28; // r15
  __int16 v29; // r8
  int v30; // ecx
  _DWORD *v31; // rsi
  int v32; // ecx
  __int16 *v33; // r14
  _DWORD *v34; // rdi
  unsigned __int16 v35; // r8
  __int64 v36; // rax
  __int16 v37; // dx
  __int64 v38; // rcx
  __int16 v39; // dx
  __int16 v40; // r8
  __int16 v41; // dx
  __int64 result; // rax

  v8 = 0;
  if ( *(int *)(a1 + 172) > 0 || *(_DWORD *)(a1 + 176) == 3 )
  {
    if ( *(_DWORD *)(*(_QWORD *)a1 + 72LL) == 2 )
    {
      v11 = detect_data_type();
      *(_DWORD *)(v12 + 72) = v11;
    }
    build_tree(a1, a1 + 2880);
    build_tree(a1, a1 + 2904);
    v8 = build_bl_tree(a1);
    v10 = (unsigned int)(*(_DWORD *)(a1 + 5888) + 10) >> 3;
    v9 = (unsigned int)(*(_DWORD *)(a1 + 5892) + 10) >> 3;
    if ( v9 <= v10 )
      v10 = (unsigned int)(*(_DWORD *)(a1 + 5892) + 10) >> 3;
  }
  else
  {
    v9 = a3 + 5;
    v10 = a3 + 5;
  }
  if ( a3 + 4 <= v10 && a2 )
  {
    tr_stored_block(a1, a2, a3, a4);
  }
  else if ( *(_DWORD *)(a1 + 176) == 4 || v9 == v10 )
  {
    v31 = (_DWORD *)(a1 + 5908);
    v32 = *(_DWORD *)(a1 + 5908);
    v33 = (__int16 *)(a1 + 5904);
    v34 = (_DWORD *)(a1 + 40);
    v35 = a4 + 2;
    if ( v32 <= 13 )
    {
      v40 = *v33 | (v35 << v32);
      *v31 = v32 + 3;
    }
    else
    {
      v36 = *(_QWORD *)(a1 + 16);
      v37 = v35 << v32;
      v38 = (unsigned int)*v34;
      v39 = *v33 | v37;
      *v33 = v39;
      *(_BYTE *)(v38 + v36) = v39;
      *(_BYTE *)((unsigned int)++*v34 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      LOWORD(v36) = *(_WORD *)v31;
      ++*v34;
      *v31 -= 13;
      v40 = v35 >> (16 - v36);
    }
    *v33 = v40;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, __int64, void *, void *, _QWORD, __int64))g_pfnIppsDeflateHuff_8u)(
      *(_QWORD *)(a1 + 5864),
      *(_QWORD *)(a1 + 5880),
      *(unsigned int *)(a1 + 5876),
      a1 + 5904,
      a1 + 5908,
      &unk_1802CF860,
      &unk_1802CF7E0,
      *(_QWORD *)(a1 + 16),
      a1 + 40);
    v41 = *v33;
    if ( (int)*v31 <= 9 )
    {
      *v31 += 7;
    }
    else
    {
      *(_BYTE *)((unsigned int)(*v34)++ + *(_QWORD *)(a1 + 16)) = v41;
      *(_BYTE *)((unsigned int)*v34 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      v41 = 0;
      ++*v34;
      *v31 -= 9;
    }
    *v33 = v41;
    *(_DWORD *)(a1 + 5900) = 7;
  }
  else
  {
    v13 = (int *)(a1 + 5908);
    v14 = *(_DWORD *)(a1 + 5908);
    v15 = (_WORD *)(a1 + 5904);
    v16 = (_DWORD *)(a1 + 40);
    v17 = a4 + 4;
    if ( v14 <= 13 )
    {
      v22 = *v15 | (v17 << v14);
      *v13 = v14 + 3;
    }
    else
    {
      v18 = *(_QWORD *)(a1 + 16);
      v19 = v17 << v14;
      v20 = (unsigned int)*v16;
      v21 = *v15 | v19;
      *v15 = v21;
      *(_BYTE *)(v20 + v18) = v21;
      *(_BYTE *)((unsigned int)++*v16 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      LOWORD(v20) = *(_WORD *)v13;
      ++*v16;
      *v13 -= 13;
      v22 = v17 >> (16 - v20);
    }
    *v15 = v22;
    send_all_trees(
      a1,
      (unsigned int)(*(_DWORD *)(a1 + 2888) + 1),
      (unsigned int)(*(_DWORD *)(a1 + 2912) + 1),
      (unsigned int)(v8 + 1));
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, __int64, __int64, __int64, _QWORD, __int64))g_pfnIppsDeflateHuff_8u)(
      *(_QWORD *)(a1 + 5864),
      *(_QWORD *)(a1 + 5880),
      *(unsigned int *)(a1 + 5876),
      a1 + 5904,
      a1 + 5908,
      a1 + 188,
      a1 + 2480,
      *(_QWORD *)(a1 + 16),
      a1 + 40);
    v23 = *(_WORD *)(a1 + 1212);
    v24 = *(unsigned __int16 *)(a1 + 1214);
    v25 = *v15 | (v23 << *v13);
    if ( *v13 <= 16 - v24 )
    {
      v29 = *v15 | (v23 << *v13);
      v30 = v24 + *v13;
    }
    else
    {
      v26 = (unsigned int)*v16;
      v27 = *(_QWORD *)(a1 + 16);
      *v15 = v25;
      *(_BYTE *)(v26 + v27) = v25;
      *(_BYTE *)((unsigned int)++*v16 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      v28 = 16 - *(_BYTE *)v13;
      ++*v16;
      v29 = v23 >> v28;
      v30 = *v13 + v24 - 16;
    }
    *v13 = v30;
    *v15 = v29;
    *(_DWORD *)(a1 + 5900) = *(unsigned __int16 *)(a1 + 1214);
  }
  result = init_block(a1);
  if ( a4 )
    return bi_windup();
  return result;
}
