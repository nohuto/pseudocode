/*
 * XREFs of NtfsLookupLcnWorker @ 0x1C01E18D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014D50 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsPinMftRecord @ 0x1C01175E8 (NtfsPinMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddLcnMatchToList @ 0x1C01D8EF0 (NtfsAddLcnMatchToList.c)
 */

__int64 __fastcall NtfsLookupLcnWorker(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r15
  _DWORD *v6; // rbx
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rsi
  unsigned __int8 v10; // cl
  __int16 *Scb; // rax
  int v12; // r9d
  __int64 v13; // r13
  __int64 v14; // rbx
  __int64 v15; // r12
  unsigned int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // r15
  __int64 v19; // r10
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // rcx
  size_t Size; // [rsp+38h] [rbp-100h]
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v27; // [rsp+68h] [rbp-D0h]
  __int64 v28; // [rsp+70h] [rbp-C8h]
  PVOID v29; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-B8h] BYREF
  const void *v31[3]; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v32[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v34; // [rsp+158h] [rbp+20h]

  Bcb = 0LL;
  v29 = 0LL;
  v5 = 0;
  v34 = 0;
  v6 = (_DWORD *)(a2 + 8);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 96), (_QWORD *)(a2 + 8), 1, &Bcb, &v29, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 || (*((_BYTE *)v29 + 22) & 1) == 0 )
  {
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  else
  {
    memset(v32, 0, 0x58uLL);
    v7 = NtfsLookupInFileRecord(a1, a2, v6, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
    while ( v7 )
    {
      v9 = v32[0];
      if ( *(_BYTE *)(v32[0] + 8) && !*(_QWORD *)(v32[0] + 16) )
      {
        v10 = *(_BYTE *)(v32[0] + 9);
        WORD1(v31[0]) = 2 * v10;
        LOWORD(v31[0]) = WORD1(v31[0]);
        if ( v10 )
          v31[1] = (const void *)(v32[0] + *(unsigned __int16 *)(v32[0] + 10));
        Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v32[0], v31, 0, 0LL, 0LL);
        v13 = (__int64)Scb;
        if ( (*((_DWORD *)Scb + 46) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v9, v12);
        v14 = 0LL;
        v28 = 0LL;
        v8 = *(_QWORD *)(a2 + 96);
        LOBYTE(v8) = *(_BYTE *)(v8 + 480);
        v15 = *(__int64 *)(v9 + 40) >> v8;
        while ( v14 <= v15 )
        {
          v16 = 0;
          v26 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, v13, 0, v14, &v30, &v26, 0LL, 0LL) )
          {
            v17 = v30;
            v8 = v26;
            v18 = v30 + v26 - 1;
            if ( !v26 )
              v18 = v30;
            v19 = a3;
            while ( 1 )
            {
              v27 = v16;
              v20 = *(_QWORD *)(v19 + 24);
              if ( v16 >= *(_DWORD *)(v20 + 4) )
                break;
              v21 = *(_QWORD *)(v20 + 8LL * v16 + 8);
              if ( v21 >= v17 && v21 <= v18 )
              {
                NtfsAddLcnMatchToList(a1, v19, v13, v21);
                v8 = v26;
                v17 = v30;
                v19 = a3;
              }
              ++v16;
            }
            v14 += v8;
          }
          else if ( v26 <= 0 )
          {
            ++v14;
          }
          else
          {
            v14 += v26;
          }
          v28 = v14;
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
    v22 = *(_QWORD *)(a2 + 96);
    if ( *(_QWORD *)(*(_QWORD *)(v22 + 48) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v22 + 72) + 168LL) == a2 )
      NtfsReleaseFcbEx(a1, a2, 0);
  }
  return 0LL;
}
