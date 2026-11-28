/*
 * XREFs of NtfsDeleteAllocationForward @ 0x1C00A5684
 * Callers:
 *     NtfsTrimUsnJournal @ 0x1C00B34EC (NtfsTrimUsnJournal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsNumberOfRunsInRange @ 0x1C0014F30 (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0014FE0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00B53D4 (NtfsDeleteAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 */

LONGLONG __fastcall NtfsDeleteAllocationForward(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v6; // rbx
  __int64 v7; // r13
  int v8; // eax
  __int64 v10; // r15
  __int64 v11; // r12
  unsigned int v12; // r14d
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // rcx
  LONGLONG v17; // rdx
  __int64 v18; // r12
  LONGLONG v19; // r9
  char v20; // al
  __int64 v21; // r12
  LONGLONG result; // rax
  ULONG v23; // r8d
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  LONGLONG v27; // [rsp+50h] [rbp-39h] BYREF
  __int64 v28; // [rsp+58h] [rbp-31h] BYREF
  LONGLONG v29; // [rsp+60h] [rbp-29h] BYREF
  LONGLONG v30; // [rsp+68h] [rbp-21h]
  LONGLONG v31; // [rsp+70h] [rbp-19h] BYREF
  __int64 v32; // [rsp+78h] [rbp-11h]
  __int64 v33; // [rsp+80h] [rbp-9h] BYREF
  LONGLONG v34[9]; // [rsp+88h] [rbp-1h] BYREF
  int v37; // [rsp+F0h] [rbp+67h]
  ULONG v38; // [rsp+F8h] [rbp+6Fh] BYREF

  v6 = *(_QWORD *)(a3 + 176);
  v7 = a4;
  v8 = *(_DWORD *)(a3 + 436);
  v10 = a5;
  v11 = a1;
  v32 = v6;
  v12 = 1;
  v37 = 7;
  a6 = 0;
  if ( v8 )
  {
    v12 = (unsigned int)(v8 + *(_DWORD *)(v6 + 472)) >> *(_DWORD *)(v6 + 480);
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      v7 = -v12 & (unsigned __int64)((int)(v12 - 1) + a4);
  }
  NtfsSnapshotScb(a1, a3);
  v13 = *(_QWORD *)(a3 + 480);
  if ( v13 && (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 4) == 0 )
  {
    if ( v7 < *(_QWORD *)(v13 + 64) )
    {
      *(_QWORD *)(v13 + 64) = v7;
      v13 = *(_QWORD *)(a3 + 480);
    }
    if ( v10 > *(_QWORD *)(v13 + 72) )
      *(_QWORD *)(v13 + 72) = v10;
  }
  if ( v10 == 0x7FFFFFFFFFFFFFFFLL )
    v14 = (*(__int64 *)(a3 + 24) >> *(_BYTE *)(v6 + 480)) - 1;
  else
    v14 = v10;
  v15 = v7;
  while ( 2 )
  {
    if ( (v37 & 2) == 0 )
      goto LABEL_15;
    v16 = *(unsigned int *)(v32 + 392);
    if ( v14 - v7 + 1 < v16 )
      goto LABEL_15;
    if ( a6 && v10 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v11, 3221225688LL, 68804LL);
      NtfsRaiseStatusInternal(v11, -1073741608, 0, 0, 68804LL);
    }
    a6 = 1;
    v15 += v16;
    v37 |= 1u;
    if ( v15 <= v14 )
    {
      if ( *(_DWORD *)(a3 + 436) && v10 == 0x7FFFFFFFFFFFFFFFLL )
        v15 = (-v12 & (unsigned __int64)((int)(v12 - 1) + v15)) - 1;
    }
    else
    {
LABEL_15:
      v15 = v14;
    }
    NtfsPreloadAllocation(v11, a3, (v7 - 1) & -(__int64)(v7 != 0), (v15 + 1) & -(__int64)(v15 != 0));
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 384, v15, 0LL, 0LL, 0LL, 0LL, &v28, (PULONG)&a5) )
    {
      if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(a3 + 384, &v28, 0, &v31, v34, &v29) )
      {
        v17 = v31 + v29 - 1;
        v31 = v17;
        if ( v17 > v15 )
        {
          if ( v17 <= v14 )
          {
            v15 = v17;
            if ( *(_DWORD *)(a3 + 436) && v10 == 0x7FFFFFFFFFFFFFFFLL )
              v15 = (-v12 & (unsigned __int64)(v17 + (int)(v12 - 1))) - 1;
          }
          else
          {
            v15 = v14;
          }
        }
      }
    }
    v18 = v7;
    v30 = v7;
    while ( NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 384, v18, 0LL, 0LL, 0LL, 0LL, &v28, (PULONG)&a5)
         || a3 == *(_QWORD *)(v32 + 88) )
    {
      v19 = v15;
      v27 = v15;
      if ( (v37 & 2) != 0 )
      {
        v20 = NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 384, v15, 0LL, 0LL, 0LL, 0LL, &v33, &v38);
        v21 = v33;
        if ( !v20 )
          NtfsNumberOfRunsInRange(a3 + 384, v33, &v38);
        if ( v28 != v21 )
        {
          v23 = -1;
LABEL_55:
          LODWORD(a5) = v23;
          NtfsGetNextNtfsMcbEntry(a3 + 384, &v28, v23, &v27, v34, &v29);
          v19 = v27;
          v18 = v30;
          if ( (_DWORD)a5 == -1 && v27 > v30 )
            v19 = --v27;
          if ( *(_DWORD *)(a3 + 436) )
          {
            v24 = -v12 & (unsigned __int64)(v19 + (int)(v12 - 1));
            if ( v30 == v24 )
              v25 = v12 - 1;
            else
              v25 = -1LL;
            v19 = v24 + v25;
            if ( (__int64)(v24 + v25) > v15 )
              v19 = v15;
            v27 = v19;
          }
          v37 |= 1u;
          a6 = 1;
          goto LABEL_27;
        }
        if ( v38 - (unsigned int)a5 > 0x80 )
        {
          v23 = a5 + 128;
          goto LABEL_55;
        }
        v19 = v27;
        v18 = v30;
      }
LABEL_27:
      if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && v10 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v26 = *(_QWORD *)(a3 + 168);
        v29 = v18 - v19 - 1;
        if ( *(_QWORD *)(v26 + 200) )
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
            NtfsUpdateFileQuota(a1, 0);
        }
      }
      NtfsDeleteAllocationInternal(a1, a3, v37 & 1);
      if ( a6 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        result = v27;
        if ( (v37 & 4) != 0 )
          return result;
        v18 = v27 + 1;
        v30 = v27 + 1;
      }
      else
      {
        result = v27;
      }
      if ( v10 == 0x7FFFFFFFFFFFFFFFLL && a2 && result == v14 )
      {
        NtfsSetBothCacheSizes(a1, a2, (unsigned __int64 *)(a3 + 24), a3);
        result = v27;
      }
      if ( result == v15 )
        break;
    }
    if ( v15 != v14 )
    {
      v11 = a1;
      continue;
    }
    return v14;
  }
}
