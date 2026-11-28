/*
 * XREFs of NtfsUpdateFileDupInfo @ 0x1C0013FCC
 * Callers:
 *     NtfsSetAllocationInfo @ 0x1C010C88C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C010EDD0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetBasicInfo @ 0x1C01514A0 (NtfsSetBasicInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00157C0 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsFileInfoExceptionFilter @ 0x1C0048E64 (NtfsFileInfoExceptionFilter.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01090F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C01099B0 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0109A38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsReportDirNotify @ 0x1C01192F0 (NtfsReportDirNotify.c)
 *     NtfsReleaseQuotaControl @ 0x1C023A94C (NtfsReleaseQuotaControl.c)
 */

char __fastcall NtfsUpdateFileDupInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r14
  __int64 v6; // rdx
  __int64 v7; // rax
  _QWORD *v8; // r8
  _QWORD *i; // rcx
  _QWORD *j; // rdx
  __int64 v11; // rsi
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // rsi
  __int64 v15; // r13
  __int64 v16; // rdi
  char result; // al
  __int64 v18; // r8
  int v19; // edx
  int v20; // edx
  _QWORD *v21; // rsi
  volatile signed __int32 *v22; // rcx
  __int64 v23; // rbx
  int v24; // edi
  int v26; // edi
  _QWORD *v28; // rdi
  __int64 v29; // rcx
  struct _ERESOURCE *v30; // rcx
  int v31; // esi
  __int64 v32; // rax
  __int64 v33; // rcx
  struct _ERESOURCE *v34; // rcx
  void *v35; // rcx
  __int64 v36; // [rsp+68h] [rbp-70h] BYREF
  __int64 v37; // [rsp+70h] [rbp-68h] BYREF
  _QWORD *v38; // [rsp+78h] [rbp-60h]
  __int64 v39; // [rsp+80h] [rbp-58h]
  __int64 v40; // [rsp+88h] [rbp-50h]
  _QWORD *v41; // [rsp+90h] [rbp-48h]

  v3 = a3;
  v36 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( a3 )
    v36 = a3[9];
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
      v12 = (__int64)(i - 10);
      v41 = i - 10;
      if ( i - 10 == *(_QWORD **)(*(_QWORD *)(v6 + 48) + 168LL) )
      {
        NtfsFreeSnapshotsForFcb(a1, i - 10);
        v24 = *(unsigned __int16 *)(v12 + 32);
        while ( v24-- )
          NtfsReleaseFcbEx(a1, v12, 0);
        v7 = *(_QWORD *)(a2 + 96);
        break;
      }
    }
  }
  if ( *(_QWORD *)(v7 + 136) )
  {
    for ( j = *(_QWORD **)(a1 + 144); j != (_QWORD *)(a1 + 144); j = (_QWORD *)*j )
    {
      v11 = (__int64)(j - 10);
      v41 = j - 10;
      if ( j - 10 == *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL) + 168LL) )
      {
        NtfsFreeSnapshotsForFcb(a1, j - 10);
        v26 = *(unsigned __int16 *)(v11 + 32);
        while ( v26-- )
          NtfsReleaseFcbEx(a1, v11, 0);
        break;
      }
    }
  }
  v13 = *(unsigned __int16 *)(a1 + 26);
  if ( (_WORD)v13 )
  {
    v28 = *(_QWORD **)(a1 + 32);
    if ( (_WORD)v13 == 1 )
    {
      if ( *(_WORD *)v28 == 1805 )
      {
        NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
      }
      else
      {
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v28[13] + 64LL))
          && ExIsResourceAcquiredSharedLite((PERESOURCE)(v28[13] + 64LL)) == 1 )
        {
          NtfsFreeSnapshotsForFcb(a1, v28);
        }
        v29 = *(_QWORD *)(a1 + 32);
        if ( *(_WORD *)v29 == 1794 )
          v30 = (struct _ERESOURCE *)(*(_QWORD *)(v29 + 104) + 64LL);
        else
          v30 = *(struct _ERESOURCE **)(v29 + 8);
        ExReleaseResourceLite(v30);
      }
    }
    else
    {
      v38 = *(_QWORD **)(a1 + 32);
      v31 = v13;
      do
      {
        v32 = *v28;
        if ( *v28 )
        {
          if ( *(_WORD *)v32 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, *v28);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v32 + 104) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v28 + 104LL) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(a1, *v28);
            }
            v33 = *v28;
            if ( *(_WORD *)*v28 == 1794 )
              v34 = (struct _ERESOURCE *)(*(_QWORD *)(v33 + 104) + 64LL);
            else
              v34 = *(struct _ERESOURCE **)(v33 + 8);
            ExReleaseResourceLite(v34);
          }
          *v28 = 0LL;
        }
        --v31;
        v38 = ++v28;
      }
      while ( v31 );
      v35 = *(void **)(a1 + 32);
      if ( *(_BYTE *)(a1 + 24) == 18 )
      {
        memset(v35, 0, 8LL * *(unsigned __int16 *)(a1 + 26));
        goto LABEL_14;
      }
      ExFreePoolWithTag(v35, 0);
    }
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(a1 + 26) = 0;
  }
LABEL_14:
  v14 = a2;
  NtfsPrepareForUpdateDuplicate(a1, a2, (unsigned int)&v36, (unsigned int)&v37, 1, 0);
  v15 = v37;
  v16 = v36;
  result = NtfsUpdateDuplicateInfo(a1, a2, v36, v37);
  if ( !result )
  {
    if ( v3 )
      goto LABEL_16;
    if ( v16 )
    {
      v21 = *(_QWORD **)(v16 + 120);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v16 + 48) + 104LL) + 8LL));
      while ( v21 != (_QWORD *)(v16 + 120) )
      {
        v22 = (volatile signed __int32 *)(v21 - 7);
        if ( (*((_DWORD *)v21 - 13) & 0x80008) == 0 )
        {
          if ( (v22[1] & 0x10000000) == 0 )
            _InterlockedOr(v22 + 1, 0x10000000u);
          v39 = *(_QWORD *)(*((_QWORD *)v22 + 9) + 48LL);
          v40 = v39;
          v3 = v21 - 7;
          v16 = v36;
          v15 = v37;
          break;
        }
        v21 = (_QWORD *)*v21;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v16 + 48) + 104LL) + 8LL));
      v14 = a2;
    }
    if ( v3 )
    {
LABEL_16:
      v18 = *(_QWORD *)(v14 + 96);
      if ( *(_DWORD *)(v18 + 2444) && v15 && (*((_DWORD *)v3 + 1) & 8) == 0 )
      {
        v19 = *(_DWORD *)(v14 + 184) | *(_DWORD *)(v16 + 180);
        v20 = (v19 & 0x40000000) != 0 ? v19 & 0x1F4 | 8 : v19 & 0x1FC;
        if ( v20 )
          NtfsReportDirNotify(
            a1,
            v16,
            v18,
            (_DWORD)v3 + 16,
            *((unsigned __int16 *)v3 + 16),
            0LL,
            v20,
            3,
            *(_QWORD *)(v15 + 168),
            0LL);
      }
    }
    v23 = v39;
    if ( v39 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v39 + 104) + 8LL));
      if ( (*((_DWORD *)v3 + 1) & 0x10000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)v3 + 1, 0xEFFFFFFF);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v23 + 104) + 8LL));
      v16 = v36;
    }
    NtfsUpdateLcbDuplicateInfo(v14, v16);
    *(_DWORD *)(v14 + 184) = 0;
    return NtfsStatusDebugFlags;
  }
  return result;
}
