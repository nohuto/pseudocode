/*
 * XREFs of NtfsCallQueryTieringRegionIoctl @ 0x1C01BC528
 * Callers:
 *     NtfsQueryTieringRegionInfo @ 0x1C01A13AC (NtfsQueryTieringRegionInfo.c)
 *     NtfsQueryRegionInfo @ 0x1C01C9094 (NtfsQueryRegionInfo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsDeviceIoControl2 @ 0x1C00E4598 (NtfsDeviceIoControl2.c)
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
  unsigned int v9; // r14d
  char v13; // r12
  unsigned __int64 v14; // r8
  unsigned int v15; // edx
  __int64 v16; // r8
  unsigned int v18; // ecx
  unsigned int v19; // esi
  unsigned int v20; // eax
  unsigned int v21; // edi
  unsigned int v22; // ebx
  unsigned int v23; // ecx
  unsigned int v24; // edx
  unsigned int v25; // eax
  char v26; // r15
  unsigned int *PoolWithTag; // rbx
  _DWORD *v28; // rcx
  unsigned int j; // edx
  unsigned int v30; // eax
  __int64 v31; // r8
  unsigned __int64 v32; // rcx
  unsigned int v33; // edx
  unsigned int v34; // edi
  unsigned int v35; // eax
  bool v36; // al
  __int64 v37; // r8
  LARGE_INTEGER *v38; // [rsp+28h] [rbp-60h]
  bool v39; // [rsp+40h] [rbp-48h]
  unsigned int v40; // [rsp+44h] [rbp-44h]
  int v41; // [rsp+44h] [rbp-44h]
  int v42; // [rsp+48h] [rbp-40h]
  unsigned int v43; // [rsp+4Ch] [rbp-3Ch]
  unsigned int *Entry; // [rsp+50h] [rbp-38h]
  int i; // [rsp+D8h] [rbp+50h]

  v9 = a3;
  v13 = 1;
  v42 = 0;
  v43 = 0;
  *a7 = 0LL;
  v14 = 16LL * a5;
  v15 = -1;
  if ( v14 <= 0xFFFFFFFF )
    v15 = 16 * a5;
  v40 = v14 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v14 > 0xFFFFFFFF )
  {
    if ( !NtfsStatusDebugFlags )
      return v40;
    v16 = 1226809LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v40, v16);
    return v40;
  }
  v18 = v15 + 16;
  v19 = -1;
  if ( v15 + 16 >= v15 )
    v19 = v15 + 16;
  v40 = v18 < v15 ? 0xC0000095 : 0;
  if ( v18 < v15 )
  {
    if ( !NtfsStatusDebugFlags )
      return v40;
    v16 = 1226822LL;
    goto LABEL_6;
  }
  if ( v19 <= 0x20 )
    v19 = 32;
  if ( a2 && a2 < v19 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1226852LL);
    return 3221225485LL;
  }
  v20 = v19 + 32;
  v21 = -1;
  if ( v19 + 32 >= v19 )
    v21 = v19 + 32;
  i = v21;
  v22 = v20 < v19 ? 0xC0000095 : 0;
  v40 = v22;
  if ( v20 < v19 )
  {
    if ( !NtfsStatusDebugFlags )
      return v40;
    v16 = 1226864LL;
    goto LABEL_6;
  }
  if ( !v9 )
    goto LABEL_35;
  v23 = v9;
  v24 = v9 + 40;
  v25 = -1;
  if ( v9 + 40 >= v9 )
    v25 = v9 + 40;
  v9 = v25;
  v22 = v24 < v23 ? 0xC0000095 : 0;
  v40 = v22;
  if ( v24 < a3 )
  {
    if ( !NtfsStatusDebugFlags || v24 >= a3 )
      return v40;
    v16 = 1226888LL;
    goto LABEL_6;
  }
  v13 = 0;
  if ( v21 >= v25 )
    v25 = v21;
  v21 = v25;
  for ( i = v25; ; v21 = i )
  {
LABEL_35:
    v39 = 0;
    if ( v22 == -2147483643 && v13 )
    {
      v13 = 0;
      v21 = v42;
      i = v42;
    }
    if ( v21 <= 0x400 )
    {
      v26 = 1;
      v21 = 1024;
      i = 1024;
      PoolWithTag = (unsigned int *)ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      Entry = PoolWithTag;
    }
    else
    {
      v26 = 0;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v21, 0x6646744Eu);
      Entry = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1226948LL);
        return 3221225626LL;
      }
    }
    memset(PoolWithTag, 0, v21);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483637;
    PoolWithTag[2] = 1;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = v19;
    v28 = (unsigned int *)((char *)PoolWithTag + PoolWithTag[3]);
    v28[1] = v19;
    *v28 = 32;
    v28[2] = a4;
    v28[3] = a5;
    for ( j = 0; j < a5; ++j )
      *(_OWORD *)&v28[4 * j + 4] = *(_OWORD *)(16LL * j + a6);
    v30 = v21;
    if ( v9 )
      v30 = v9;
    LODWORD(v38) = v30;
    v41 = NtfsDeviceIoControl2(*(_QWORD *)(a1 + 216), a1, 0x2D9404u, (__int64)PoolWithTag, v21, v38, 3);
    v22 = v41;
    if ( NtfsStatusDebugFlags && v41 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v41, 1227015LL);
    if ( (int)(v41 + 0x80000000) < 0 || v41 == -2147483643 )
    {
      v43 = Entry[8];
      v31 = Entry[7];
      v32 = 32LL * *(unsigned int *)((char *)Entry + v31 + 24);
      v33 = -1;
      if ( v32 <= 0xFFFFFFFF )
        v33 = 32 * *(unsigned int *)((char *)Entry + v31 + 24);
      v42 = v33;
      v34 = v32 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v32 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v34, 1227076LL);
        v22 = v34;
        goto LABEL_74;
      }
      v35 = v33 + 64;
      if ( v33 + 64 < v33 )
      {
        v42 = -1;
        if ( NtfsStatusDebugFlags )
        {
          v37 = 1227088LL;
LABEL_72:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, v37);
        }
LABEL_73:
        v22 = -1073741675;
        goto LABEL_74;
      }
      if ( (unsigned int)v31 + v35 < v35 )
      {
        v42 = -1;
        if ( NtfsStatusDebugFlags )
        {
          v37 = 1227100LL;
          goto LABEL_72;
        }
        goto LABEL_73;
      }
      v42 = v31 + v35;
      v36 = v41 >= 0 || !v13;
      v39 = v36;
      if ( v36 )
        memmove(Entry, (char *)Entry + v31, Entry[8]);
    }
LABEL_74:
    if ( !v39 )
    {
      if ( v26 )
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
      else
        ExFreePoolWithTag(Entry, 0);
      Entry = 0LL;
    }
    if ( v22 != -2147483643 || !v13 )
      break;
  }
  *a7 = Entry;
  *a8 = v26;
  if ( a9 )
    *a9 = v43;
  return v22;
}
