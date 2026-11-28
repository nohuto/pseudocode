/*
 * XREFs of NtfsOffloadWrite @ 0x1C01F4CBC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsClearSupportedFeatures @ 0x1C0001CB0 (NtfsClearSupportedFeatures.c)
 *     NtfsGetIoAtEof @ 0x1C0003350 (NtfsGetIoAtEof.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceShared @ 0x1C001B778 (NtfsAcquireResourceShared.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C001E580 (NtfsAcquirePagingResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0021130 (NtfsUpdateScbFromFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsQuerySupportedFeatures @ 0x1C002380C (NtfsQuerySupportedFeatures.c)
 *     RtlLongLongAdd @ 0x1C0026998 (RtlLongLongAdd.c)
 *     NtfsSetSupportedFeatures @ 0x1C002B08C (NtfsSetSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0046EE0 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsPrePostIrp @ 0x1C005A610 (NtfsPrePostIrp.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C00C3A38 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsDeviceIoControl2 @ 0x1C01427DC (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0142900 (NtfsDeviceIoControlAsync3.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0142E40 (NtfsCacheCoherencyFlush.c)
 *     NtfsPrepareForCriticalIo @ 0x1C017FEB8 (NtfsPrepareForCriticalIo.c)
 *     NtfsCreateOffloadIoContext @ 0x1C01EFB70 (NtfsCreateOffloadIoContext.c)
 *     NtfsOffloadUpdateScb @ 0x1C01F4A08 (NtfsOffloadUpdateScb.c)
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // r13
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // r8
  int v11; // ecx
  __int64 v12; // rdi
  __int64 v13; // rsi
  LARGE_INTEGER *v14; // r12
  unsigned __int64 v15; // rcx
  unsigned __int64 *p_QuadPart; // r15
  __int64 v17; // r10
  BOOLEAN v18; // r11
  PFILE_OBJECT v19; // r14
  BOOLEAN v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  char v23; // al
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int16 v26; // cx
  signed int v27; // ebx
  __int64 v28; // r8
  int v29; // eax
  int v30; // eax
  signed __int64 v31; // r14
  unsigned __int64 v32; // rcx
  struct _ERESOURCE *v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rcx
  char v38; // al
  PEPROCESS RequestorProcess; // rax
  unsigned __int64 QuadPart; // r8
  unsigned __int64 v41; // rcx
  __int64 v42; // r9
  char v43; // al
  int v44; // ebx
  char *v45; // rsi
  __int64 v46; // rcx
  _OWORD *v47; // rsi
  LARGE_INTEGER *v48; // rax
  _QWORD *v49; // rsi
  char v50; // al
  __int64 v51; // r8
  unsigned __int64 v52; // r10
  unsigned __int64 v53; // rdx
  _QWORD *v54; // rsi
  _DWORD *v55; // r15
  int v56; // ebx
  int v57; // eax
  LARGE_INTEGER v58; // rbx
  _FILE_OBJECT *v59; // r14
  PVOID v60; // rsi
  _DWORD *v61; // rsi
  __int64 v62; // r8
  int v63; // eax
  unsigned int i; // ecx
  __int64 v65; // r8
  __int64 v66; // rax
  __int64 v67; // rcx
  unsigned int j; // ecx
  LARGE_INTEGER *ProcessId; // [rsp+28h] [rbp-F0h]
  PVOID ProcessIda; // [rsp+28h] [rbp-F0h]
  PULONG v71; // [rsp+38h] [rbp-E0h]
  unsigned int v72; // [rsp+40h] [rbp-D8h]
  unsigned int v73; // [rsp+60h] [rbp-B8h]
  int v74; // [rsp+60h] [rbp-B8h]
  char v75; // [rsp+64h] [rbp-B4h]
  __int64 v76; // [rsp+68h] [rbp-B0h] BYREF
  char v77[8]; // [rsp+70h] [rbp-A8h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-A0h]
  unsigned __int64 v79; // [rsp+80h] [rbp-98h]
  __int64 v80; // [rsp+88h] [rbp-90h] BYREF
  PVOID v81; // [rsp+90h] [rbp-88h] BYREF
  int v82; // [rsp+98h] [rbp-80h]
  int v83[2]; // [rsp+A0h] [rbp-78h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-70h]
  _QWORD *v85; // [rsp+B0h] [rbp-68h] BYREF
  int v86[2]; // [rsp+B8h] [rbp-60h] BYREF
  unsigned __int64 v87; // [rsp+C0h] [rbp-58h]
  signed __int64 v88; // [rsp+C8h] [rbp-50h]
  unsigned __int64 v89[9]; // [rsp+D0h] [rbp-48h] BYREF
  _BYTE *Context; // [rsp+120h] [rbp+8h]
  PIRP Irp; // [rsp+128h] [rbp+10h]
  char v92; // [rsp+130h] [rbp+18h] BYREF
  __int64 v93; // [rsp+138h] [rbp+20h] BYREF

  Irp = a2;
  Context = (_BYTE *)a1;
  v93 = 0LL;
  v85 = 0LL;
  v76 = 0LL;
  v80 = 0LL;
  v92 = 0;
  v75 = 1;
  Entry = 0LL;
  v79 = 0LL;
  v81 = 0LL;
  v77[0] = 0;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v5 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v93, &v85, (__int64)&v76, (__int64)&v80, 0);
  v6 = v93;
  if ( !NtfsQuerySupportedFeatures(v93, a1, v7, 1) )
  {
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1211513LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211514LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v5 != 2 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211523LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211524LL;
    goto LABEL_6;
  }
  v11 = *(_DWORD *)(v6 + 4);
  if ( (v11 & 0xA000021) != 1 )
  {
    if ( (v11 & 0x20) != 0 )
    {
      v8 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 1211540LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741431, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1211541LL;
      goto LABEL_6;
    }
    if ( (v11 & 0x8000000) != 0 || (v11 & 1) == 0 )
    {
      v8 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1211552LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1211553LL;
      goto LABEL_6;
    }
    if ( (v11 & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1211562LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1211563LL;
      goto LABEL_6;
    }
  }
  v12 = v76;
  if ( (*(_DWORD *)(v76 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1211574LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1211575LL);
    return 3221225480LL;
  }
  LOBYTE(v93) = Context[12] & 1;
  v13 = v80;
  if ( v80 && (*(_DWORD *)(v80 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211588LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211589LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x220u )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1211600LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211601LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x10u )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1211606LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211607LL;
    goto LABEL_6;
  }
  v14 = (LARGE_INTEGER *)*((_QWORD *)Irp + 3);
  v15 = *(unsigned int *)(v6 + 364);
  if ( v14[1].QuadPart % v15 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211623LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211624LL;
    goto LABEL_6;
  }
  p_QuadPart = (unsigned __int64 *)&v14[2].QuadPart;
  if ( v14[2].QuadPart % v15 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211629LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211630LL;
    goto LABEL_6;
  }
  if ( v14[3].QuadPart % v15 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211635LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211636LL;
    goto LABEL_6;
  }
  if ( v14->LowPart != 544 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211641LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211642LL;
    goto LABEL_6;
  }
  if ( (int)RtlLongLongAdd(v14[1].QuadPart, v14[2].QuadPart, v89) < 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211653LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211654LL;
    goto LABEL_6;
  }
  if ( !v17 )
  {
    v14->QuadPart = 16LL;
    v14[1].QuadPart = 0LL;
    *((_QWORD *)a2 + 7) = 16LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, 1u, 1);
    return 0LL;
  }
  if ( *(_QWORD *)(v12 + 512) )
  {
    v8 = -1073700188;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267108LL, 1211678LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700188, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211679LL;
    goto LABEL_6;
  }
  if ( v13 )
    *((_DWORD *)Context + 66) = *(_DWORD *)(v13 + 100);
  v19 = FileObject;
  v20 = v18;
  v21 = v12;
  v22 = (__int64)Context;
  if ( !**((_QWORD **)FileObject + 5) )
  {
    v23 = NtfsAcquirePagingResourceShared((__int64)Context, v12, v18);
    v92 = v23;
    if ( !**((_QWORD **)v19 + 5) )
      goto LABEL_94;
    if ( v23 )
    {
      v25 = v12;
      if ( *(_WORD *)v12 != 1794 )
        v25 = *(_QWORD *)(v12 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v25 + 112));
      v92 = 0;
    }
    v20 = v93;
    v21 = v12;
    v22 = (__int64)Context;
  }
  v92 = NtfsAcquirePagingResourceExclusive(v22, v21, v20);
LABEL_94:
  if ( !v92 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1211727LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1211727LL);
  }
  v26 = *(_WORD *)(v12 + 444);
  if ( !(_BYTE)v26 )
  {
    if ( (v26 & 0x4000) != 0 )
    {
      v27 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_102;
      v28 = 1211744LL;
      goto LABEL_101;
    }
    if ( v26 < 0 )
    {
      v27 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_102;
      v28 = 1211750LL;
      goto LABEL_101;
    }
    v29 = *(_DWORD *)(v12 + 496);
    if ( (v29 & 0x10000) != 0 )
    {
      v27 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_102;
      v28 = 1211760LL;
      goto LABEL_101;
    }
    if ( (v29 & 0x4000000) != 0 )
    {
      v27 = -1073741431;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_102;
      v28 = 1211766LL;
      goto LABEL_101;
    }
    if ( **((_QWORD **)v19 + 5) )
    {
      if ( *(_DWORD *)(v12 + 200) )
      {
        v27 = -1073740747;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_102;
        v28 = 1211790LL;
        goto LABEL_101;
      }
      v27 = NtfsCacheCoherencyFlush(
              (__int64)Context,
              v24,
              v12,
              v14[1].QuadPart,
              *p_QuadPart,
              1,
              *(_DWORD *)(v12 + 204) == 0);
      v73 = v27;
      if ( v27 < 0 )
        goto LABEL_231;
      if ( *((_QWORD *)v19 + 6) )
        CcUninitializeCacheMap(v19, 0LL, 0LL);
    }
    if ( v13 && (*(_DWORD *)(v13 + 4) & 0x8000) != 0 )
    {
      v27 = -1073741528;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_102;
      v28 = 1211836LL;
      goto LABEL_101;
    }
    v30 = *(_DWORD *)(v12 + 496);
    if ( (v30 & 0x40) != 0 )
    {
      v27 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_102;
      v28 = 1211846LL;
      goto LABEL_101;
    }
    if ( (v30 & 0x10000) != 0 )
      v27 = -1073741202;
    else
      v27 = (v30 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v73 = v27;
    if ( v27 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v27, 1211852LL);
      goto LABEL_103;
    }
    v31 = v14[1].QuadPart / (unsigned __int64)*(unsigned int *)(v6 + 356);
    if ( v31 < 0 )
    {
      v27 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_102;
      v28 = 1211869LL;
      goto LABEL_101;
    }
    v32 = v14[1].QuadPart + *p_QuadPart;
    if ( v32 > *(_QWORD *)(v6 + 7704) )
    {
      v27 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_102;
      v28 = 1211879LL;
      goto LABEL_101;
    }
    if ( *(_DWORD *)(v12 + 240) == 160 )
    {
      v27 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_102;
      v28 = 1211886LL;
      goto LABEL_101;
    }
    if ( (*(_DWORD *)(v12 + 184) & 0x20) == 0 )
    {
      NtfsAcquireResourceShared(v32, v12, 1u);
      NtfsUpdateScbFromAttribute((__int64)Context, v12, 0LL);
      if ( *(_WORD *)v12 == 1794 )
        v33 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 104) + 64LL);
      else
        v33 = *(struct _ERESOURCE **)(v12 + 8);
      ExReleaseResourceLite(v33);
    }
    v74 = FsRtlCheckOplock(
            (POPLOCK)(v12 + 88),
            Irp,
            Context,
            NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    if ( v74 )
    {
      Irp = 0LL;
      Context = 0LL;
      if ( NtfsStatusDebugFlags )
      {
        v34 = 1211923LL;
        goto LABEL_153;
      }
    }
    else
    {
      if ( !*(_BYTE *)(v12 + 5) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 4LL) & 0x4000005) == 1
          && *(_WORD *)v12 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(v12 + 88)) )
        {
          if ( *(_DWORD *)(v12 + 436)
            || (v36 = *(_QWORD *)(v12 + 552)) != 0 && *(_BYTE *)(v36 + 16)
            || (v37 = *(_QWORD *)(v12 + 176), (*(_DWORD *)(v37 + 4) & 0x2000000) != 0)
            || (*(_DWORD *)(v12 + 496) & 0x4000000) != 0
            || *(_QWORD *)(v12 + 512)
            || *(_QWORD *)(v37 + 40) )
          {
            v38 = 2;
          }
          else
          {
            v38 = 1;
          }
        }
        else
        {
          v38 = 0;
        }
        *(_BYTE *)(v12 + 5) = v38;
      }
      if ( *(_QWORD *)(v12 + 552) )
      {
        RequestorProcess = IoGetRequestorProcess(Irp);
        if ( !FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v12 + 552), v14 + 1, v14 + 2, 0, FileObject, RequestorProcess) )
        {
          v27 = -1073741740;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_102;
          v28 = 1211952LL;
          goto LABEL_101;
        }
      }
      NtfsPurgeFileRecordCache((__int64)Context);
      if ( (*(_DWORD *)(v12 + 184) & 8) != 0 )
      {
        v27 = -1073700188;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_102;
        v28 = 1211968LL;
        goto LABEL_101;
      }
      FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
      QuadPart = v14[1].QuadPart;
      if ( QuadPart >= *(_QWORD *)(v12 + 32) )
      {
        FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
        v27 = -1073741807;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_102;
        v28 = 1211996LL;
        goto LABEL_101;
      }
      v41 = *(_QWORD *)(v12 + 40);
      if ( QuadPart > v41 )
      {
        FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
        v27 = -1073740750;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_102;
        v28 = 1212009LL;
        goto LABEL_101;
      }
      v42 = *p_QuadPart;
      if ( *p_QuadPart + QuadPart > v41 )
      {
        v43 = v93;
        if ( !(_BYTE)v93 )
          v43 = 1;
        LOBYTE(v93) = v43;
        NtfsGetIoAtEof((__int64)Context, v12, QuadPart, v42, v43, v77);
      }
      FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
      v44 = 0;
      NtfsPreloadAllocationInternal((__int64)Context, v12, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      v74 = NtfsPrepareForCriticalIo((__int64)Context, (__int64)Irp, (_QWORD *)v12, v14[1].QuadPart, *p_QuadPart, 2);
      if ( v74 >= 0 )
      {
        Entry = ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
        if ( !Entry )
        {
          v27 = -1073741670;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_102;
          v28 = 1212092LL;
          goto LABEL_101;
        }
        v45 = (char *)Entry;
        memset(Entry, 0, 0x1000uLL);
        *(_DWORD *)v45 = 28;
        v46 = 4LL;
        *((_DWORD *)v45 + 1) = 4;
        *((_DWORD *)v45 + 3) = 32;
        *((_DWORD *)v45 + 4) = 528;
        *((LARGE_INTEGER *)v45 + 5) = v14[3];
        v47 = v45 + 48;
        v48 = v14 + 4;
        do
        {
          *v47 = *(_OWORD *)&v48->LowPart;
          v47[1] = *(_OWORD *)&v48[2].LowPart;
          v47[2] = *(_OWORD *)&v48[4].LowPart;
          v47[3] = *(_OWORD *)&v48[6].LowPart;
          v47[4] = *(_OWORD *)&v48[8].LowPart;
          v47[5] = *(_OWORD *)&v48[10].LowPart;
          v47[6] = *(_OWORD *)&v48[12].LowPart;
          v47 += 8;
          *(v47 - 1) = *(_OWORD *)&v48[14].LowPart;
          v48 += 16;
          --v46;
        }
        while ( v46 );
        v49 = Entry;
        *((_DWORD *)Entry + 5) = 560;
        v82 = 0;
        v88 = v31;
        NtfsPostUsnChangeWithOverrideOption((__int64)Context, v12, 1u, 0, v14[1].QuadPart, *p_QuadPart, 0LL);
        while ( 1 )
        {
          v50 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                  v12 + 384,
                  v31,
                  (LONGLONG *)v86,
                  (LONGLONG *)v83,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  v72);
          if ( !v50 && !v44 )
          {
            v27 = -1073741566;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_102;
            v28 = 1212183LL;
            goto LABEL_101;
          }
          if ( v50 )
          {
            if ( *(_QWORD *)v86 == -1LL )
            {
              v27 = -1073741566;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_102;
              v28 = 1212197LL;
              goto LABEL_101;
            }
            v51 = 2LL * v44;
            v49[v51 + 70] = *(_QWORD *)v86 << *(_BYTE *)(v6 + 488);
            v49[v51 + 71] = *(_QWORD *)v83 << *(_BYTE *)(v6 + 488);
            v52 = (*(_QWORD *)v83 << *(_BYTE *)(v6 + 488)) + v79;
            v79 = v52;
            v87 = v52;
            if ( !v44 )
            {
              v53 = v14[1].QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
              if ( v53 )
              {
                v49[70] += v53;
                v49[71] -= v14[1].QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
                v52 = v49[71];
                v79 = v52;
                v87 = v52;
              }
            }
            if ( v52 >= *p_QuadPart )
            {
              v49[2 * v44 + 71] += *p_QuadPart - v52;
              v79 = *p_QuadPart;
              v87 = v79;
            }
            v82 = ++v44;
          }
          if ( v44 >= 221 || !v50 && v44 || v79 >= *p_QuadPart )
            break;
          v31 += *(_QWORD *)v83;
          v88 = v31;
        }
        v54 = Entry;
        v55 = (char *)Entry + 24;
        v56 = 16 * v44;
        *((_DWORD *)Entry + 6) = v56;
        if ( !(_BYTE)v93 )
        {
          v60 = Entry;
          v27 = NtfsCreateOffloadIoContext((__int64)Irp, v85, v80, (__int64)Entry, &v92, &v81);
          v73 = v27;
          if ( v27 >= 0 )
          {
            NtfsPrePostIrp((__int64)Context, (__int64)Irp);
            v75 = 0;
            LODWORD(v71) = 16;
            ProcessIda = v60;
            v61 = v81;
            v63 = NtfsDeviceIoControlAsync3(
                    *(_QWORD *)(v6 + 224),
                    v6,
                    v62,
                    (__int64)NtfsAsyncOffloadWriteCompletionRoutine,
                    (__int64)v81,
                    (__int64)ProcessIda,
                    *v55 + 560,
                    v71,
                    3,
                    0LL,
                    0LL);
            v27 = v63;
            v73 = v63;
            if ( v63 < 0 )
            {
              v61[2] = v63;
              NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v61);
            }
          }
          goto LABEL_231;
        }
        LODWORD(ProcessId) = 16;
        v57 = NtfsDeviceIoControl2(*(_QWORD *)(v6 + 224), v6, 0x2D9404u, (__int64)v54, v56 + 560, ProcessId, 3);
        v74 = v57;
        if ( v57 < 0 )
        {
          if ( v57 == -1073741637 || v57 == -1073740701 )
            NtfsClearSupportedFeatures(v6);
          else
            NtfsSetSupportedFeatures(v6);
        }
        else
        {
          v58.QuadPart = v54[1] + v14[1].QuadPart;
          v59 = FileObject;
          NtfsUpdateFileTimestampsForModification((__int64)FileObject, (__int64)v85, v80);
          if ( v77[0] )
          {
            NtfsUpdateScbFromFileObject((__int64)v59, v12, 0);
            NtfsOffloadUpdateScb((__int64)Context, v12, v59, v58);
          }
          v14[1] = (LARGE_INTEGER)v54[1];
          v14->QuadPart = 16LL;
        }
        if ( NtfsStatusDebugFlags )
        {
          v35 = (unsigned int)v74;
          if ( v74 )
          {
            v34 = 1212349LL;
            goto LABEL_154;
          }
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        v34 = 1212079LL;
LABEL_153:
        v35 = (unsigned int)v74;
LABEL_154:
        NtfsStatusTraceAndDebugInternal(0LL, v35, v34);
      }
    }
    v27 = v74;
    goto LABEL_102;
  }
  v27 = -1073700188;
  if ( NtfsStatusDebugFlags )
  {
    v28 = 1211738LL;
LABEL_101:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v27, v28);
  }
LABEL_102:
  v73 = v27;
LABEL_103:
  v12 = v76;
LABEL_231:
  if ( v75 )
  {
    if ( v92 )
    {
      if ( Context && *((_DWORD *)Context + 6) )
      {
        for ( i = 0; i < 2; ++i )
        {
          v65 = *(_QWORD *)&Context[8 * i + 40];
          if ( !v65 || v65 == *(_QWORD *)(v12 + 168) )
          {
            *(_QWORD *)&Context[8 * i + 40] = *(_QWORD *)(v12 + 168);
            break;
          }
        }
      }
      else
      {
        v67 = *(_QWORD *)(v12 + 168);
        if ( *(_WORD *)v67 != 1794 )
          v67 = *(_QWORD *)(v67 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v67 + 112));
        if ( Context )
        {
          for ( j = 0; j < 2; ++j )
          {
            if ( *(_QWORD *)&Context[8 * j + 40] == *(_QWORD *)(v12 + 168) )
              *(_QWORD *)&Context[8 * j + 40] = 0LL;
          }
        }
      }
    }
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v81 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v81);
  }
  if ( Irp )
  {
    if ( v75 )
    {
      v66 = 0LL;
      if ( v27 >= 0 )
        v66 = 16LL;
      *((_QWORD *)Irp + 7) = v66;
    }
    else
    {
      Irp = 0LL;
      v73 = 259;
    }
  }
  if ( NtfsStatusDebugFlags && v73 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v73, 1212466LL);
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v73, Irp != 0LL, (v73 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v73 )
    NtfsStatusTraceAndDebugInternal(0LL, v73, 1212468LL);
  return v73;
}
