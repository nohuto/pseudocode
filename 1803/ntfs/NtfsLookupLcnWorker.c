/*
 * XREFs of NtfsLookupLcnWorker @ 0x1C01C3860
 * Callers:
 *     <none>
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001AFD0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsAddLcnMatchToList @ 0x1C01BB754 (NtfsAddLcnMatchToList.c)
 */

__int64 __fastcall NtfsLookupLcnWorker(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r12
  _DWORD *v6; // rbx
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rsi
  unsigned __int8 v10; // cl
  __int16 *Scb; // rax
  int v12; // r9d
  __int64 v13; // r13
  __int64 v14; // rbx
  __int64 v15; // r15
  __int64 v16; // r15
  unsigned int v17; // esi
  __int64 v18; // rdx
  __int64 v19; // r12
  __int64 v20; // r10
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // rcx
  size_t v25; // [rsp+38h] [rbp-100h]
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v28; // [rsp+68h] [rbp-D0h]
  __int64 v29; // [rsp+70h] [rbp-C8h]
  PVOID v30; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+80h] [rbp-B8h] BYREF
  const void *v32[3]; // [rsp+88h] [rbp-B0h] BYREF
  _QWORD v33[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v35; // [rsp+158h] [rbp+20h]

  Bcb = 0LL;
  v30 = 0LL;
  v5 = 0;
  v35 = 0;
  v6 = (_DWORD *)(a2 + 8);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 88), (_QWORD *)(a2 + 8), 1, &Bcb, &v30, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 || (*((_BYTE *)v30 + 22) & 1) == 0 )
  {
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  else
  {
    memset(v33, 0, 0x58uLL);
    v7 = NtfsLookupInFileRecord(a1, a2, v6, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v33);
    while ( v7 )
    {
      v9 = v33[0];
      if ( *(_BYTE *)(v33[0] + 8LL) && !*(_QWORD *)(v33[0] + 16LL) )
      {
        v10 = *(_BYTE *)(v33[0] + 9LL);
        WORD1(v32[0]) = 2 * v10;
        LOWORD(v32[0]) = WORD1(v32[0]);
        if ( v10 )
          v32[1] = (const void *)(v33[0] + *(unsigned __int16 *)(v33[0] + 10LL));
        Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v33[0], v32, 0, 0LL, 0LL);
        v13 = (__int64)Scb;
        if ( (*((_DWORD *)Scb + 46) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v9, v12);
        v14 = 0LL;
        v29 = 0LL;
        v8 = *(_QWORD *)(a2 + 88);
        v15 = *(_QWORD *)(v9 + 40) + *(unsigned int *)(v8 + 472);
        LOBYTE(v8) = *(_BYTE *)(v8 + 480);
        v16 = v15 >> v8;
        while ( v14 <= v16 )
        {
          v17 = 0;
          v27 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocation(a1, v13, v14, &v31, &v27, 0LL, 0LL) )
          {
            v18 = v31;
            v8 = v27;
            v19 = v31 + v27 - 1;
            if ( !v27 )
              v19 = v31;
            v20 = a3;
            while ( 1 )
            {
              v28 = v17;
              v21 = *(_QWORD *)(v20 + 24);
              if ( v17 >= *(_DWORD *)(v21 + 4) )
                break;
              v22 = *(_QWORD *)(v21 + 8LL * v17 + 8);
              if ( v22 >= v18 && v22 <= v19 )
              {
                NtfsAddLcnMatchToList(a1, v20, v13, v22);
                v8 = v27;
                v18 = v31;
                v20 = a3;
              }
              ++v17;
            }
            v14 += v8;
          }
          else if ( v27 <= 0 )
          {
            ++v14;
          }
          else
          {
            v14 += v27;
          }
          v29 = v14;
        }
        v5 = v35;
        v6 = (_DWORD *)(a2 + 8);
      }
      if ( v5 )
      {
        v7 = 0;
      }
      else
      {
        if ( v33[5] )
        {
          LODWORD(v25) = 0;
          v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v25, (__int64)v33);
        }
        else
        {
          v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v33);
        }
        if ( !v7 )
        {
          v5 = 1;
          v35 = 1;
          NtfsCleanupAttributeContext(v8, v33);
          memset(v33, 0, 0x58uLL);
          v7 = NtfsLookupInFileRecord(a1, a2, v6, 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v33);
        }
      }
    }
    NtfsCleanupAttributeContext(v8, v33);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsFreeSnapshotsForFcb(a1, a2);
    v23 = *(_QWORD *)(a2 + 88);
    if ( *(_QWORD *)(*(_QWORD *)(v23 + 48) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v23 + 72) + 168LL) == a2 )
      NtfsReleaseFcbEx(a1, a2, 0);
  }
  return 0LL;
}
