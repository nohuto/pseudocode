/*
 * XREFs of _tr_flush_block @ 0x1801ECBC0
 * Callers:
 *     deflate_common @ 0x1801EA65C (deflate_common.c)
 *     deflate_fast @ 0x1801EAA60 (deflate_fast.c)
 *     deflate_huff @ 0x1801EAE28 (deflate_huff.c)
 *     deflate_slow @ 0x1801EAFA0 (deflate_slow.c)
 *     deflate_stored @ 0x1801EB470 (deflate_stored.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _tr_stored_block @ 0x1801ECFAC (_tr_stored_block.c)
 *     bi_windup @ 0x1801ED0C4 (bi_windup.c)
 *     build_bl_tree @ 0x1801ED124 (build_bl_tree.c)
 *     build_tree @ 0x1801ED1A4 (build_tree.c)
 *     detect_data_type @ 0x1801ED494 (detect_data_type.c)
 *     init_block @ 0x1801ED7DC (init_block.c)
 *     send_all_trees @ 0x1801EDA28 (send_all_trees.c)
 */

__int64 __fastcall tr_flush_block(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v8; // r10d
  unsigned int v9; // r9d
  unsigned int v10; // ecx
  int v11; // eax
  __int64 v12; // r10
  int *v13; // rdi
  int v14; // ecx
  _WORD *v15; // r14
  _DWORD *v16; // rsi
  unsigned __int16 v17; // r8
  __int64 v18; // rdx
  __int16 v19; // ax
  __int64 v20; // rcx
  __int16 v21; // r8
  unsigned __int16 v22; // r8
  int v23; // r9d
  __int64 v24; // rcx
  char v25; // r15
  __int16 v26; // r8
  int v27; // ecx
  _DWORD *v28; // rsi
  int v29; // ecx
  __int16 *v30; // r14
  _DWORD *v31; // rdi
  unsigned __int16 v32; // r8
  __int64 v33; // rdx
  __int16 v34; // ax
  __int64 v35; // rcx
  __int16 v36; // ax
  __int16 v37; // r8
  __int16 v38; // cx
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
    v28 = (_DWORD *)(a1 + 5908);
    v29 = *(_DWORD *)(a1 + 5908);
    v30 = (__int16 *)(a1 + 5904);
    v31 = (_DWORD *)(a1 + 40);
    v32 = a4 + 2;
    if ( v29 <= 13 )
    {
      v37 = *v30 | (v32 << v29);
      *v28 = v29 + 3;
    }
    else
    {
      v33 = (unsigned int)*v31;
      v34 = *v30 | (v32 << v29);
      v35 = *(_QWORD *)(a1 + 16);
      *v30 = v34;
      *(_BYTE *)(v33 + v35) = v34;
      *(_BYTE *)((unsigned int)++*v31 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      v36 = *(_WORD *)v28;
      ++*v31;
      *v28 -= 13;
      v37 = v32 >> (16 - v36);
    }
    *v30 = v37;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, __int64, void *, void *, _QWORD, __int64))g_pfnIppsDeflateHuff_8u)(
      *(_QWORD *)(a1 + 5864),
      *(_QWORD *)(a1 + 5880),
      *(unsigned int *)(a1 + 5876),
      a1 + 5904,
      a1 + 5908,
      &unk_1802FF090,
      &unk_1802FEF20,
      *(_QWORD *)(a1 + 16),
      a1 + 40);
    v38 = *v30;
    if ( (int)*v28 <= 9 )
    {
      *v28 += 7;
    }
    else
    {
      *(_BYTE *)((unsigned int)(*v31)++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)v30;
      *(_BYTE *)((unsigned int)*v31 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      v38 = 0;
      ++*v31;
      *v28 -= 9;
    }
    *v30 = v38;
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
      v21 = *v15 | (v17 << v14);
      *v13 = v14 + 3;
    }
    else
    {
      v18 = (unsigned int)*v16;
      v19 = *v15 | (v17 << v14);
      v20 = *(_QWORD *)(a1 + 16);
      *v15 = v19;
      *(_BYTE *)(v18 + v20) = v19;
      *(_BYTE *)((unsigned int)++*v16 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      LOWORD(v20) = *(_WORD *)v13;
      ++*v16;
      *v13 -= 13;
      v21 = v17 >> (16 - v20);
    }
    *v15 = v21;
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
    v22 = *(_WORD *)(a1 + 1212);
    v23 = *(unsigned __int16 *)(a1 + 1214);
    if ( *v13 <= 16 - v23 )
    {
      v26 = *v15 | (v22 << *v13);
      v27 = v23 + *v13;
    }
    else
    {
      v24 = *(_QWORD *)(a1 + 16);
      *v15 |= v22 << *v13;
      *(_BYTE *)((unsigned int)(*v16)++ + v24) = *(_BYTE *)v15;
      *(_BYTE *)((unsigned int)*v16 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      v25 = 16 - *(_BYTE *)v13;
      ++*v16;
      v26 = v22 >> v25;
      v27 = *v13 + v23 - 16;
    }
    *v13 = v27;
    *v15 = v26;
    *(_DWORD *)(a1 + 5900) = *(unsigned __int16 *)(a1 + 1214);
  }
  result = init_block(a1);
  if ( a4 )
    return bi_windup();
  return result;
}
