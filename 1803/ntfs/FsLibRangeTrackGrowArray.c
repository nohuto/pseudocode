/*
 * XREFs of FsLibRangeTrackGrowArray @ 0x1C022EAE8
 * Callers:
 *     FsLibRangeTrackInsertNewRange @ 0x1C022ECD8 (FsLibRangeTrackInsertNewRange.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

char __fastcall FsLibRangeTrackGrowArray(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD *v3; // rdi
  _OWORD *PoolWithTag; // rax
  __int64 v6; // rcx
  int v7; // eax
  SIZE_T v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  _QWORD *v11; // rax
  const void *v12; // rdx
  __int64 i; // rdx
  char *v14; // rax
  __int64 v15; // rcx

  v1 = *(unsigned int *)(a1 + 4);
  if ( (_DWORD)v1 == 1 )
  {
    v3 = *(_QWORD **)(a1 + 48);
    if ( v3[2] )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x63727452u);
      if ( !PoolWithTag )
        return 0;
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
      *PoolWithTag = *(_OWORD *)v6;
      PoolWithTag[1] = *(_OWORD *)(v6 + 16);
      *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(v6 + 32);
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL) = PoolWithTag;
      v3 = *(_QWORD **)(a1 + 48);
    }
    v7 = 3;
    *(_DWORD *)(a1 + 4) = 3;
  }
  else
  {
    v8 = 0xFFFFFFFFLL;
    v9 = 0xFFFFFFFFLL;
    if ( (int)v1 + 8 >= (unsigned int)v1 )
      v9 = (unsigned int)(v1 + 8);
    v10 = 24 * v9;
    if ( v10 <= 0xFFFFFFFF )
      v8 = (unsigned int)v10;
    v11 = ExAllocatePoolWithTag(PagedPool, v8, 0x63727452u);
    v3 = v11;
    if ( !v11 )
      return 0;
    v12 = *(const void **)(a1 + 48);
    *(_DWORD *)(a1 + 4) += 8;
    memmove(v11, v12, 24 * v1);
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)a1; i = (unsigned int)(i + 1) )
    {
      v14 = (char *)&v3[3 * i];
      v15 = *((_QWORD *)v14 + 2);
      if ( v15 )
        *(_QWORD *)(v15 + 8) = v14;
    }
    if ( (unsigned int)v1 > 3 )
      ExFreePoolWithTag(*(PVOID *)(a1 + 48), 0);
    v7 = *(_DWORD *)(a1 + 4);
    *(_QWORD *)(a1 + 48) = v3;
  }
  memset(&v3[3 * v1], 0, 24LL * (unsigned int)(v7 - v1));
  return 1;
}
