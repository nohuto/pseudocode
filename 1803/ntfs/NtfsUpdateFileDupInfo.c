/*
 * XREFs of NtfsUpdateFileDupInfo @ 0x1C00076B0
 * Callers:
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetBasicInfo @ 0x1C0113C98 (NtfsSetBasicInfo.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C001AFD0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsFileInfoExceptionFilter @ 0x1C0040988 (NtfsFileInfoExceptionFilter.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00C1220 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00C1420 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 */

char __fastcall NtfsUpdateFileDupInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rsi
  __int64 v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rax
  _QWORD *v9; // r8
  _QWORD *i; // rcx
  _QWORD *j; // rdx
  _QWORD *v12; // r14
  _QWORD *v13; // r14
  __int64 v14; // r14
  __int64 v15; // rdi
  char result; // al
  __int64 v17; // r8
  int v18; // edx
  int v19; // edx
  _QWORD *v20; // r14
  volatile signed __int32 *v21; // rcx
  int v22; // edi
  int v24; // edi
  __int64 v26; // [rsp+68h] [rbp-60h] BYREF
  __int64 v27; // [rsp+70h] [rbp-58h] BYREF
  __int64 v28; // [rsp+78h] [rbp-50h]
  _QWORD *v29; // [rsp+80h] [rbp-48h]

  v3 = a3;
  v26 = 0LL;
  v27 = 0LL;
  v6 = 0LL;
  v28 = 0LL;
  if ( a3 )
    v26 = a3[9];
  v7 = *(_QWORD *)(a2 + 88);
  v8 = v7;
  if ( *(_QWORD *)(v7 + 48) )
  {
    v9 = (_QWORD *)(a1 + 112);
    for ( i = *(_QWORD **)(a1 + 112); ; i = (_QWORD *)*i )
    {
      v8 = v7;
      if ( i == v9 )
        break;
      v13 = i - 9;
      v29 = i - 9;
      if ( i - 9 == *(_QWORD **)(*(_QWORD *)(v7 + 48) + 168LL) )
      {
        NtfsFreeSnapshotsForFcb(a1, i - 9);
        v22 = *((unsigned __int16 *)v13 + 16);
        while ( v22-- )
          NtfsReleaseFcbEx(a1, v13, 0LL);
        v8 = *(_QWORD *)(a2 + 88);
        break;
      }
    }
  }
  if ( *(_QWORD *)(v8 + 136) )
  {
    for ( j = *(_QWORD **)(a1 + 112); j != (_QWORD *)(a1 + 112); j = (_QWORD *)*j )
    {
      v12 = j - 9;
      v29 = j - 9;
      if ( j - 9 == *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 136LL) + 168LL) )
      {
        NtfsFreeSnapshotsForFcb(a1, j - 9);
        v24 = *((unsigned __int16 *)v12 + 16);
        while ( v24-- )
          NtfsReleaseFcbEx(a1, v12, 0LL);
        break;
      }
    }
  }
  if ( *(_QWORD *)(a1 + 32) )
    NtfsReleaseSharedResources(a1);
  NtfsPrepareForUpdateDuplicate(a1, a2, (unsigned int)&v26, (unsigned int)&v27, 1, 0);
  v14 = v27;
  v15 = v26;
  result = NtfsUpdateDuplicateInfo(a1, a2, v26, v27);
  if ( !result )
  {
    if ( v3 )
      goto LABEL_17;
    if ( v15 )
    {
      v20 = *(_QWORD **)(v15 + 120);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v15 + 48) + 96LL) + 8LL));
      while ( v20 != (_QWORD *)(v15 + 120) )
      {
        v21 = (volatile signed __int32 *)(v20 - 7);
        if ( (*((_DWORD *)v20 - 13) & 0x80008) == 0 )
        {
          _InterlockedOr(v21 + 1, 0x10000000u);
          v6 = *(_QWORD *)(*((_QWORD *)v21 + 9) + 48LL);
          v28 = v6;
          v3 = v20 - 7;
          v15 = v26;
          break;
        }
        v20 = (_QWORD *)*v20;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v15 + 48) + 96LL) + 8LL));
      v14 = v27;
    }
    if ( v3 )
    {
LABEL_17:
      v17 = *(_QWORD *)(a2 + 88);
      if ( *(_DWORD *)(v17 + 2364) && v14 && (*((_DWORD *)v3 + 1) & 8) == 0 )
      {
        v18 = *(_DWORD *)(a2 + 168) | *(_DWORD *)(v15 + 180);
        v19 = (v18 & 0x40000000) != 0 ? v18 & 0x1F4 | 8 : v18 & 0x1FC;
        if ( v19 )
          NtfsReportDirNotify(
            a1,
            v15,
            v17,
            (_DWORD)v3 + 16,
            *((unsigned __int16 *)v3 + 16),
            0LL,
            v19,
            3,
            *(_QWORD *)(v14 + 168),
            0LL);
      }
    }
    if ( v6 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
      _InterlockedAnd((volatile signed __int32 *)v3 + 1, 0xEFFFFFFF);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
      v15 = v26;
    }
    NtfsUpdateLcbDuplicateInfo(a2, v15);
    *(_DWORD *)(a2 + 168) = 0;
    result = NtfsStatusDebugFlags;
    if ( NtfsStatusDebugFlags )
      return NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 1000445LL);
  }
  return result;
}
