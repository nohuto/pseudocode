/*
 * XREFs of NtfsUpdateFileDupInfo @ 0x1C01392A0
 * Callers:
 *     NtfsSetBasicInfo @ 0x1C01053E4 (NtfsSetBasicInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C013C4EC (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C002164C (NtfsReleaseSharedResources.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0022B30 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsFileInfoExceptionFilter @ 0x1C0048704 (NtfsFileInfoExceptionFilter.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01389E0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C013960C (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139694 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsReportDirNotify @ 0x1C0149020 (NtfsReportDirNotify.c)
 */

char __fastcall NtfsUpdateFileDupInfo(_SLIST_ENTRY *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rax
  _SLIST_ENTRY *v9; // r8
  _SLIST_ENTRY *i; // rcx
  _SLIST_ENTRY *j; // rdx
  __int64 v12; // rsi
  __int64 v13; // rsi
  __int64 v14; // rsi
  __int64 v15; // rdi
  char result; // al
  __int64 v17; // r8
  int v18; // edx
  int v19; // edx
  _QWORD *v20; // rsi
  volatile signed __int32 *v21; // rcx
  int v22; // edi
  int v24; // edi
  __int64 v26; // [rsp+68h] [rbp-60h] BYREF
  __int64 v27; // [rsp+70h] [rbp-58h] BYREF
  __int64 v28; // [rsp+78h] [rbp-50h]
  _SLIST_ENTRY *v29; // [rsp+80h] [rbp-48h]

  v3 = a3;
  v26 = 0LL;
  v27 = 0LL;
  v6 = 0LL;
  v28 = 0LL;
  if ( a3 )
    v26 = a3[9];
  v7 = *(_QWORD *)(a2 + 96);
  v8 = v7;
  if ( *(_QWORD *)(v7 + 48) )
  {
    v9 = a1 + 9;
    for ( i = a1[9].Next; ; i = i->Next )
    {
      v8 = v7;
      if ( i == v9 )
        break;
      v13 = (__int64)&i[-5];
      v29 = i - 5;
      if ( &i[-5] == *(_SLIST_ENTRY **)(*(_QWORD *)(v7 + 48) + 168LL) )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)&i[-5]);
        v22 = *(unsigned __int16 *)(v13 + 32);
        while ( v22-- )
          NtfsReleaseFcbEx((__int64)a1, v13, 0);
        v8 = *(_QWORD *)(a2 + 96);
        break;
      }
    }
  }
  if ( *(_QWORD *)(v8 + 136) )
  {
    for ( j = a1[9].Next; j != &a1[9]; j = j->Next )
    {
      v12 = (__int64)&j[-5];
      v29 = j - 5;
      if ( &j[-5] == *(_SLIST_ENTRY **)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL) + 168LL) )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)&j[-5]);
        v24 = *(unsigned __int16 *)(v12 + 32);
        while ( v24-- )
          NtfsReleaseFcbEx((__int64)a1, v12, 0);
        break;
      }
    }
  }
  NtfsReleaseSharedResources((__int64)a1);
  NtfsPrepareForUpdateDuplicate((_DWORD)a1, a2, (unsigned int)&v26, (unsigned int)&v27, 1, 0);
  v14 = v27;
  v15 = v26;
  result = NtfsUpdateDuplicateInfo((__int64)a1, a2, v26, v27);
  if ( !result )
  {
    if ( v3 )
      goto LABEL_15;
    if ( v15 )
    {
      v20 = *(_QWORD **)(v15 + 120);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v15 + 48) + 104LL) + 8LL));
      while ( v20 != (_QWORD *)(v15 + 120) )
      {
        v21 = (volatile signed __int32 *)(v20 - 7);
        if ( (*((_DWORD *)v20 - 13) & 0x80008) == 0 )
        {
          if ( (v21[1] & 0x10000000) == 0 )
            _InterlockedOr(v21 + 1, 0x10000000u);
          v6 = *(_QWORD *)(*((_QWORD *)v21 + 9) + 48LL);
          v28 = v6;
          v3 = v20 - 7;
          v15 = v26;
          break;
        }
        v20 = (_QWORD *)*v20;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v15 + 48) + 104LL) + 8LL));
      v14 = v27;
    }
    if ( v3 )
    {
LABEL_15:
      v17 = *(_QWORD *)(a2 + 96);
      if ( *(_DWORD *)(v17 + 2444) && v14 && (*((_DWORD *)v3 + 1) & 8) == 0 )
      {
        v18 = *(_DWORD *)(a2 + 184) | *(_DWORD *)(v15 + 180);
        v19 = (v18 & 0x40000000) != 0 ? v18 & 0x1F4 | 8 : v18 & 0x1FC;
        if ( v19 )
          NtfsReportDirNotify(
            (_DWORD)a1,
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
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
      if ( (*((_DWORD *)v3 + 1) & 0x10000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)v3 + 1, 0xEFFFFFFF);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
      v15 = v26;
    }
    NtfsUpdateLcbDuplicateInfo(a2, v15);
    *(_DWORD *)(a2 + 184) = 0;
    return NtfsStatusDebugFlags;
  }
  return result;
}
