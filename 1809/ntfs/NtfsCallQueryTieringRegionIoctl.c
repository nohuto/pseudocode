/*
 * XREFs of NtfsCallQueryTieringRegionIoctl @ 0x1C01DA344
 * Callers:
 *     NtfsQueryTieringRegionInfo @ 0x1C01BC86C (NtfsQueryTieringRegionInfo.c)
 *     NtfsQueryRegionInfo @ 0x1C01E74C4 (NtfsQueryRegionInfo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsDeviceIoControl2 @ 0x1C010532C (NtfsDeviceIoControl2.c)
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
  char v11; // r12
  unsigned __int64 v12; // r9
  unsigned int v13; // edx
  __int64 v14; // r8
  unsigned int v16; // ecx
  unsigned int v17; // esi
  unsigned int v18; // eax
  unsigned int v19; // edi
  unsigned int v20; // ebx
  unsigned int v21; // edx
  unsigned int v22; // eax
  char v23; // r15
  unsigned int *PoolWithTag; // rbx
  _DWORD *v25; // rcx
  unsigned int j; // edx
  unsigned int v27; // eax
  __int64 v28; // r8
  unsigned __int64 v29; // rcx
  unsigned int v30; // edx
  unsigned int v31; // edi
  unsigned int v32; // eax
  bool v33; // al
  __int64 v34; // r8
  LARGE_INTEGER *v35; // [rsp+28h] [rbp-60h]
  bool v36; // [rsp+40h] [rbp-48h]
  unsigned int v37; // [rsp+44h] [rbp-44h]
  int v38; // [rsp+44h] [rbp-44h]
  int v39; // [rsp+48h] [rbp-40h]
  unsigned int v40; // [rsp+4Ch] [rbp-3Ch]
  unsigned int *Entry; // [rsp+50h] [rbp-38h]
  int i; // [rsp+D8h] [rbp+50h]

  v9 = a3;
  v11 = 1;
  v39 = 0;
  v40 = 0;
  *a7 = 0LL;
  v12 = 16LL * a5;
  v13 = -1;
  if ( v12 <= 0xFFFFFFFF )
    v13 = 16 * a5;
  v37 = v12 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v12 > 0xFFFFFFFF )
  {
    if ( !NtfsStatusDebugFlags )
      return v37;
    v14 = 1228056LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v37, v14);
    return v37;
  }
  v16 = v13 + 16;
  v17 = -1;
  if ( v13 + 16 >= v13 )
    v17 = v13 + 16;
  v37 = v16 < v13 ? 0xC0000095 : 0;
  if ( v16 < v13 )
  {
    if ( !NtfsStatusDebugFlags )
      return v37;
    v14 = 1228069LL;
    goto LABEL_6;
  }
  if ( v17 <= 0x20 )
    v17 = 32;
  if ( a2 && a2 < v17 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1228099LL);
    return 3221225485LL;
  }
  v18 = v17 + 32;
  v19 = -1;
  if ( v17 + 32 >= v17 )
    v19 = v17 + 32;
  i = v19;
  v20 = v18 < v17 ? 0xC0000095 : 0;
  v37 = v20;
  if ( v18 < v17 )
  {
    if ( !NtfsStatusDebugFlags )
      return v37;
    v14 = 1228111LL;
    goto LABEL_6;
  }
  if ( !a3 )
    goto LABEL_34;
  v21 = a3 + 40;
  v22 = -1;
  if ( a3 + 40 >= a3 )
    v22 = a3 + 40;
  v9 = v22;
  v20 = v21 < a3 ? 0xC0000095 : 0;
  v37 = v20;
  if ( v21 < a3 )
  {
    if ( !NtfsStatusDebugFlags )
      return v37;
    v14 = 1228135LL;
    goto LABEL_6;
  }
  v11 = 0;
  if ( v19 >= v22 )
    v22 = v19;
  v19 = v22;
  for ( i = v22; ; v19 = i )
  {
LABEL_34:
    v36 = 0;
    if ( v20 == -2147483643 && v11 )
    {
      v11 = 0;
      v19 = v39;
      i = v39;
    }
    if ( v19 <= 0x400 )
    {
      v23 = 1;
      v19 = 1024;
      i = 1024;
      PoolWithTag = (unsigned int *)ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      Entry = PoolWithTag;
    }
    else
    {
      v23 = 0;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v19, 0x6646744Eu);
      Entry = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1228195LL);
        return 3221225626LL;
      }
    }
    memset(PoolWithTag, 0, v19);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483637;
    PoolWithTag[2] = 1;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = v17;
    v25 = (unsigned int *)((char *)PoolWithTag + PoolWithTag[3]);
    v25[1] = v17;
    *v25 = 32;
    v25[2] = a4;
    v25[3] = a5;
    for ( j = 0; j < a5; ++j )
      *(_OWORD *)&v25[4 * j + 4] = *(_OWORD *)(16LL * j + a6);
    v27 = v19;
    if ( v9 )
      v27 = v9;
    LODWORD(v35) = v27;
    v38 = NtfsDeviceIoControl2(*(_QWORD *)(a1 + 216), a1, 0x2D9404u, (__int64)PoolWithTag, v19, v35, 3);
    v20 = v38;
    if ( NtfsStatusDebugFlags && v38 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v38, 1228262LL);
    if ( (int)(v38 + 0x80000000) < 0 || v38 == -2147483643 )
    {
      v40 = Entry[8];
      v28 = Entry[7];
      v29 = 32LL * *(unsigned int *)((char *)Entry + v28 + 24);
      v30 = -1;
      if ( v29 <= 0xFFFFFFFF )
        v30 = 32 * *(unsigned int *)((char *)Entry + v28 + 24);
      v39 = v30;
      v31 = v29 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v29 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v31, 1228323LL);
        v20 = v31;
        goto LABEL_73;
      }
      v32 = v30 + 64;
      if ( v30 + 64 < v30 )
      {
        v39 = -1;
        if ( NtfsStatusDebugFlags )
        {
          v34 = 1228335LL;
LABEL_71:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, v34);
        }
LABEL_72:
        v20 = -1073741675;
        goto LABEL_73;
      }
      if ( (unsigned int)v28 + v32 < v32 )
      {
        v39 = -1;
        if ( NtfsStatusDebugFlags )
        {
          v34 = 1228347LL;
          goto LABEL_71;
        }
        goto LABEL_72;
      }
      v39 = v28 + v32;
      v33 = v38 >= 0 || !v11;
      v36 = v33;
      if ( v33 )
        memmove(Entry, (char *)Entry + v28, Entry[8]);
    }
LABEL_73:
    if ( !v36 )
    {
      if ( v23 )
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
      else
        ExFreePoolWithTag(Entry, 0);
      Entry = 0LL;
    }
    if ( v20 != -2147483643 || !v11 )
      break;
  }
  *a7 = Entry;
  *a8 = v23;
  if ( a9 )
    *a9 = v40;
  return v20;
}
