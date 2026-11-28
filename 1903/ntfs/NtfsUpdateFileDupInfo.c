/*
 * XREFs of NtfsUpdateFileDupInfo @ 0x1C000AF9C
 * Callers:
 *     NtfsSetBasicInfo @ 0x1C00E18D8 (NtfsSetBasicInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014824 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsFileInfoExceptionFilter @ 0x1C00465F8 (NtfsFileInfoExceptionFilter.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00E6778 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E6800 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E812C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 *     NtfsReleaseQuotaControl @ 0x1C02122CC (NtfsReleaseQuotaControl.c)
 */

char __fastcall NtfsUpdateFileDupInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r14
  __int64 v6; // rdx
  __int64 v7; // rax
  _QWORD *v8; // r8
  _QWORD *i; // rcx
  _QWORD *j; // rdx
  _QWORD *v11; // rsi
  _QWORD *v12; // rsi
  unsigned __int16 v13; // ax
  __int64 v14; // r12
  __int64 v15; // rdi
  char result; // al
  __int64 v17; // r8
  int v18; // edx
  int v19; // edx
  _QWORD *v20; // rsi
  volatile signed __int32 *v21; // rcx
  __int64 v22; // rbx
  int v23; // edi
  int v24; // eax
  int v25; // edi
  int v26; // eax
  _QWORD *v27; // rdi
  __int64 v28; // rcx
  struct _ERESOURCE *v29; // rcx
  int v30; // esi
  __int64 v31; // rcx
  __int64 v32; // rcx
  struct _ERESOURCE *v33; // rcx
  void *v34; // rcx
  __int64 v35; // [rsp+60h] [rbp-78h] BYREF
  int v36; // [rsp+68h] [rbp-70h]
  int v37; // [rsp+6Ch] [rbp-6Ch]
  int v38; // [rsp+70h] [rbp-68h]
  __int64 v39; // [rsp+78h] [rbp-60h] BYREF
  __int64 v40; // [rsp+80h] [rbp-58h]
  __int64 v41; // [rsp+88h] [rbp-50h]
  _QWORD *v42; // [rsp+90h] [rbp-48h]
  _QWORD *v43; // [rsp+98h] [rbp-40h]

  v3 = a3;
  v35 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  if ( a3 )
    v35 = a3[9];
  v6 = *(_QWORD *)(a2 + 96);
  v7 = v6;
  if ( *(_QWORD *)(v6 + 48) )
  {
    v8 = (_QWORD *)(a1 + 144);
    for ( i = *(_QWORD **)(a1 + 144); ; i = (_QWORD *)*i )
    {
      v7 = v6;
      if ( i == v8 )
        break;
      v12 = i - 10;
      v42 = i - 10;
      if ( i - 10 == *(_QWORD **)(*(_QWORD *)(v6 + 48) + 168LL) )
      {
        NtfsFreeSnapshotsForFcb(a1, i - 10);
        v23 = *((unsigned __int16 *)v12 + 16);
        v36 = v23;
        while ( 1 )
        {
          v24 = v23--;
          v36 = v23;
          if ( !v24 )
            break;
          NtfsReleaseFcbEx(a1, v12, 0LL);
        }
        v7 = *(_QWORD *)(a2 + 96);
        break;
      }
    }
  }
  if ( *(_QWORD *)(v7 + 136) )
  {
    for ( j = *(_QWORD **)(a1 + 144); j != (_QWORD *)(a1 + 144); j = (_QWORD *)*j )
    {
      v11 = j - 10;
      v42 = j - 10;
      if ( j - 10 == *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL) + 168LL) )
      {
        NtfsFreeSnapshotsForFcb(a1, j - 10);
        v25 = *((unsigned __int16 *)v11 + 16);
        v37 = v25;
        while ( 1 )
        {
          v26 = v25--;
          v37 = v25;
          if ( !v26 )
            break;
          NtfsReleaseFcbEx(a1, v11, 0LL);
        }
        break;
      }
    }
  }
  v13 = *(_WORD *)(a1 + 26);
  if ( v13 )
  {
    v27 = *(_QWORD **)(a1 + 32);
    if ( v13 == 1 )
    {
      if ( *(_WORD *)v27 == 1805 )
      {
        NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
      }
      else
      {
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v27[13] + 64LL))
          && ExIsResourceAcquiredSharedLite((PERESOURCE)(v27[13] + 64LL)) == 1 )
        {
          NtfsFreeSnapshotsForFcb(a1, v27);
        }
        v28 = *(_QWORD *)(a1 + 32);
        if ( *(_WORD *)v28 == 1794 )
          v29 = (struct _ERESOURCE *)(*(_QWORD *)(v28 + 104) + 64LL);
        else
          v29 = *(struct _ERESOURCE **)(v28 + 8);
        ExReleaseResourceLite(v29);
      }
    }
    else
    {
      v43 = *(_QWORD **)(a1 + 32);
      v30 = v13;
      v38 = v13;
      do
      {
        v31 = *v27;
        if ( *v27 )
        {
          if ( *(_WORD *)v31 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, *v27);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v31 + 104) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v27 + 104LL) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(a1, *v27);
            }
            v32 = *v27;
            if ( *(_WORD *)*v27 == 1794 )
              v33 = (struct _ERESOURCE *)(*(_QWORD *)(v32 + 104) + 64LL);
            else
              v33 = *(struct _ERESOURCE **)(v32 + 8);
            ExReleaseResourceLite(v33);
          }
          *v27 = 0LL;
        }
        v38 = --v30;
        v43 = ++v27;
      }
      while ( v30 );
      v34 = *(void **)(a1 + 32);
      if ( *(_BYTE *)(a1 + 24) == 18 )
      {
        memset(v34, 0, 8LL * *(unsigned __int16 *)(a1 + 26));
        goto LABEL_14;
      }
      ExFreePoolWithTag(v34, 0);
    }
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(a1 + 26) = 0;
  }
LABEL_14:
  NtfsPrepareForUpdateDuplicate(a1, a2, (unsigned int)&v35, (unsigned int)&v39, 1, 0);
  v14 = v39;
  v15 = v35;
  result = NtfsUpdateDuplicateInfo(a1, a2, v35, v39);
  if ( !result )
  {
    if ( v3 )
      goto LABEL_16;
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
          v40 = *(_QWORD *)(*((_QWORD *)v21 + 9) + 48LL);
          v41 = v40;
          v3 = v20 - 7;
          v15 = v35;
          v14 = v39;
          break;
        }
        v20 = (_QWORD *)*v20;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v15 + 48) + 104LL) + 8LL));
    }
    if ( v3 )
    {
LABEL_16:
      v17 = *(_QWORD *)(a2 + 96);
      if ( *(_DWORD *)(v17 + 2372) && v14 && (*((_DWORD *)v3 + 1) & 8) == 0 )
      {
        v18 = *(_DWORD *)(a2 + 184) | *(_DWORD *)(v15 + 180);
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
    v22 = v40;
    if ( v40 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v40 + 104) + 8LL));
      if ( (*((_DWORD *)v3 + 1) & 0x10000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)v3 + 1, 0xEFFFFFFF);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v22 + 104) + 8LL));
      v15 = v35;
    }
    NtfsUpdateLcbDuplicateInfo(a2, v15);
    *(_DWORD *)(a2 + 184) = 0;
    result = NtfsStatusDebugFlags;
    if ( NtfsStatusDebugFlags )
      return NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 1001822LL);
  }
  return result;
}
