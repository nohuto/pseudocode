/*
 * XREFs of NtfsLookupLcnWorker @ 0x1C01F4520
 * Callers:
 *     <none>
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C0012700 (NtfsLookupRealAllocationInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014824 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsPinMftRecord @ 0x1C00BFF24 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAddLcnMatchToList @ 0x1C01EC44C (NtfsAddLcnMatchToList.c)
 */

__int64 __fastcall NtfsLookupLcnWorker(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r15
  _DWORD *v6; // rbx
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rsi
  unsigned __int8 v10; // cl
  __int16 *v11; // rax
  __int64 v12; // r13
  __int64 v13; // rbx
  __int64 v14; // r12
  unsigned int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // r10
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // rcx
  size_t Size; // [rsp+38h] [rbp-100h]
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-D0h]
  __int64 v27; // [rsp+70h] [rbp-C8h]
  PVOID v28; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+80h] [rbp-B8h] BYREF
  const void *v30; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+90h] [rbp-A8h]
  __int64 v32[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v34; // [rsp+158h] [rbp+20h]

  Bcb = 0LL;
  v28 = 0LL;
  v5 = 0;
  v34 = 0;
  memset(v32, 0, 0x58uLL);
  v6 = (_DWORD *)(a2 + 8);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 96), (_QWORD *)(a2 + 8), 1, &Bcb, &v28, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 || (*((_BYTE *)v28 + 22) & 1) == 0 )
  {
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  else
  {
    v7 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
    while ( v7 )
    {
      v9 = v32[0];
      if ( *(_BYTE *)(v32[0] + 8) && !*(_QWORD *)(v32[0] + 16) )
      {
        v30 = 0LL;
        v31 = 0LL;
        v10 = *(_BYTE *)(v32[0] + 9);
        *(_DWORD *)((char *)&v30 + 2) = (unsigned __int16)(2 * v10);
        LOWORD(v30) = 2 * v10;
        if ( v10 )
          v31 = v32[0] + *(unsigned __int16 *)(v32[0] + 10);
        v11 = NtfsCreateScb(a1, a2, *(_DWORD *)v32[0], &v30, 0, 0LL, 0LL);
        v12 = (__int64)v11;
        if ( (*((_DWORD *)v11 + 46) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)v11, v9);
        v13 = 0LL;
        v27 = 0LL;
        v8 = *(_QWORD *)(a2 + 96);
        LOBYTE(v8) = *(_BYTE *)(v8 + 488);
        v14 = *(__int64 *)(v9 + 40) >> v8;
        while ( v13 <= v14 )
        {
          v15 = 0;
          v25 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, v12, 0, v13, &v29, &v25, 0LL, 0LL) )
          {
            v16 = v29;
            v8 = v25;
            v17 = v29 + v25 - 1;
            if ( !v25 )
              v17 = v29;
            v18 = a3;
            while ( 1 )
            {
              v26 = v15;
              v19 = *(_QWORD *)(v18 + 24);
              if ( v15 >= *(_DWORD *)(v19 + 4) )
                break;
              v20 = *(_QWORD *)(v19 + 8LL * v15 + 8);
              if ( v20 >= v16 && v20 <= v17 )
              {
                NtfsAddLcnMatchToList(a1, v18, v12, v20);
                v8 = v25;
                v16 = v29;
                v18 = a3;
              }
              ++v15;
            }
            v13 += v8;
          }
          else if ( v25 <= 0 )
          {
            ++v13;
          }
          else
          {
            v13 += v25;
          }
          v27 = v13;
        }
        v5 = v34;
        v6 = (_DWORD *)(a2 + 8);
      }
      if ( v5 )
      {
        v7 = 0;
      }
      else
      {
        if ( v32[5] )
        {
          LODWORD(Size) = 0;
          v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v32);
        }
        else
        {
          v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
        }
        if ( !v7 )
        {
          v5 = 1;
          v34 = 1;
          NtfsCleanupAttributeContext(v8, v32);
          memset(v32, 0, 0x58uLL);
          v7 = NtfsLookupInFileRecord(a1, a2, v6, 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
        }
      }
    }
    NtfsCleanupAttributeContext(v8, v32);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsFreeSnapshotsForFcb(a1, a2);
    v21 = *(_QWORD *)(a2 + 96);
    if ( *(_QWORD *)(*(_QWORD *)(v21 + 48) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v21 + 72) + 168LL) == a2 )
      NtfsReleaseFcbEx(a1, a2, 0);
  }
  return 0LL;
}
