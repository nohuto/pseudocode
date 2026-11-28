/*
 * XREFs of NtOfsReadRecords @ 0x1C00F0C30
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004A930 (NtfsRepairObjectId.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00F08A8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryFsControlInfo @ 0x1C014BFC0 (NtfsQueryFsControlInfo.c)
 *     NtfsGetNextViewEntry @ 0x1C016B800 (NtfsGetNextViewEntry.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01FC924 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01FD144 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01FD718 (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C01FDF48 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C02011C4 (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsReinitializeIndexContext @ 0x1C00B9B4C (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00BE590 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BE9C0 (FindFirstIndexEntry.c)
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
  __int64 v18; // r8
  unsigned __int16 *v19; // r13
  unsigned __int64 v20; // r8
  __int64 v21; // rdx
  _DWORD *v22; // rax
  char *v23; // r9
  int v24; // ecx
  unsigned int v25; // ecx
  char *v26; // r9
  unsigned int v27; // eax
  __int64 v28; // r13
  char *v29; // rdx
  int v30; // ecx
  unsigned int v31; // ecx
  __int64 v32; // rcx
  unsigned int v33; // eax
  __int64 v34; // rdx
  void *v35; // rcx
  int v37; // [rsp+40h] [rbp-58h]
  PVOID v38; // [rsp+48h] [rbp-50h]
  char v40; // [rsp+B0h] [rbp+18h]

  v11 = a2;
  v13 = 0;
  v14 = 0;
  v37 = 0;
  v15 = 0;
  v40 = 0;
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
    goto LABEL_5;
  }
  if ( *(_DWORD *)(*a3 + 368) )
  {
LABEL_5:
    while ( v14 <= *a7 )
    {
      if ( FindNextIndexEntry((__int64)a1, v11, 0LL, 1, 0, (__int64)v16, v40, (char *)&a5) )
      {
        if ( v14 == *a7 )
          break;
        v40 = 1;
        v19 = *(unsigned __int16 **)(v16[38] + 24LL);
        if ( *v19 < 0x10u
          || (v20 = v19[4], v19[1] + (unsigned int)*v19 > (unsigned int)v20)
          || (v21 = v19[5], a6 = v21, v21 + 16 > v20) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2951161LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, 0, 2951161LL);
        }
        if ( (unsigned int)v21 > a9 )
          goto LABEL_31;
        memmove(a10, v19 + 8, (unsigned int)v21);
        v22 = (_DWORD *)a8;
        v23 = a10;
        *(_QWORD *)(a8 + 8) = a10;
        v24 = (unsigned __int16)a6;
        *v22 = (unsigned __int16)a6;
        v25 = (v24 + 3) & 0xFFFFFFFC;
        v26 = &v23[v25];
        a10 = v26;
        a9 -= v25;
        v27 = v19[1];
        LODWORD(a6) = v27;
        if ( v27 > a9 )
        {
LABEL_31:
          v11 = a2;
          break;
        }
        memmove(v26, (char *)v19 + *v19, v27);
        v28 = a8;
        v29 = a10;
        *(_QWORD *)(a8 + 24) = a10;
        v30 = a6;
        *(_DWORD *)(v28 + 16) = a6;
        v31 = (v30 + 3) & 0xFFFFFFFC;
        a10 = &v29[v31];
        a9 -= v31;
        v32 = *a3;
        v33 = *(_DWORD *)v28;
        if ( *(_DWORD *)v28 > *(_DWORD *)(*a3 + 384) )
        {
          LODWORD(a6) = (v33 + 19) & 0xFFFFFFFC;
          v38 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)a6, 0x7646744Eu);
          v34 = *a3;
          v35 = *(void **)(*a3 + 376);
          if ( v35 != (void *)(*a3 + 388) )
          {
            ExFreePoolWithTag(v35, 0);
            v34 = *a3;
          }
          *(_QWORD *)(v34 + 376) = v38;
          *(_DWORD *)(*a3 + 384) = a6;
          v33 = *(_DWORD *)v28;
          v32 = *a3;
        }
        memmove(*(void **)(v32 + 376), *(const void **)(v28 + 8), v33);
        *(_DWORD *)(*a3 + 368) = *(_DWORD *)v28;
        a8 = v28 + 32;
        v37 = ++v14;
        v11 = a2;
      }
      else
      {
        if ( !(_BYTE)a5 )
        {
          *(_DWORD *)(*a3 + 368) = 0;
          if ( v14 || !a4 )
          {
            v15 = -1073741197;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_13;
            v18 = 2951124LL;
          }
          else
          {
            v15 = -1073741198;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_13;
            v18 = 2951122LL;
          }
          goto LABEL_12;
        }
        NtfsReinitializeIndexContext((__int64)a1, (__int64)v16);
        FindFirstIndexEntry(a1, v11, *a3 + 368, (__int64)v16);
        v40 = 1;
      }
    }
  }
  else
  {
    v15 = -1073741197;
    if ( NtfsStatusDebugFlags )
    {
      v18 = 2951056LL;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v18);
    }
LABEL_13:
    v14 = v37;
  }
  NtfsReinitializeIndexContext((__int64)a1, (__int64)v16);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11 + 168), 0);
  *a7 = v14;
  if ( !v14 )
    return v15;
  return v13;
}
