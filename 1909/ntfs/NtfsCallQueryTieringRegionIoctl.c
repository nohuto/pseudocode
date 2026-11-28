/*
 * XREFs of NtfsCallQueryTieringRegionIoctl @ 0x1C01ECA98
 * Callers:
 *     NtfsQueryTieringRegionInfo @ 0x1C01CE020 (NtfsQueryTieringRegionInfo.c)
 *     NtfsQueryRegionInfo @ 0x1C01F9D84 (NtfsQueryRegionInfo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsDeviceIoControl2 @ 0x1C01427DC (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsCallQueryTieringRegionIoctl(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int **a7,
        char *a8,
        _QWORD *a9)
{
  unsigned int v9; // r15d
  char v10; // r13
  unsigned __int64 v11; // rax
  unsigned int v12; // r14d
  unsigned int v14; // eax
  unsigned int v15; // esi
  unsigned int v16; // ebx
  __int64 v17; // r8
  unsigned int v18; // ecx
  unsigned int v19; // eax
  char v20; // r12
  unsigned int *PoolWithTag; // rbx
  _DWORD *v22; // rcx
  unsigned int v23; // eax
  unsigned int j; // edx
  unsigned int v25; // eax
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned int v28; // eax
  bool v29; // al
  __int64 v30; // r8
  __int64 v31; // r8
  LARGE_INTEGER *v32; // [rsp+28h] [rbp-70h]
  bool v33; // [rsp+40h] [rbp-58h]
  int v34; // [rsp+44h] [rbp-54h]
  int v35; // [rsp+48h] [rbp-50h]
  int i; // [rsp+4Ch] [rbp-4Ch]
  unsigned int v37; // [rsp+50h] [rbp-48h]
  unsigned int *Entry; // [rsp+58h] [rbp-40h]

  v9 = a3;
  v10 = 1;
  v34 = 0;
  v37 = 0;
  *a7 = 0LL;
  v11 = 16LL * a5;
  if ( v11 > 0xFFFFFFFF )
  {
    if ( NtfsStatusDebugFlags )
    {
      v31 = 1217387LL;
      goto LABEL_76;
    }
    return 3221225621LL;
  }
  v12 = v11 + 16;
  if ( (int)v11 + 16 < (unsigned int)v11 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v31 = 1217400LL;
LABEL_76:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, v31);
      return 3221225621LL;
    }
    return 3221225621LL;
  }
  if ( v12 <= 0x20 )
    v12 = 32;
  if ( a2 && a2 < v12 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1217430LL);
    return 3221225485LL;
  }
  v14 = v12 + 32;
  v15 = -1;
  if ( v12 + 32 >= v12 )
    v15 = v12 + 32;
  i = v15;
  v16 = v14 < v12 ? 0xC0000095 : 0;
  if ( v14 < v12 )
  {
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 1217442LL;
    goto LABEL_15;
  }
  if ( !a3 )
    goto LABEL_26;
  v18 = a3 + 40;
  v19 = -1;
  if ( a3 + 40 >= a3 )
    v19 = a3 + 40;
  v9 = v19;
  v16 = v18 < a3 ? 0xC0000095 : 0;
  if ( v18 < a3 )
  {
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 1217466LL;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
    return v16;
  }
  v10 = 0;
  if ( v15 >= v19 )
    v19 = v15;
  v15 = v19;
  for ( i = v19; ; v15 = i )
  {
LABEL_26:
    v33 = 0;
    if ( v16 == -2147483643 && v10 )
    {
      v10 = 0;
      v15 = v34;
      i = v34;
    }
    if ( v15 <= 0x400 )
    {
      v20 = 1;
      v15 = 1024;
      i = 1024;
      PoolWithTag = (unsigned int *)ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      Entry = PoolWithTag;
    }
    else
    {
      v20 = 0;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v15, 0x6646744Eu);
      Entry = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1217526LL);
        return 3221225626LL;
      }
    }
    memset(PoolWithTag, 0, v15);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483637;
    PoolWithTag[2] = 1;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = v12;
    v22 = (unsigned int *)((char *)PoolWithTag + PoolWithTag[3]);
    v22[1] = v12;
    *v22 = 32;
    v22[2] = a4;
    v23 = a5;
    v22[3] = a5;
    for ( j = 0; j < v23; ++j )
    {
      *(_OWORD *)&v22[4 * j + 4] = *(_OWORD *)(a6 + 16LL * j);
      v23 = a5;
    }
    v25 = v15;
    if ( v9 )
      v25 = v9;
    LODWORD(v32) = v25;
    v35 = NtfsDeviceIoControl2(*(_QWORD *)(a1 + 224), a1, 0x2D9404u, (__int64)PoolWithTag, v15, v32, 3);
    v16 = v35;
    if ( NtfsStatusDebugFlags && v35 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v35, 1217593LL);
    if ( (int)(v35 + 0x80000000) < 0 || v35 == -2147483643 )
    {
      v37 = Entry[8];
      v26 = Entry[7];
      v27 = 32LL * *(unsigned int *)((char *)Entry + v26 + 24);
      if ( v27 > 0xFFFFFFFF )
      {
        v34 = -1;
        if ( NtfsStatusDebugFlags )
        {
          v30 = 1217654LL;
          goto LABEL_60;
        }
      }
      else
      {
        v28 = v27 + 64;
        if ( (int)v27 + 64 < (unsigned int)v27 )
        {
          v34 = -1;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 1217666LL;
            goto LABEL_60;
          }
        }
        else
        {
          if ( (unsigned int)v26 + v28 >= v28 )
          {
            v34 = v26 + v28;
            v29 = v35 >= 0 || !v10;
            v33 = v29;
            if ( v29 )
              memmove(Entry, (char *)Entry + v26, Entry[8]);
            goto LABEL_62;
          }
          v34 = -1;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 1217678LL;
LABEL_60:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, v30);
          }
        }
      }
      v16 = -1073741675;
    }
LABEL_62:
    if ( !v33 )
    {
      if ( v20 )
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
      else
        ExFreePoolWithTag(Entry, 0);
      Entry = 0LL;
    }
    if ( v16 != -2147483643 || !v10 )
      break;
  }
  *a7 = Entry;
  *a8 = v20;
  if ( a9 )
    *a9 = v37;
  return v16;
}
