/*
 * XREFs of NtfsLookupLcnWorker @ 0x1C0219E00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00130A0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0016680 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D97C0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C01302C4 (NtfsPinMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     NtfsAddLcnMatchToList @ 0x1C021184C (NtfsAddLcnMatchToList.c)
 */

__int64 __fastcall NtfsLookupLcnWorker(_SLIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  char v5; // r15
  _DWORD *v6; // rbx
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rsi
  PSLIST_ENTRY Scb; // rax
  __int64 v11; // r13
  __int64 v12; // rbx
  __int64 v13; // r12
  unsigned int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // r15
  __int64 v17; // r10
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rcx
  size_t v22; // [rsp+38h] [rbp-100h]
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-D8h]
  __int64 v25; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-C8h]
  __int64 v27; // [rsp+78h] [rbp-C0h] BYREF
  _BYTE *v28; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v29; // [rsp+88h] [rbp-B0h] BYREF
  _QWORD v30[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v32; // [rsp+158h] [rbp+20h]

  Bcb = 0LL;
  v28 = 0LL;
  v5 = 0;
  v32 = 0;
  v6 = (_DWORD *)(a2 + 8);
  NtfsPinMftRecord((__int64)a1, *(_QWORD *)(a2 + 96), (_QWORD *)(a2 + 8), 1, &Bcb, (PVOID *)&v28, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 || (v28[22] & 1) == 0 )
  {
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  else
  {
    memset(v30, 0, 0x58uLL);
    v7 = NtfsLookupInFileRecord((__int64)a1, a2, v6, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
    while ( v7 )
    {
      v9 = v30[0];
      if ( *(_BYTE *)(v30[0] + 8LL) && !*(_QWORD *)(v30[0] + 16LL) )
      {
        v29 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        v25 = 0LL;
        WORD1(v29) = 2 * *(unsigned __int8 *)(v30[0] + 9LL);
        LOWORD(v29) = WORD1(v29);
        if ( *(_BYTE *)(v30[0] + 9LL) )
          *((_QWORD *)&v29 + 1) = v30[0] + *(unsigned __int16 *)(v30[0] + 10LL);
        Scb = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v30[0], (const void **)&v29, 0, 0LL, 0LL);
        v11 = (__int64)Scb;
        if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute((__int64)a1, (__int64)Scb, v9);
        v12 = 0LL;
        v26 = 0LL;
        v8 = *(_QWORD *)(a2 + 96);
        LOBYTE(v8) = *(_BYTE *)(v8 + 488);
        v13 = *(__int64 *)(v9 + 40) >> v8;
        while ( v12 <= v13 )
        {
          v14 = 0;
          v25 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal((__int64)a1, v11, 0, v12, &v27, &v25, 0LL, 0LL) )
          {
            v24 = 0;
            v8 = v25;
            v15 = v27;
            v16 = v25 + v27 - 1;
            if ( !v25 )
              v16 = v27;
            v17 = a3;
            while ( 1 )
            {
              v24 = v14;
              v18 = *(_QWORD *)(v17 + 24);
              if ( v14 >= *(_DWORD *)(v18 + 4) )
                break;
              v19 = *(_QWORD *)(v18 + 8LL * v14 + 8);
              if ( v19 >= v15 && v19 <= v16 )
              {
                NtfsAddLcnMatchToList((__int64)a1, v17, v11, v19);
                v15 = v27;
                v8 = v25;
                v17 = a3;
              }
              ++v14;
            }
            v12 += v8;
          }
          else if ( v25 <= 0 )
          {
            ++v12;
          }
          else
          {
            v12 += v25;
          }
          v26 = v12;
        }
        v5 = v32;
        v6 = (_DWORD *)(a2 + 8);
      }
      if ( v5 )
      {
        v7 = 0;
      }
      else
      {
        if ( v30[5] )
        {
          LODWORD(v22) = 0;
          v7 = NtfsLookupExternalAttribute((__int64)a1, a2, 0, 0LL, 0LL, 0, 0LL, v22, (__int64)v30);
        }
        else
        {
          v7 = NtfsLookupInFileRecord((__int64)a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
        }
        if ( !v7 )
        {
          v5 = 1;
          v32 = 1;
          NtfsCleanupAttributeContext(v8, v30);
          memset(v30, 0, 0x58uLL);
          v7 = NtfsLookupInFileRecord((__int64)a1, a2, v6, 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
        }
      }
    }
    NtfsCleanupAttributeContext(v8, v30);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsFreeSnapshotsForFcb(a1, a2);
    v20 = *(_QWORD *)(a2 + 96);
    if ( *(_QWORD *)(*(_QWORD *)(v20 + 48) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v20 + 72) + 168LL) == a2 )
      NtfsReleaseFcbEx((__int64)a1, a2, 0);
  }
  return 0LL;
}
