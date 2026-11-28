/*
 * XREFs of PciFpbArbMempFixResourceRequirement @ 0x1C0059AE4
 * Callers:
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C0059680 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 * Callees:
 *     memmove @ 0x1C000C100 (memmove.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciFpbAlignMemoryIoResourceDescriptorByGranularity @ 0x1C005AB48 (PciFpbAlignMemoryIoResourceDescriptorByGranularity.c)
 */

_DWORD *__fastcall PciFpbArbMempFixResourceRequirement(__int64 a1, __int64 ***a2)
{
  int v2; // eax
  __int64 **v4; // rdx
  __int64 v5; // rbx
  __int64 *v6; // r8
  int v7; // r9d
  int v8; // eax
  SIZE_T v9; // rbp
  _DWORD *PoolWithTag; // rax
  _DWORD *v11; // rdi
  int v13; // eax
  char *v14; // rax
  unsigned int v15; // r10d
  __int64 v16; // r13
  char *v17; // r15
  char *v18; // r9
  char *v19; // r8
  __int64 *v20; // r14
  char **v21; // rax
  char *v22; // rbx
  __int64 v23; // r9
  int v24; // r12d
  unsigned int v25; // ebp
  __int64 v26; // rax
  __int64 v27; // rdx
  char *v28; // rdx
  _OWORD *v29; // rax
  int v30; // eax
  unsigned int v32; // [rsp+78h] [rbp+10h]
  char *v33; // [rsp+80h] [rbp+18h]
  char *v34; // [rsp+88h] [rbp+20h]

  v2 = *((_DWORD *)a2 + 2);
  v4 = *a2;
  v5 = 0LL;
  v6 = *v4;
  v7 = 20 * v2;
  while ( v4 != (__int64 **)v6 )
  {
    v8 = *((_DWORD *)v6 + 4);
    v5 = (unsigned int)(v5 + 1);
    v6 = (__int64 *)*v6;
    v7 += 32 * v8 + 116;
  }
  v9 = (unsigned int)(v7 + 40);
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v9, 0x42696350u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 0LL;
  memset(PoolWithTag, 0, v9);
  v13 = *((_DWORD *)a2 + 2);
  v11[2] = v13;
  if ( v13 )
  {
    memmove(v11 + 6, a2[2], 20LL * *((unsigned int *)a2 + 2));
    v14 = (char *)(v11 + 6);
  }
  else
  {
    v14 = 0LL;
  }
  *((_QWORD *)v11 + 2) = v14;
  v15 = 0;
  v16 = 0LL;
  v17 = (char *)&v11[5 * v11[2] + 6];
  *((_QWORD *)v17 + 1) = v17;
  *(_QWORD *)v17 = v17;
  v18 = &v17[16 * v5 + 16 + 4 * v5];
  *(_QWORD *)v11 = v17;
  v19 = &v18[96 * v5];
  v34 = v18;
  v33 = v19;
  v20 = **a2;
  if ( *a2 != (__int64 **)v20 )
  {
    while ( 1 )
    {
      v21 = (char **)*((_QWORD *)v17 + 1);
      v22 = &v18[96 * v16];
      if ( *v21 != v17 )
        __fastfail(3u);
      v23 = a1;
      v24 = 0;
      *(_QWORD *)v22 = v17;
      v25 = 0;
      *((_QWORD *)v22 + 1) = v21;
      *v21 = v22;
      *((_QWORD *)v17 + 1) = v22;
      *((_QWORD *)v22 + 3) = 0LL;
      v26 = v20[4];
      *((_DWORD *)v22 + 11) = 0;
      *((_QWORD *)v22 + 6) = 0LL;
      *((_DWORD *)v22 + 22) = -1;
      *((_QWORD *)v22 + 4) = v26;
      *((_DWORD *)v22 + 10) = *((_DWORD *)v20 + 10);
      *((_DWORD *)v22 + 14) = *((_DWORD *)v20 + 14);
      *((_DWORD *)v22 + 15) = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 8LL);
      *((_DWORD *)v22 + 16) = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 244LL);
      for ( *((_QWORD *)v22 + 9) = &v17[16 * v16 + 16 + 4 * v16]; v25 < *((_DWORD *)v20 + 4); ++v25 )
      {
        v27 = v15++;
        v28 = &v19[32 * v27];
        v29 = (_OWORD *)(v20[3] + 32LL * v25);
        v32 = v15;
        if ( !*((_QWORD *)v22 + 3) )
          *((_QWORD *)v22 + 3) = v28;
        *(_OWORD *)v28 = *v29;
        *((_OWORD *)v28 + 1) = v29[1];
        v30 = *(_DWORD *)(v23 + 1144);
        if ( (v30 & 1) != 0 && (v30 & 2) == 0 && ((v28[1] - 3) & 0xFB) == 0 )
        {
          if ( (int)PciFpbAlignMemoryIoResourceDescriptorByGranularity(v23 + 944) < 0 )
          {
            ExFreePoolWithTag(v11, 0x42696350u);
            return 0LL;
          }
          v19 = v33;
          v23 = a1;
          v15 = v32;
        }
        ++v24;
      }
      *((_DWORD *)v22 + 4) = v24;
      v16 = (unsigned int)(v16 + 1);
      v20 = (__int64 *)*v20;
      if ( *a2 == (__int64 **)v20 )
        break;
      v18 = v34;
    }
  }
  return v11;
}
