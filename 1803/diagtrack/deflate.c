/*
 * XREFs of deflate @ 0x18018846C
 * Callers:
 *     ?AddData@DeflateStream@@QEAAXPEBE_K@Z @ 0x18005E36C (-AddData@DeflateStream@@QEAAXPEBE_K@Z.c)
 *     ZippFileWriterWriteCompressedData @ 0x1801F5F28 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     flush_pending @ 0x180189664 (flush_pending.c)
 *     _tr_align @ 0x180189FF0 (_tr_align.c)
 *     _tr_stored_block @ 0x18018A458 (_tr_stored_block.c)
 */

__int64 __fastcall deflate(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  int v4; // ebp
  __int64 v6; // rbx
  int v7; // eax
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // edx
  int v12; // edx
  unsigned int v13; // ecx
  int v14; // eax
  __int16 v15; // r8
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int16 v21; // r8
  int v22; // eax
  __int64 v23; // rdx

  v3 = 0;
  v4 = a2;
  if ( !a1 )
    return 4294967294LL;
  v6 = *(_QWORD *)(a1 + 40);
  if ( !v6 || (unsigned int)a2 > 4 )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 16)
    || !*(_QWORD *)a1 && *(_DWORD *)(a1 + 8)
    || (v7 = *(_DWORD *)(v6 + 8), v7 == 666) && (_DWORD)a2 != 4 )
  {
    *(_QWORD *)(a1 + 32) = "stream error";
    return 4294967294LL;
  }
  if ( !*(_DWORD *)(a1 + 24) )
  {
    *(_QWORD *)(a1 + 32) = "buffer error";
    return 4294967291LL;
  }
  v9 = *(unsigned int *)(v6 + 52);
  *(_QWORD *)v6 = a1;
  *(_DWORD *)(v6 + 52) = a2;
  if ( v7 == 42 )
  {
    v10 = (*(_DWORD *)(v6 + 60) << 12) - 30720;
    v11 = (*(_DWORD *)(v6 + 164) - 1) >> 1;
    *(_DWORD *)(v6 + 8) = 113;
    if ( v11 > 3 )
      v11 = 3;
    v12 = v10 | (v11 << 6);
    v13 = v12 | 0x20;
    if ( !*(_DWORD *)(v6 + 140) )
      v13 = v12;
    a3 = 31 * (v13 / 0x1F + 1);
    a2 = (unsigned int)a3 >> 8;
    *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = BYTE1(a3);
    *(_BYTE *)(*(int *)(v6 + 40) + *(_QWORD *)(v6 + 16)) = 31 * (v13 / 0x1F + 1);
    v14 = *(_DWORD *)(v6 + 40) + 1;
    *(_DWORD *)(v6 + 40) = v14;
    if ( *(_DWORD *)(v6 + 140) )
    {
      v15 = *(_WORD *)(a1 + 78);
      *(_BYTE *)(v14 + *(_QWORD *)(v6 + 16)) = HIBYTE(v15);
      *(_BYTE *)((int)++*(_DWORD *)(v6 + 40) + *(_QWORD *)(v6 + 16)) = v15;
      ++*(_DWORD *)(v6 + 40);
      a3 = (unsigned __int16)*(_DWORD *)(a1 + 76);
      a2 = BYTE1(*(_DWORD *)(a1 + 76));
      *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = BYTE1(*(_DWORD *)(a1 + 76));
      *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = a3;
    }
    *(_DWORD *)(a1 + 76) = 1;
  }
  if ( *(_DWORD *)(v6 + 40) )
  {
    flush_pending(a1, a2, a3, v9);
    if ( !*(_DWORD *)(a1 + 24) )
      goto LABEL_22;
  }
  else if ( !*(_DWORD *)(a1 + 8) && v4 <= (int)v9 && v4 != 4 )
  {
    goto LABEL_27;
  }
  v16 = *(_DWORD *)(v6 + 8);
  if ( v16 == 666 )
  {
    if ( *(_DWORD *)(a1 + 8) )
    {
LABEL_27:
      *(_QWORD *)(a1 + 32) = "buffer error";
      return 4294967291LL;
    }
  }
  else if ( *(_DWORD *)(a1 + 8) )
  {
    goto LABEL_35;
  }
  if ( *(_DWORD *)(v6 + 148) || v4 && v16 != 666 )
  {
LABEL_35:
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1801FD938[2 * *(int *)(v6 + 164)])(v6, (unsigned int)v4);
    if ( (unsigned int)(v17 - 2) <= 1 )
      *(_DWORD *)(v6 + 8) = 666;
    if ( (v17 & 0xFFFFFFFD) == 0 )
    {
      if ( *(_DWORD *)(a1 + 24) )
        return 0LL;
      goto LABEL_22;
    }
    if ( v17 == 1 )
    {
      if ( v4 == 1 )
      {
        tr_align(v6);
      }
      else
      {
        tr_stored_block(v6, 0LL, 0LL, 0LL);
        if ( v4 == 3 )
        {
          *(_WORD *)(*(_QWORD *)(v6 + 96) + 2LL * (unsigned int)(*(_DWORD *)(v6 + 108) - 1)) = 0;
          memset_0(*(void **)(v6 + 96), 0, 2LL * (unsigned int)(*(_DWORD *)(v6 + 108) - 1));
        }
      }
      flush_pending(a1, v18, v19, v20);
      if ( !*(_DWORD *)(a1 + 24) )
      {
LABEL_22:
        *(_DWORD *)(v6 + 52) = -1;
        return 0LL;
      }
    }
  }
  if ( v4 != 4 )
    return 0LL;
  if ( *(_DWORD *)(v6 + 44) )
    return 1LL;
  v21 = *(_WORD *)(a1 + 78);
  *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = HIBYTE(v21);
  *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = v21;
  v22 = *(_DWORD *)(a1 + 76);
  *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = BYTE1(v22);
  v23 = *(int *)(v6 + 40);
  *(_BYTE *)(v23 + *(_QWORD *)(v6 + 16)) = v22;
  ++*(_DWORD *)(v6 + 40);
  flush_pending(a1, v23, BYTE1(v22), (unsigned __int16)v22);
  *(_DWORD *)(v6 + 44) = -1;
  LOBYTE(v3) = *(_DWORD *)(v6 + 40) == 0;
  return v3;
}
