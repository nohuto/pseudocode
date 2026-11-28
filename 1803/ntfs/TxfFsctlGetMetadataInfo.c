/*
 * XREFs of TxfFsctlGetMetadataInfo @ 0x1C01308B0
 * Callers:
 *     TxfFsctl @ 0x1C0130658 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

__int64 __fastcall TxfFsctlGetMetadataInfo(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  int v8; // edi
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // r8d
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // ecx

  v8 = 0;
  if ( a4 && a3 >= 0x30 )
  {
    memset(a4, 0, 0x30uLL);
    v9 = *(_QWORD *)(a2 + 24);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v9 + 168), 0LL, 0);
    v10 = *(_QWORD *)(v9 + 168);
    v11 = *(_DWORD *)(v10 + 8);
    if ( v11 == 5 || *(_DWORD *)(*(_QWORD *)(v10 + 288) + 88LL) == v11 )
    {
      *a4 = 0LL;
    }
    else
    {
      if ( (*(_DWORD *)(v10 + 4) & 0x40000) == 0 )
      {
        v8 = -2145845207;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2149122089LL, 2692509LL);
        goto LABEL_21;
      }
      *a4 = *(_QWORD *)(v10 + 296);
    }
    a4[4] = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 224LL);
    if ( ClfsLsnGreater(
           (const CLFS_LSN *)(*(_QWORD *)(v9 + 168) + 240LL),
           (const CLFS_LSN *)(*(_QWORD *)(v9 + 168) + 224LL)) )
    {
      a4[4] = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 240LL);
    }
    *((_DWORD *)a4 + 10) = 0;
    v13 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 304LL);
    if ( v13 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 128), 1u);
      v14 = *(_QWORD *)(v9 + 168);
      v15 = *(_QWORD *)(v14 + 304);
      if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
      {
        *((_OWORD *)a4 + 1) = *(_OWORD *)(*(_QWORD *)(v15 + 24) + 256LL);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 304LL) + 24LL) + 16LL) & 2) != 0 )
          v16 = 3;
        else
          v16 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 304LL) + 24LL) + 16LL) & 1) + 1;
        *((_DWORD *)a4 + 10) = v16;
        v14 = *(_QWORD *)(v9 + 168);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 304) + 128LL));
    }
LABEL_21:
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 168), 0);
    if ( v8 >= 0 )
      *a5 = 48;
    return (unsigned int)v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2692467LL);
  return 3221225507LL;
}
