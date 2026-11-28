/*
 * XREFs of deflate @ 0x1801DDBB8
 * Callers:
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180070214 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ZippFileWriterWriteCompressedData @ 0x180261160 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     deflate_common @ 0x1801DE79C (deflate_common.c)
 *     deflate_huff @ 0x1801DEF5C (deflate_huff.c)
 *     deflate_stored @ 0x1801DF590 (deflate_stored.c)
 *     flush_pending @ 0x1801DF898 (flush_pending.c)
 *     crc32 @ 0x1801E1758 (crc32.c)
 *     _tr_align @ 0x1801E1794 (_tr_align.c)
 *     _tr_stored_block @ 0x1801E1D68 (_tr_stored_block.c)
 *     adler32 @ 0x1801E30DC (adler32.c)
 */

__int64 __fastcall deflate(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  __int64 v5; // rbx
  bool v6; // zf
  signed int v7; // r15d
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rcx
  char v12; // dl
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  char v16; // dl
  __int64 v17; // rax
  unsigned int v18; // ecx
  int v19; // eax
  int v20; // eax
  int v21; // edx
  unsigned int v22; // ecx
  __int64 v23; // rcx
  __int16 v24; // r8
  __int16 v25; // r8
  int v26; // eax
  __int64 v27; // rdx
  unsigned int v28; // r10d
  unsigned int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // rdx
  unsigned int v32; // r8d
  __int64 v33; // rcx
  int v34; // r14d
  __int64 v35; // rdx
  unsigned int v36; // r8d
  __int64 v37; // rcx
  int v38; // r14d
  unsigned int v39; // ecx
  unsigned int v40; // edx
  int v41; // eax
  int v42; // eax
  __int16 v44; // r8
  __int16 v45; // r8
  int v46; // ecx

  v2 = 0;
  if ( !a1 )
    return 4294967294LL;
  v5 = *(_QWORD *)(a1 + 40);
  if ( !v5 || a2 > 5 )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 16) || !*(_QWORD *)a1 && *(_DWORD *)(a1 + 8) || *(_DWORD *)(v5 + 8) == 666 && a2 != 4 )
  {
    *(_QWORD *)(a1 + 32) = "stream error";
    return 4294967294LL;
  }
  if ( !*(_DWORD *)(a1 + 24) )
    goto LABEL_143;
  v6 = *(_DWORD *)(v5 + 8) == 42;
  v7 = *(_DWORD *)(v5 + 64);
  *(_QWORD *)v5 = a1;
  *(_DWORD *)(v5 + 64) = a2;
  if ( v6 )
  {
    if ( *(_DWORD *)(v5 + 44) == 2 )
    {
      *(_DWORD *)(a1 + 76) = 0;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = 31;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = -117;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = 8;
      v8 = *(_QWORD *)(v5 + 48);
      v9 = *(unsigned int *)(v5 + 40);
      if ( v8 )
      {
        *(_BYTE *)(v9 + *(_QWORD *)(v5 + 16)) = (*(_DWORD *)v8 != 0)
                                              + (*(_QWORD *)(v8 + 16) != 0LL ? 4 : 0)
                                              + (*(_QWORD *)(v8 + 32) != 0LL ? 8 : 0)
                                              + (*(_DWORD *)(v8 + 60) != 0 ? 2 : 0)
                                              + (*(_QWORD *)(v8 + 48) != 0LL ? 0x10 : 0);
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(*(_QWORD *)(v5 + 48) + 4LL);
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(*(_QWORD *)(v5 + 48) + 5LL);
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(*(_QWORD *)(v5 + 48) + 6LL);
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(*(_QWORD *)(v5 + 48) + 7LL);
        v14 = *(_DWORD *)(v5 + 172);
        v15 = (unsigned int)(*(_DWORD *)(v5 + 40) + 1);
        *(_DWORD *)(v5 + 40) = v15;
        if ( v14 == 9 )
        {
          v16 = 2;
        }
        else if ( *(int *)(v5 + 176) >= 2 || (v16 = 0, v14 < 2) )
        {
          v16 = 4;
        }
        *(_BYTE *)(v15 + *(_QWORD *)(v5 + 16)) = v16;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(*(_QWORD *)(v5 + 48) + 12LL);
        v17 = *(_QWORD *)(v5 + 48);
        v18 = *(_DWORD *)(v5 + 40) + 1;
        *(_DWORD *)(v5 + 40) = v18;
        if ( *(_QWORD *)(v17 + 16) )
        {
          *(_BYTE *)(v18 + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(v17 + 24);
          *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(*(_QWORD *)(v5 + 48)
                                                                                             + 25LL);
          v18 = ++*(_DWORD *)(v5 + 40);
          v17 = *(_QWORD *)(v5 + 48);
        }
        if ( *(_DWORD *)(v17 + 60) )
          *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v5 + 16), v18);
        *(_DWORD *)(v5 + 56) = 0;
        v13 = 69;
      }
      else
      {
        *(_BYTE *)(v9 + *(_QWORD *)(v5 + 16)) = 0;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = 0;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = 0;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = 0;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = 0;
        v10 = *(_DWORD *)(v5 + 172);
        v11 = (unsigned int)(*(_DWORD *)(v5 + 40) + 1);
        *(_DWORD *)(v5 + 40) = v11;
        if ( v10 == 9 )
        {
          v12 = 2;
        }
        else if ( *(int *)(v5 + 176) >= 2 || (v12 = 0, v10 < 2) )
        {
          v12 = 4;
        }
        *(_BYTE *)(v11 + *(_QWORD *)(v5 + 16)) = v12;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = 11;
        v13 = 113;
        ++*(_DWORD *)(v5 + 40);
      }
      *(_DWORD *)(v5 + 8) = v13;
    }
    else
    {
      if ( *(int *)(v5 + 176) >= 2 || (v19 = *(_DWORD *)(v5 + 172), v19 < 2) )
      {
        v20 = 0;
        v21 = 32;
      }
      else if ( v19 >= 6 )
      {
        if ( v19 == 6 )
        {
          v20 = 128;
          v21 = 160;
        }
        else
        {
          v20 = 192;
          v21 = 224;
        }
      }
      else
      {
        v20 = 64;
        v21 = 96;
      }
      v22 = v20 | ((*(_DWORD *)(v5 + 72) << 12) - 30720);
      if ( *(_DWORD *)(v5 + 148) )
        v22 = v21 | ((*(_DWORD *)(v5 + 72) << 12) - 30720);
      *(_DWORD *)(v5 + 8) = 113;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = (unsigned __int16)(31 * (v22 / 0x1F + 1)) >> 8;
      *(_BYTE *)(*(unsigned int *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = 31 * (v22 / 0x1F + 1);
      v23 = (unsigned int)(*(_DWORD *)(v5 + 40) + 1);
      *(_DWORD *)(v5 + 40) = v23;
      if ( *(_DWORD *)(v5 + 148) )
      {
        v24 = *(_WORD *)(a1 + 78);
        *(_BYTE *)(v23 + *(_QWORD *)(v5 + 16)) = HIBYTE(v24);
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = v24;
        ++*(_DWORD *)(v5 + 40);
        v25 = *(_WORD *)(a1 + 76);
        *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = HIBYTE(v25);
        *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = v25;
      }
      *(_DWORD *)(a1 + 76) = adler32(0LL, 0LL, 0LL);
    }
  }
  v26 = *(_DWORD *)(v5 + 8);
  if ( v26 == 69 )
  {
    v27 = *(_QWORD *)(v5 + 48);
    if ( !*(_QWORD *)(v27 + 16) )
    {
LABEL_58:
      v26 = 73;
      *(_DWORD *)(v5 + 8) = 73;
      goto LABEL_59;
    }
    v28 = *(_DWORD *)(v5 + 40);
    v29 = v28;
    while ( *(_DWORD *)(v5 + 56) < (unsigned int)*(unsigned __int16 *)(v27 + 24) )
    {
      if ( v29 == *(_DWORD *)(v5 + 24) )
      {
        if ( *(_DWORD *)(v27 + 60) && v29 > v28 )
          *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v5 + 16) + v28, v29 - v28);
        flush_pending(a1);
        v28 = *(_DWORD *)(v5 + 40);
        v29 = v28;
        if ( v28 == *(_DWORD *)(v5 + 24) )
          break;
      }
      *(_BYTE *)(v29 + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(*(unsigned int *)(v5 + 56)
                                                        + *(_QWORD *)(*(_QWORD *)(v5 + 48) + 16LL));
      v29 = *(_DWORD *)(v5 + 40) + 1;
      ++*(_DWORD *)(v5 + 56);
      *(_DWORD *)(v5 + 40) = v29;
      v27 = *(_QWORD *)(v5 + 48);
    }
    v30 = *(_QWORD *)(v5 + 48);
    if ( *(_DWORD *)(v30 + 60) && v29 > v28 )
    {
      *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v5 + 16) + v28, v29 - v28);
      v30 = *(_QWORD *)(v5 + 48);
    }
    if ( *(_DWORD *)(v5 + 56) == *(_DWORD *)(v30 + 24) )
    {
      *(_DWORD *)(v5 + 56) = 0;
      goto LABEL_58;
    }
    v26 = *(_DWORD *)(v5 + 8);
  }
LABEL_59:
  if ( v26 != 73 )
    goto LABEL_77;
  if ( !*(_QWORD *)(*(_QWORD *)(v5 + 48) + 32LL) )
    goto LABEL_76;
  v31 = *(unsigned int *)(v5 + 40);
  v32 = *(_DWORD *)(v5 + 40);
  while ( 1 )
  {
    if ( v32 == *(_DWORD *)(v5 + 24) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v5 + 48) + 60LL) && v32 > (unsigned int)v31 )
        *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v5 + 16) + v31, v32 - (unsigned int)v31);
      flush_pending(a1);
      v31 = *(unsigned int *)(v5 + 40);
      v32 = v31;
      if ( (_DWORD)v31 == *(_DWORD *)(v5 + 24) )
        break;
    }
    v33 = *(unsigned int *)(v5 + 56);
    v34 = *(unsigned __int8 *)(v33 + *(_QWORD *)(*(_QWORD *)(v5 + 48) + 32LL));
    *(_DWORD *)(v5 + 56) = v33 + 1;
    *(_BYTE *)(v32 + *(_QWORD *)(v5 + 16)) = v34;
    v32 = *(_DWORD *)(v5 + 40) + 1;
    *(_DWORD *)(v5 + 40) = v32;
    if ( !v34 )
      goto LABEL_71;
  }
  v34 = 1;
LABEL_71:
  if ( *(_DWORD *)(*(_QWORD *)(v5 + 48) + 60LL) && v32 > (unsigned int)v31 )
    *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v5 + 16) + v31, v32 - (unsigned int)v31);
  if ( !v34 )
  {
    *(_DWORD *)(v5 + 56) = 0;
LABEL_76:
    v26 = 91;
    *(_DWORD *)(v5 + 8) = 91;
    goto LABEL_77;
  }
  v26 = *(_DWORD *)(v5 + 8);
LABEL_77:
  if ( v26 == 91 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(v5 + 48) + 48LL) )
      goto LABEL_94;
    v35 = *(unsigned int *)(v5 + 40);
    v36 = *(_DWORD *)(v5 + 40);
    while ( 1 )
    {
      if ( v36 == *(_DWORD *)(v5 + 24) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v5 + 48) + 60LL) && v36 > (unsigned int)v35 )
          *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v5 + 16) + v35, v36 - (unsigned int)v35);
        flush_pending(a1);
        v35 = *(unsigned int *)(v5 + 40);
        v36 = v35;
        if ( (_DWORD)v35 == *(_DWORD *)(v5 + 24) )
          break;
      }
      v37 = *(unsigned int *)(v5 + 56);
      v38 = *(unsigned __int8 *)(v37 + *(_QWORD *)(*(_QWORD *)(v5 + 48) + 48LL));
      *(_DWORD *)(v5 + 56) = v37 + 1;
      *(_BYTE *)(v36 + *(_QWORD *)(v5 + 16)) = v38;
      v36 = *(_DWORD *)(v5 + 40) + 1;
      *(_DWORD *)(v5 + 40) = v36;
      if ( !v38 )
        goto LABEL_89;
    }
    v38 = 1;
LABEL_89:
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 48) + 60LL) && v36 > (unsigned int)v35 )
      *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v5 + 16) + v35, v36 - (unsigned int)v35);
    if ( v38 )
    {
      v26 = *(_DWORD *)(v5 + 8);
    }
    else
    {
LABEL_94:
      v26 = 103;
      *(_DWORD *)(v5 + 8) = 103;
    }
  }
  if ( v26 == 103 )
  {
    if ( !*(_DWORD *)(*(_QWORD *)(v5 + 48) + 60LL) )
    {
LABEL_101:
      *(_DWORD *)(v5 + 8) = 113;
      goto LABEL_102;
    }
    v39 = *(_DWORD *)(v5 + 40);
    v40 = *(_DWORD *)(v5 + 24);
    if ( v39 + 2 > v40 )
    {
      flush_pending(a1);
      v39 = *(_DWORD *)(v5 + 40);
      v40 = *(_DWORD *)(v5 + 24);
    }
    if ( v39 + 2 <= v40 )
    {
      *(_BYTE *)(v39 + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(a1 + 76);
      *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(a1 + 77);
      ++*(_DWORD *)(v5 + 40);
      *(_DWORD *)(a1 + 76) = 0;
      goto LABEL_101;
    }
  }
LABEL_102:
  if ( *(_DWORD *)(v5 + 40) )
  {
    flush_pending(a1);
    if ( !*(_DWORD *)(a1 + 24) )
      goto LABEL_141;
  }
  else if ( !*(_DWORD *)(a1 + 8) && (int)a2 <= v7 && a2 != 4 )
  {
    goto LABEL_143;
  }
  if ( *(_DWORD *)(v5 + 8) == 666 && *(_DWORD *)(a1 + 8) )
  {
LABEL_143:
    *(_QWORD *)(a1 + 32) = "buffer error";
    return 4294967291LL;
  }
  if ( *(_DWORD *)(a1 + 8) || *(_DWORD *)(v5 + 156) || a2 && *(_DWORD *)(v5 + 8) != 666 )
  {
    v41 = *(_DWORD *)(v5 + 176);
    if ( v41 == 2 )
    {
      v42 = deflate_huff(v5, a2);
    }
    else if ( *(_DWORD *)(v5 + 172) || v41 == 3 )
    {
      v42 = deflate_common(v5, a2);
    }
    else
    {
      v42 = deflate_stored(v5, a2);
    }
    if ( (unsigned int)(v42 - 2) <= 1 )
      *(_DWORD *)(v5 + 8) = 666;
    if ( (v42 & 0xFFFFFFFD) == 0 )
    {
      if ( !*(_DWORD *)(a1 + 24) )
LABEL_141:
        *(_DWORD *)(v5 + 64) = -1;
      return 0LL;
    }
    if ( v42 == 1 )
    {
      if ( a2 == 1 )
      {
        tr_align(v5);
      }
      else if ( a2 != 5 )
      {
        tr_stored_block(v5, 0LL, 0LL, 0LL);
        if ( a2 == 3 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))g_pfnIppsSet_32s)(
            (unsigned int)-*(_DWORD *)(v5 + 68),
            *(_QWORD *)(v5 + 104),
            *(unsigned int *)(v5 + 116));
          if ( !*(_DWORD *)(v5 + 156) )
          {
            *(_DWORD *)(v5 + 148) = 0;
            *(_DWORD *)(v5 + 132) = 0;
          }
        }
      }
      flush_pending(a1);
      if ( !*(_DWORD *)(a1 + 24) )
        goto LABEL_141;
    }
  }
  if ( a2 != 4 )
    return 0LL;
  if ( *(int *)(v5 + 44) <= 0 )
    return 1LL;
  if ( *(_DWORD *)(v5 + 44) == 2 )
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(a1 + 76);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(a1 + 77);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(a1 + 78);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(a1 + 79);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(a1 + 12);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(a1 + 13);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(a1 + 14);
    *(_BYTE *)(*(unsigned int *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(a1 + 15);
  }
  else
  {
    v44 = *(_WORD *)(a1 + 78);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = HIBYTE(v44);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = v44;
    v45 = *(_WORD *)(a1 + 76);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = HIBYTE(v45);
    *(_BYTE *)(*(unsigned int *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = v45;
  }
  ++*(_DWORD *)(v5 + 40);
  flush_pending(a1);
  v46 = *(_DWORD *)(v5 + 44);
  if ( v46 > 0 )
    *(_DWORD *)(v5 + 44) = -v46;
  LOBYTE(v2) = *(_DWORD *)(v5 + 40) == 0;
  return v2;
}
