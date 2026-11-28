/*
 * XREFs of NtfsOffloadRead @ 0x1C014A15C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C000B354 (NtfsAcquireResourceShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BD30 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000F4A0 (NtfsAcquirePagingResourceShared.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0012CD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsQuerySupportedFeatures @ 0x1C0021AD8 (NtfsQuerySupportedFeatures.c)
 *     NtfsDecodeFileObjectForRead @ 0x1C0021B70 (NtfsDecodeFileObjectForRead.c)
 *     NtfsClearSupportedFeatures @ 0x1C0021BAC (NtfsClearSupportedFeatures.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002E2A0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C002E510 (NtfsSetSupportedFeatures.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C0105B60 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0141F50 (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl2 @ 0x1C014B6DC (NtfsDeviceIoControl2.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014B858 (NtfsCacheCoherencyFlush.c)
 *     NtfsCreateOffloadIoContext @ 0x1C017CBD0 (NtfsCreateOffloadIoContext.c)
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r9
  __int64 v6; // r10
  unsigned int v7; // ebx
  __int64 v8; // r8
  int v9; // edi
  __int64 v10; // r14
  __int64 v11; // r8
  __int64 v12; // r9
  char v14; // r12
  __int64 v15; // rdi
  _DWORD *v16; // r13
  int v17; // r10d
  __int64 v18; // r14
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rcx
  __int64 v21; // r9
  _QWORD *v22; // r15
  BOOLEAN v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rcx
  int OffloadIoContext; // ebx
  __int64 v30; // r8
  void *v31; // rsi
  struct _ERESOURCE *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  PEPROCESS ProcessId; // rax
  _QWORD *v36; // rbx
  __int64 v37; // r13
  LONGLONG v38; // r12
  unsigned __int64 v39; // r8
  __int64 v40; // rbx
  unsigned __int64 v41; // rdx
  __int64 v42; // r8
  unsigned __int64 v43; // rbx
  unsigned __int64 v44; // rcx
  unsigned __int64 *v45; // r9
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // rdx
  int v48; // ebx
  _DWORD *v49; // rsi
  unsigned __int64 v50; // r15
  char v51; // al
  __int64 v52; // r8
  unsigned __int64 v53; // rdx
  unsigned __int64 *v54; // rcx
  unsigned __int64 v55; // rax
  _QWORD *v56; // rsi
  _DWORD *v57; // r15
  int v58; // ebx
  int v59; // eax
  unsigned __int64 v60; // rax
  _OWORD *v61; // rdx
  _OWORD *v62; // rax
  __int64 v63; // r8
  PVOID v64; // rsi
  _QWORD *v65; // r14
  int v66; // eax
  __int64 v67; // rax
  LARGE_INTEGER *v68; // [rsp+30h] [rbp-F8h]
  PULONG v69; // [rsp+38h] [rbp-F0h]
  __int64 v70; // [rsp+40h] [rbp-E8h]
  PVOID v71; // [rsp+48h] [rbp-E0h]
  unsigned int v72; // [rsp+60h] [rbp-C8h]
  unsigned __int32 v73; // [rsp+60h] [rbp-C8h]
  unsigned int v74; // [rsp+60h] [rbp-C8h]
  char v75; // [rsp+64h] [rbp-C4h]
  __int64 v76; // [rsp+68h] [rbp-C0h] BYREF
  int v77; // [rsp+70h] [rbp-B8h]
  PVOID Entry; // [rsp+78h] [rbp-B0h]
  int v79[2]; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v80; // [rsp+88h] [rbp-A0h]
  int v81[2]; // [rsp+90h] [rbp-98h] BYREF
  __int64 v82; // [rsp+98h] [rbp-90h] BYREF
  PVOID v83; // [rsp+A0h] [rbp-88h] BYREF
  int v84; // [rsp+A8h] [rbp-80h]
  __int64 v85; // [rsp+B0h] [rbp-78h]
  int v86[2]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v87; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 v88; // [rsp+C8h] [rbp-60h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-58h]
  _IRP *v90; // [rsp+D8h] [rbp-50h]
  _DWORD *v91; // [rsp+E0h] [rbp-48h]
  LONGLONG v92; // [rsp+E8h] [rbp-40h]
  PVOID Context; // [rsp+130h] [rbp+8h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  BOOLEAN v95; // [rsp+140h] [rbp+18h] BYREF
  int v96; // [rsp+148h] [rbp+20h]

  Irp = a2;
  Context = (PVOID)a1;
  v90 = a2;
  *(_QWORD *)v79 = 0LL;
  v87 = 0LL;
  v82 = 0LL;
  *(_QWORD *)v86 = 0LL;
  *(_QWORD *)v81 = 0LL;
  v77 = 0;
  Entry = 0LL;
  v80 = 0LL;
  v88 = 0LL;
  v95 = 0;
  v75 = 1;
  v83 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v76 = NtfsDecodeFileObjectForRead((__int64)FileObject);
  if ( !v76 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210687LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210688LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v9 = NtfsDecodeFileObject(a1, v6, (__int64)v79, &v87, (__int64)&v76, (__int64)&v82, 0);
  v10 = *(_QWORD *)v79;
  v85 = *(_QWORD *)v79;
  if ( !NtfsQuerySupportedFeatures(*(__int64 *)v79, a1, v11, 0) )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1210703LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741637, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210704LL;
    goto LABEL_11;
  }
  v14 = 2;
  if ( v9 != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210713LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210714LL;
    goto LABEL_11;
  }
  v15 = v76;
  v16 = (_DWORD *)(v76 + 496);
  v91 = (_DWORD *)(v76 + 496);
  if ( (*(_DWORD *)(v76 + 496) & 0x1000000) != 0 )
  {
    v7 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1210723LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741816, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210724LL;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
  {
    v7 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1210737LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741202, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210738LL;
    goto LABEL_11;
  }
  v17 = *(_DWORD *)(a1 + 8) & 1;
  v96 = v17;
  if ( *(_DWORD *)(v4 + 16) < 0x20u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1210756LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741789, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210757LL;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x210u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1210762LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741789, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210763LL;
    goto LABEL_11;
  }
  v18 = *((_QWORD *)Irp + 3);
  v19 = *(unsigned int *)(v85 + 364);
  if ( *(_QWORD *)(v18 + 16) % v19 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210775LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210776LL;
    goto LABEL_11;
  }
  v20 = *(_QWORD *)(v18 + 24);
  if ( v20 % v19 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210781LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210782LL;
    goto LABEL_11;
  }
  if ( *(_DWORD *)v18 != 32 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210787LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210788LL;
    goto LABEL_11;
  }
  if ( v20 + *(_QWORD *)(v18 + 16) < *(_QWORD *)(v18 + 16) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210799LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1210800LL;
    goto LABEL_11;
  }
  if ( v20 )
  {
    v22 = (_QWORD *)(v76 + 512);
    if ( *(_QWORD *)(v76 + 512) )
    {
      v7 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1210830LL);
      LOBYTE(v19) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073700189, v19, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1210831LL;
      goto LABEL_11;
    }
    if ( *(_DWORD *)(v76 + 240) != 128 )
    {
      v7 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1210840LL);
      LOBYTE(v19) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073700189, v19, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1210841LL;
      goto LABEL_11;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v76 + 168) + 8LL) < 0x10u )
    {
      v7 = -1073700189;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1210850LL);
      LOBYTE(v19) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073700189, v19, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1210851LL;
      goto LABEL_11;
    }
    v23 = v17;
    v24 = v76;
    v25 = a1;
    if ( !*(_QWORD *)(*(_QWORD *)(v76 + 272) + 16LL) )
    {
      v95 = NtfsAcquirePagingResourceShared(a1, v76, v17);
      if ( !v95 || !*(_QWORD *)(*(_QWORD *)(v15 + 272) + 16LL) )
      {
LABEL_82:
        if ( !v95 )
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1210893LL);
        v28 = *(unsigned __int16 *)(v15 + 444);
        if ( (_BYTE)v28 )
        {
          OffloadIoContext = -1073700189;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 1210904LL;
LABEL_230:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OffloadIoContext, v30);
          }
        }
        else if ( (v28 & 0x4000) != 0 )
        {
          OffloadIoContext = -1073700189;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 1210910LL;
            goto LABEL_230;
          }
        }
        else if ( (v28 & 0x8000u) == 0LL )
        {
          if ( (*v16 & 0x10000) != 0 )
          {
            OffloadIoContext = -1073741202;
            if ( NtfsStatusDebugFlags )
            {
              v30 = 1210926LL;
              goto LABEL_230;
            }
          }
          else if ( (*v16 & 0x4000000) != 0 )
          {
            OffloadIoContext = -1073741431;
            if ( NtfsStatusDebugFlags )
            {
              v30 = 1210932LL;
              goto LABEL_230;
            }
          }
          else
          {
            if ( *(_QWORD *)(*(_QWORD *)(v15 + 272) + 16LL) )
            {
              if ( !*(_DWORD *)(v15 + 528) )
              {
                OffloadIoContext = NtfsCacheCoherencyFlush(
                                     a1,
                                     0,
                                     v15,
                                     *(_QWORD *)(v18 + 16),
                                     *(_QWORD *)(v18 + 24),
                                     0,
                                     *(_DWORD *)(v15 + 204) == 0);
                v72 = OffloadIoContext;
                if ( OffloadIoContext < 0 )
                  goto LABEL_233;
              }
            }
            if ( (*(_DWORD *)(v82 + 4) & 0x8000) != 0 )
            {
              OffloadIoContext = -1073741528;
              if ( NtfsStatusDebugFlags )
              {
                v30 = 1210970LL;
                goto LABEL_230;
              }
            }
            else
            {
              if ( (*v16 & 0x1000000) == 0 )
              {
                v72 = (*v16 & 0x10000) != 0 ? 0xC000026E : 0;
                OffloadIoContext = v72;
                if ( NtfsStatusDebugFlags
                  && v72
                  && v72 != 294
                  && v72 - 298 > 1
                  && v72 != -1073741802
                  && v72 + 2147483643 > 1
                  && v72 != 259
                  && v72 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v72, 1210986LL);
                }
                if ( (*v16 & 0x40) != 0 )
                {
                  OffloadIoContext = -1073741533;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1210990LL);
                  v72 = -1073741533;
                }
                if ( OffloadIoContext < 0 )
                  goto LABEL_232;
                v15 = v76;
                if ( (*(_DWORD *)(v76 + 184) & 0x20) != 0 )
                {
                  v31 = Context;
                }
                else
                {
                  NtfsAcquireResourceShared(v28, v76, 1u);
                  v31 = Context;
                  NtfsUpdateScbFromAttribute((__int64)Context, v15, 0LL);
                  if ( *(_WORD *)v15 == 1794 )
                    v32 = (struct _ERESOURCE *)(*(_QWORD *)(v15 + 104) + 64LL);
                  else
                    v32 = *(struct _ERESOURCE **)(v15 + 8);
                  ExReleaseResourceLite(v32);
                }
                v73 = FsRtlCheckOplock(
                        (POPLOCK)(v15 + 88),
                        Irp,
                        v31,
                        NtfsOplockComplete,
                        (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
                if ( v73 )
                {
                  Irp = 0LL;
                  Context = 0LL;
                  OffloadIoContext = v73;
                  if ( !NtfsStatusDebugFlags
                    || ((v73 - 294) & 0xFFFFFFFA) == 0 && v73 != 295
                    || v73 >= 0xFFFFFFED
                    || v73 == -1073741802
                    || v73 + 2147483643 <= 1
                    || v73 == 259
                    || v73 == -1073741608 )
                  {
                    goto LABEL_231;
                  }
                  v30 = 1211027LL;
                  goto LABEL_230;
                }
                if ( !*(_BYTE *)(v15 + 5) )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(v15 + 176) + 4LL) & 0x4000005) == 1
                    && *(_WORD *)v15 == 1797
                    && FsRtlOplockIsFastIoPossible((POPLOCK)(v15 + 88)) )
                  {
                    if ( !*(_DWORD *)(v15 + 436) )
                    {
                      v33 = *(_QWORD *)(v15 + 552);
                      if ( !v33 || !*(_BYTE *)(v33 + 16) )
                      {
                        v34 = *(_QWORD *)(v15 + 176);
                        if ( (*(_DWORD *)(v34 + 4) & 0x2000000) == 0
                          && (*v16 & 0x4000000) == 0
                          && !*v22
                          && !*(_QWORD *)(v34 + 40) )
                        {
                          v14 = 1;
                        }
                      }
                    }
                  }
                  else
                  {
                    v14 = 0;
                  }
                  *(_BYTE *)(v15 + 5) = v14;
                }
                if ( *(_QWORD *)(v15 + 552) )
                {
                  ProcessId = IoGetRequestorProcess(Irp);
                  v36 = (_QWORD *)(v18 + 16);
                  if ( !FsRtlFastCheckLockForRead(
                          *(PFILE_LOCK *)(v15 + 552),
                          (PLARGE_INTEGER)(v18 + 16),
                          (PLARGE_INTEGER)(v18 + 24),
                          0,
                          FileObject,
                          ProcessId) )
                  {
                    OffloadIoContext = -1073741740;
                    if ( NtfsStatusDebugFlags )
                    {
                      v30 = 1211051LL;
                      goto LABEL_230;
                    }
                    goto LABEL_231;
                  }
                }
                else
                {
                  v36 = (_QWORD *)(v18 + 16);
                }
                v37 = *(_QWORD *)v79;
                v38 = *v36 / (unsigned __int64)*(unsigned int *)(*(_QWORD *)v79 + 356LL);
                FsRtlAcquireHeaderMutex(v15 + 104, v15 + 144);
                v39 = *(_QWORD *)(v15 + 40);
                v40 = *(_QWORD *)(v15 + 32);
                *(_QWORD *)v79 = v40 >> *(_BYTE *)(v37 + 488);
                if ( v38 <= *(__int64 *)v79 )
                {
                  if ( v38 >= 0 )
                  {
                    v41 = *(_QWORD *)(v18 + 16);
                    if ( v41 < v40 )
                    {
                      if ( v41 >= v39 )
                      {
                        FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
                        if ( NtfsQuerySupportedFeatures(v37, (__int64)Context, v42, 1) )
                        {
                          v43 = v40 - *(_QWORD *)(v18 + 16);
                          v44 = *(_QWORD *)(v18 + 24);
                          if ( v43 <= v44 )
                          {
                            *(_QWORD *)(v18 + 8) = v43;
                            v44 = v43;
                          }
                          else
                          {
                            *(_QWORD *)(v18 + 8) = v44;
                          }
                          *(_QWORD *)(v18 + 8) = -*(_DWORD *)(v85 + 364) & (v44 + *(_DWORD *)(v85 + 364) - 1);
                          *(_DWORD *)v18 = 528;
                          *(_DWORD *)(v18 + 4) = 1;
                          memset((void *)(v18 + 16), 0, 0x200uLL);
                          *(_WORD *)(v18 + 16) = -1;
                          *(_BYTE *)(v18 + 19) = 1;
                          *(_WORD *)(v18 + 22) = -2047;
                          *((_QWORD *)v90 + 7) = 528LL;
                          OffloadIoContext = 0;
LABEL_173:
                          v72 = OffloadIoContext;
                          v15 = v76;
                          goto LABEL_233;
                        }
                        OffloadIoContext = -1073700189;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_231;
                        v30 = 1211129LL;
                        goto LABEL_230;
                      }
                      v45 = (unsigned __int64 *)(v18 + 24);
                      if ( v41 + *(_QWORD *)(v18 + 24) >= v39 )
                      {
                        v46 = v39 - v41;
                        *v45 = v46;
                        v47 = -*(_DWORD *)(v85 + 364) & (v46 + *(_DWORD *)(v85 + 364) - 1);
                        *v45 = v47;
                        v88 = v47;
                        v77 = 1;
                      }
                      FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
                      if ( (*(_DWORD *)(v15 + 184) & 8) == 0 && (*v91 & 0x4000) == 0 )
                      {
                        v48 = 0;
                        NtfsPreloadAllocationInternal((__int64)Context, v15, 0, v38, *(LONGLONG *)v79, 0LL);
                        Entry = ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
                        if ( Entry )
                        {
                          v49 = Entry;
                          memset(Entry, 0, 0x1000uLL);
                          *v49 = 28;
                          v49[1] = -2147483645;
                          v49[3] = 32;
                          v49[4] = 16;
                          v49[8] = *(_DWORD *)(v18 + 4);
                          v49[9] = *(_DWORD *)(v18 + 8);
                          v49[5] = 48;
                          v84 = 0;
                          v92 = v38;
                          v50 = v80;
                          while ( 1 )
                          {
                            v51 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                                    v15 + 384,
                                    v38,
                                    (LONGLONG *)v86,
                                    (LONGLONG *)v81,
                                    0LL,
                                    0LL,
                                    0LL,
                                    0LL);
                            LOBYTE(v26) = v51;
                            if ( !v51 && !v48 )
                            {
                              OffloadIoContext = -1073741566;
                              if ( !NtfsStatusDebugFlags )
                                goto LABEL_231;
                              v30 = 1211305LL;
                              goto LABEL_230;
                            }
                            if ( v51 )
                            {
                              if ( *(_QWORD *)v86 == -1LL )
                              {
                                OffloadIoContext = -1073741566;
                                if ( !NtfsStatusDebugFlags )
                                  goto LABEL_231;
                                v30 = 1211315LL;
                                goto LABEL_230;
                              }
                              v52 = 2LL * v48;
                              *(_QWORD *)&v49[2 * v52 + 12] = *(_QWORD *)v86 << *(_BYTE *)(v37 + 488);
                              *(_QWORD *)&v49[2 * v52 + 14] = *(_QWORD *)v81 << *(_BYTE *)(v37 + 488);
                              v50 += *(_QWORD *)v81 << *(_BYTE *)(v37 + 488);
                              v80 = v50;
                              if ( !v48 )
                              {
                                v53 = *(_QWORD *)(v18 + 16) % (unsigned __int64)*(unsigned int *)(v37 + 356);
                                if ( v53 )
                                {
                                  *((_QWORD *)v49 + 6) += v53;
                                  *((_QWORD *)v49 + 7) -= *(_QWORD *)(v18 + 16)
                                                        % (unsigned __int64)*(unsigned int *)(v37 + 356);
                                  v50 = *((_QWORD *)v49 + 7);
                                  v80 = v50;
                                }
                              }
                              v54 = (unsigned __int64 *)(v18 + 24);
                              v55 = *(_QWORD *)(v18 + 24);
                              if ( v50 >= v55 )
                              {
                                *(_QWORD *)&v49[4 * v48 + 14] += v55 - v50;
                                v50 = *v54;
                                v80 = *v54;
                              }
                              v84 = ++v48;
                            }
                            else
                            {
                              v54 = (unsigned __int64 *)(v18 + 24);
                            }
                            if ( v48 >= 253 || !(_BYTE)v26 && v48 > 0 || v50 >= *v54 )
                              break;
                            v38 += *(_QWORD *)v81;
                            v92 = v38;
                          }
                          v56 = Entry;
                          v57 = (char *)Entry + 24;
                          v58 = 16 * v48;
                          *((_DWORD *)Entry + 6) = v58;
                          if ( (_BYTE)v96 )
                          {
                            LODWORD(v69) = 3;
                            LODWORD(v68) = 536;
                            v59 = NtfsDeviceIoControl2(
                                    (int)Context,
                                    *(_QWORD *)(v37 + 224),
                                    v37,
                                    (__int64)v56,
                                    v58 + 48,
                                    v68,
                                    v69);
                            v74 = v59;
                            if ( v59 < 0 )
                            {
                              if ( v59 == -1073741637 || v59 == -1073740701 )
                                NtfsClearSupportedFeatures(v37);
                              else
                                NtfsSetSupportedFeatures(v37);
                            }
                            else
                            {
                              v60 = v56[1];
                              *(_QWORD *)(v18 + 8) = v60;
                              if ( (v77 & 1) != 0 && v60 < v88 )
                                v77 &= ~1u;
                              *(_DWORD *)v18 = 528;
                              *(_DWORD *)(v18 + 4) = v77;
                              v61 = (_OWORD *)(v18 + 16);
                              v62 = (char *)Entry + 20;
                              v63 = 4LL;
                              do
                              {
                                *v61 = *v62;
                                v61[1] = v62[1];
                                v61[2] = v62[2];
                                v61[3] = v62[3];
                                v61[4] = v62[4];
                                v61[5] = v62[5];
                                v61[6] = v62[6];
                                v61 += 8;
                                *(v61 - 1) = v62[7];
                                v62 += 8;
                                --v63;
                              }
                              while ( v63 );
                              NtfsUpdateFileTimestampsForAccess((__int64)FileObject, v87, v82);
                            }
                            OffloadIoContext = v74;
                            if ( NtfsStatusDebugFlags
                              && v74
                              && v74 != 294
                              && v74 - 298 > 1
                              && v74 < 0xFFFFFFED
                              && v74 != -1073741802
                              && v74 + 2147483643 > 1
                              && v74 != 259
                              && v74 != -1073741608 )
                            {
                              NtfsStatusTraceAndDebugInternal(0LL, v74, 1211449LL);
                            }
                            goto LABEL_173;
                          }
                          v64 = Entry;
                          OffloadIoContext = NtfsCreateOffloadIoContext(
                                               (_DWORD)Irp,
                                               v87,
                                               v82,
                                               (_DWORD)Entry,
                                               (__int64)&v95,
                                               (__int64)&v83);
                          v72 = OffloadIoContext;
                          if ( OffloadIoContext >= 0 )
                          {
                            v65 = v83;
                            *((_DWORD *)v83 + 12) = v77;
                            v65[7] = v88;
                            *(_BYTE *)(*((_QWORD *)Irp + 23) + 3LL) |= 1u;
                            v75 = 0;
                            LODWORD(v71) = 3;
                            LODWORD(v70) = 536;
                            v66 = NtfsDeviceIoControlAsync3(
                                    (__int64)Context,
                                    *(_QWORD *)(v37 + 224),
                                    v37,
                                    v26,
                                    (__int64)NtfsAsyncOffloadReadCompletionRoutine,
                                    (__int64)v65,
                                    (__int64)v64,
                                    *v57 + 48,
                                    v70,
                                    v71,
                                    0LL,
                                    0LL);
                            OffloadIoContext = v66;
                            v72 = v66;
                            if ( v66 < 0 )
                            {
                              *((_DWORD *)v65 + 2) = v66;
                              NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v65);
                            }
                          }
                          goto LABEL_233;
                        }
                        OffloadIoContext = -1073741670;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_231;
                        v30 = 1211229LL;
                        goto LABEL_230;
                      }
                      OffloadIoContext = -1073700189;
                      if ( NtfsStatusDebugFlags )
                      {
                        v30 = 1211206LL;
                        goto LABEL_230;
                      }
                    }
                    else
                    {
                      FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
                      OffloadIoContext = -1073741807;
                      if ( NtfsStatusDebugFlags )
                      {
                        v30 = 1211110LL;
                        goto LABEL_230;
                      }
                    }
                  }
                  else
                  {
                    FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
                    OffloadIoContext = -1073741811;
                    if ( NtfsStatusDebugFlags )
                    {
                      v30 = 1211099LL;
                      goto LABEL_230;
                    }
                  }
                }
                else
                {
                  FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
                  OffloadIoContext = -1073741807;
                  if ( NtfsStatusDebugFlags )
                  {
                    v30 = 1211087LL;
                    goto LABEL_230;
                  }
                }
                goto LABEL_231;
              }
              OffloadIoContext = -1073741816;
              if ( NtfsStatusDebugFlags )
              {
                v30 = 1210976LL;
                goto LABEL_230;
              }
            }
          }
        }
        else
        {
          OffloadIoContext = -1073700189;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 1210916LL;
            goto LABEL_230;
          }
        }
LABEL_231:
        v72 = OffloadIoContext;
LABEL_232:
        v15 = v76;
LABEL_233:
        if ( v75 )
        {
          if ( v95 )
          {
            if ( *(_WORD *)v15 != 1794 )
              v15 = *(_QWORD *)(v15 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v15 + 112));
          }
          if ( Entry )
            ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
          if ( v83 )
            ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v83);
        }
        if ( Irp )
        {
          if ( v75 )
          {
            v67 = 0LL;
            if ( OffloadIoContext >= 0 )
              v67 = 528LL;
            *((_QWORD *)Irp + 7) = v67;
          }
          else
          {
            Irp = 0LL;
            v72 = 259;
          }
        }
        if ( NtfsStatusDebugFlags
          && v72
          && v72 != 294
          && v72 - 298 > 1
          && v72 < 0xFFFFFFED
          && v72 != -1073741802
          && v72 + 2147483643 > 1
          && v72 != 259
          && v72 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, v72, 1211568LL);
        }
        LOBYTE(v26) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v72, v26, (v72 & 0x80000000) == 0);
        v7 = v72;
        if ( !NtfsStatusDebugFlags
          || !v72
          || v72 == 294
          || v72 - 298 <= 1
          || v72 >= 0xFFFFFFED
          || v72 == -1073741802
          || v72 + 2147483643 <= 1
          || v72 == 259
          || v72 == -1073741608 )
        {
          return v7;
        }
        v8 = 1211570LL;
        goto LABEL_11;
      }
      v27 = v15;
      if ( *(_WORD *)v15 != 1794 )
        v27 = *(_QWORD *)(v15 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
      v23 = v96;
      v24 = v15;
      v25 = a1;
    }
    v95 = NtfsAcquirePagingResourceExclusive(v25, v24, v23);
    goto LABEL_82;
  }
  memset(*((void **)Irp + 3), 0, 0x210uLL);
  *(_DWORD *)v18 = 528;
  *(_WORD *)(v18 + 16) = -1;
  *(_BYTE *)(v18 + 19) = 1;
  *(_WORD *)(v18 + 22) = -2047;
  *((_QWORD *)a2 + 7) = 528LL;
  LOBYTE(v21) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, 0, v21, 1);
  return 0LL;
}
