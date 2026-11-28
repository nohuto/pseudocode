/*
 * XREFs of TxfFsctlGetMetadataInfo @ 0x1C0113AA4
 * Callers:
 *     TxfFsctl @ 0x1C0113858 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

__int64 __fastcall TxfFsctlGetMetadataInfo(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  int v8; // edi
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // ecx

  v8 = 0;
  if ( a4 && a3 >= 0x30 )
  {
    memset(a4, 0, 0x30uLL);
    v9 = *(_QWORD *)(a2 + 24);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v9 + 168), 0LL, 0);
    v10 = *(_QWORD *)(v9 + 168);
    v11 = *(_DWORD *)(v10 + 8);
    if ( v11 == 5 || *(_DWORD *)(*(_QWORD *)(v10 + 312) + 88LL) == v11 )
    {
      *a4 = 0LL;
    }
    else
    {
      if ( (*(_DWORD *)(v10 + 4) & 0x40000) == 0 )
      {
        v8 = -2145845207;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2149122089LL, 2692517LL);
        goto LABEL_19;
      }
      *a4 = *(_QWORD *)(v10 + 304);
    }
    a4[4] = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 232LL);
    if ( ClfsLsnGreater(
           (const CLFS_LSN *)(*(_QWORD *)(v9 + 168) + 248LL),
           (const CLFS_LSN *)(*(_QWORD *)(v9 + 168) + 232LL)) )
    {
      a4[4] = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 248LL);
    }
    *((_DWORD *)a4 + 10) = 0;
    v12 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 320LL);
    if ( v12 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
      v13 = *(_QWORD *)(v9 + 168);
      v14 = *(_QWORD *)(v13 + 320);
      if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
      {
        *((_OWORD *)a4 + 1) = *(_OWORD *)(*(_QWORD *)(v14 + 24) + 256LL);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 320LL) + 24LL) + 16LL) & 2) != 0 )
          v15 = 3;
        else
          v15 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 320LL) + 24LL) + 16LL) & 1) + 1;
        *((_DWORD *)a4 + 10) = v15;
        v13 = *(_QWORD *)(v9 + 168);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL));
    }
LABEL_19:
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 168), 0);
    if ( v8 >= 0 )
      *a5 = 48;
    return (unsigned int)v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2692475LL);
  return 3221225507LL;
}
