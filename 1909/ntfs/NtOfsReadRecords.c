/*
 * XREFs of NtOfsReadRecords @ 0x1C0102E38
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004A7F0 (NtfsRepairObjectId.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0102B7C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryFsControlInfo @ 0x1C015ADFC (NtfsQueryFsControlInfo.c)
 *     NtfsGetNextViewEntry @ 0x1C017677C (NtfsGetNextViewEntry.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C020EEB4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C020F6E4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C020FCEC (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C02104AC (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0213558 (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsReinitializeIndexContext @ 0x1C00DAC60 (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00DDA00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 */

__int64 __fastcall NtOfsReadRecords(
        _DWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int *a7,
        __int64 a8,
        unsigned int a9,
        char *a10)
{
  __int64 v11; // r13
  unsigned int v13; // edi
  unsigned int v14; // r14d
  unsigned int v15; // esi
  _QWORD *v16; // rbx
  char *PoolWithTag; // rbx
  __int64 v18; // r13
  unsigned __int16 *v19; // rax
  unsigned int v20; // ecx
  char *v21; // r9
  int v22; // ecx
  __int64 v23; // rax
  char *v24; // r9
  unsigned int v25; // ecx
  char *v26; // rdx
  int v27; // ecx
  unsigned int v28; // ecx
  __int64 v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // r8
  __int64 v32; // rdx
  void *v33; // rcx
  int v35; // [rsp+40h] [rbp-58h]
  unsigned __int16 *v36; // [rsp+48h] [rbp-50h]
  PVOID v37; // [rsp+48h] [rbp-50h]
  char v39; // [rsp+B0h] [rbp+18h]

  v11 = a2;
  v13 = 0;
  v14 = 0;
  v35 = 0;
  v15 = 0;
  v39 = 0;
  v16 = (_QWORD *)*a3;
  if ( !*a3 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x190uLL, 0x7646744Eu);
    *a3 = (__int64)PoolWithTag;
    memset(PoolWithTag, 0, 0x170uLL);
    *((_QWORD *)PoolWithTag + 12) = PoolWithTag + 112;
    *((_WORD *)PoolWithTag + 164) = 3;
    *(_QWORD *)(*a3 + 376) = *a3 + 388;
    *(_DWORD *)(*a3 + 368) = 0;
    *(_DWORD *)(*a3 + 384) = 12;
    v16 = (_QWORD *)*a3;
  }
  v16[42] = a5;
  v16[43] = a6;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v11 + 168), v11, 0);
  if ( a4 )
  {
    FindFirstIndexEntry(a1, v11, a4, (__int64)v16);
  }
  else if ( !*(_DWORD *)(*a3 + 368) )
  {
    v15 = -1073741197;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226099LL, 2951014LL);
    v14 = 0;
    goto LABEL_31;
  }
  v18 = a8;
  while ( v14 <= *a7 )
  {
    if ( FindNextIndexEntry((__int64)a1, a2, 0LL, 1, 0, (__int64)v16, v39, (char *)&a5) )
    {
      if ( v14 == *a7 )
        break;
      v39 = 1;
      v19 = *(unsigned __int16 **)(v16[38] + 24LL);
      v36 = v19;
      v20 = v19[5];
      LODWORD(a6) = v20;
      if ( v20 > a9 )
        break;
      memmove(a10, v19 + 8, v20);
      v21 = a10;
      *(_QWORD *)(v18 + 8) = a10;
      v22 = a6;
      *(_DWORD *)v18 = a6;
      v23 = (v22 + 3) & 0xFFFFFFFC;
      v24 = &v21[v23];
      a10 = v24;
      a9 -= v23;
      v25 = v36[1];
      LODWORD(a6) = v25;
      if ( v25 > a9 )
        break;
      memmove(v24, (char *)v36 + *v36, v25);
      v26 = a10;
      *(_QWORD *)(v18 + 24) = a10;
      v27 = a6;
      *(_DWORD *)(v18 + 16) = a6;
      v28 = (v27 + 3) & 0xFFFFFFFC;
      a10 = &v26[v28];
      a9 -= v28;
      v29 = *a3;
      v30 = *(_DWORD *)v18;
      if ( *(_DWORD *)v18 > *(_DWORD *)(*a3 + 384) )
      {
        LODWORD(a6) = (v30 + 19) & 0xFFFFFFFC;
        v37 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)a6, 0x7646744Eu);
        v32 = *a3;
        v33 = *(void **)(*a3 + 376);
        if ( v33 != (void *)(*a3 + 388) )
        {
          ExFreePoolWithTag(v33, 0);
          v32 = *a3;
        }
        *(_QWORD *)(v32 + 376) = v37;
        *(_DWORD *)(*a3 + 384) = a6;
        v30 = *(_DWORD *)v18;
        v29 = *a3;
      }
      memmove(*(void **)(v29 + 376), *(const void **)(v18 + 8), v30);
      *(_DWORD *)(*a3 + 368) = *(_DWORD *)v18;
      v18 += 32LL;
      a8 = v18;
      v35 = ++v14;
    }
    else
    {
      if ( !(_BYTE)a5 )
      {
        *(_DWORD *)(*a3 + 368) = 0;
        if ( v14 || !a4 )
        {
          v15 = -1073741197;
          if ( NtfsStatusDebugFlags )
          {
            v31 = 2951082LL;
LABEL_27:
            NtfsStatusTraceAndDebugInternal(0LL, v15, v31);
          }
        }
        else
        {
          v15 = -1073741198;
          if ( NtfsStatusDebugFlags )
          {
            v31 = 2951080LL;
            goto LABEL_27;
          }
        }
        v14 = v35;
        break;
      }
      NtfsReinitializeIndexContext((__int64)a1, (__int64)v16);
      FindFirstIndexEntry(a1, a2, *a3 + 368, (__int64)v16);
      v39 = 1;
    }
  }
  v11 = a2;
LABEL_31:
  NtfsReinitializeIndexContext((__int64)a1, (__int64)v16);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11 + 168), 0);
  *a7 = v14;
  if ( !v14 )
    return v15;
  return v13;
}
