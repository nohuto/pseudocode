/*
 * XREFs of NtfsOffloadWrite @ 0x1C01E28A0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsGetIoAtEof @ 0x1C0009F80 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0017AC0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsClearSupportedFeatures @ 0x1C0017EB8 (NtfsClearSupportedFeatures.c)
 *     NtfsQuerySupportedFeatures @ 0x1C0017EF0 (NtfsQuerySupportedFeatures.c)
 *     NtfsAcquireResourceShared @ 0x1C00181C0 (NtfsAcquireResourceShared.c)
 *     RtlLongLongAdd @ 0x1C00258A8 (RtlLongLongAdd.c)
 *     NtfsSetSupportedFeatures @ 0x1C002A850 (NtfsSetSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0045400 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsPrePostIrp @ 0x1C005A730 (NtfsPrePostIrp.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeviceIoControl2 @ 0x1C010532C (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0108388 (NtfsDeviceIoControlAsync3.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0123450 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsCacheCoherencyFlush @ 0x1C01346E0 (NtfsCacheCoherencyFlush.c)
 *     NtfsCreateOffloadIoContext @ 0x1C014C180 (NtfsCreateOffloadIoContext.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0179A80 (NtfsPrepareForCriticalIo.c)
 *     NtfsOffloadUpdateScb @ 0x1C01E2600 (NtfsOffloadUpdateScb.c)
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // r13
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // ebx
  __int64 v10; // r8
  int v12; // ecx
  __int64 v13; // rdi
  __int64 v14; // rsi
  LARGE_INTEGER *v15; // r12
  unsigned __int64 v16; // rcx
  unsigned __int64 *p_QuadPart; // r15
  __int64 v18; // r9
  __int64 v19; // r10
  BOOLEAN v20; // r11
  PFILE_OBJECT v21; // r14
  BOOLEAN v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  char v25; // al
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rcx
  char v29; // al
  __int16 v30; // cx
  signed int v31; // ebx
  __int64 v32; // r8
  int v33; // eax
  int v34; // eax
  signed __int64 v35; // r14
  unsigned __int64 v36; // rcx
  int v37; // r9d
  struct _ERESOURCE *v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rcx
  char v43; // al
  PEPROCESS RequestorProcess; // rax
  unsigned __int64 QuadPart; // r8
  unsigned __int64 v46; // rcx
  __int64 v47; // r9
  char v48; // al
  int v49; // ebx
  char *v50; // rsi
  __int64 v51; // rcx
  _OWORD *v52; // rsi
  LARGE_INTEGER *v53; // rax
  _QWORD *v54; // rsi
  char v55; // al
  __int64 v56; // r8
  unsigned __int64 v57; // r10
  unsigned __int64 v58; // rdx
  _QWORD *v59; // rsi
  _DWORD *v60; // r15
  int v61; // ebx
  int v62; // eax
  LARGE_INTEGER v63; // rbx
  _FILE_OBJECT *v64; // r14
  PVOID v65; // rsi
  _DWORD *v66; // rsi
  __int64 v67; // r8
  int v68; // eax
  unsigned int v69; // eax
  _QWORD *v70; // rsi
  __int64 v71; // rcx
  _QWORD *v72; // rsi
  __int64 v73; // rax
  LARGE_INTEGER *ProcessId; // [rsp+28h] [rbp-F0h]
  PVOID ProcessIda; // [rsp+28h] [rbp-F0h]
  PULONG v76; // [rsp+38h] [rbp-E0h]
  unsigned int v77; // [rsp+40h] [rbp-D8h]
  unsigned int v78; // [rsp+60h] [rbp-B8h]
  int v79; // [rsp+60h] [rbp-B8h]
  char v80; // [rsp+64h] [rbp-B4h]
  __int64 v81; // [rsp+68h] [rbp-B0h] BYREF
  char v82[8]; // [rsp+70h] [rbp-A8h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-A0h]
  unsigned __int64 v84; // [rsp+80h] [rbp-98h]
  __int64 v85; // [rsp+88h] [rbp-90h] BYREF
  PVOID v86; // [rsp+90h] [rbp-88h] BYREF
  int v87; // [rsp+98h] [rbp-80h]
  int v88[2]; // [rsp+A0h] [rbp-78h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-70h]
  _QWORD *v90; // [rsp+B0h] [rbp-68h] BYREF
  int v91[2]; // [rsp+B8h] [rbp-60h] BYREF
  unsigned __int64 v92; // [rsp+C0h] [rbp-58h]
  __int64 v93; // [rsp+C8h] [rbp-50h]
  signed __int64 v94; // [rsp+D0h] [rbp-48h]
  unsigned __int64 v95[8]; // [rsp+D8h] [rbp-40h] BYREF
  char *Context; // [rsp+120h] [rbp+8h]
  PIRP Irp; // [rsp+128h] [rbp+10h]
  char v98; // [rsp+130h] [rbp+18h] BYREF
  __int64 v99; // [rsp+138h] [rbp+20h] BYREF

  Irp = a2;
  Context = (char *)a1;
  v99 = 0LL;
  v90 = 0LL;
  v81 = 0LL;
  v85 = 0LL;
  v98 = 0;
  v80 = 1;
  Entry = 0LL;
  v84 = 0LL;
  v86 = 0LL;
  v82[0] = 0;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v5 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v99, &v90, (__int64)&v81, (__int64)&v85, 0);
  v6 = v99;
  if ( !NtfsQuerySupportedFeatures(v99, a1, v7, 1) )
  {
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1222192LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1222193LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  v93 = 2LL;
  if ( v5 != 2 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1222202LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1222203LL;
    goto LABEL_6;
  }
  v12 = *(_DWORD *)(v6 + 4);
  if ( (v12 & 0xA000021) != 1 )
  {
    if ( (v12 & 0x20) != 0 )
    {
      v9 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 1222219LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741431, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1222220LL;
      goto LABEL_6;
    }
    if ( (v12 & 0x8000000) != 0 || (v12 & 1) == 0 )
    {
      v9 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1222231LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1222232LL;
      goto LABEL_6;
    }
    if ( (v12 & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1222241LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1222242LL;
      goto LABEL_6;
    }
  }
  v13 = v81;
  if ( (*(_DWORD *)(v81 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1222253LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1222254LL);
    return 3221225480LL;
  }
  LOBYTE(v99) = Context[8] & 1;
  v14 = v85;
  if ( v85 && (*(_DWORD *)(v85 + 4) & 0x2000) != 0 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1222267LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1222268LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x220u )
  {
    v9 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1222279LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1222280LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x10u )
  {
    v9 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1222285LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1222286LL;
    goto LABEL_6;
  }
  v15 = (LARGE_INTEGER *)*((_QWORD *)Irp + 3);
  v16 = *(unsigned int *)(v6 + 356);
  if ( v15[1].QuadPart % v16 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1222302LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1222303LL;
    goto LABEL_6;
  }
  p_QuadPart = (unsigned __int64 *)&v15[2].QuadPart;
  if ( v15[2].QuadPart % v16 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1222308LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1222309LL;
    goto LABEL_6;
  }
  if ( v15[3].QuadPart % v16 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1222314LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1222315LL;
    goto LABEL_6;
  }
  if ( v15->LowPart != 544 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1222320LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1222321LL;
    goto LABEL_6;
  }
  if ( (int)RtlLongLongAdd(v15[1].QuadPart, v15[2].QuadPart, v95) < 0 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1222332LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1222333LL;
    goto LABEL_6;
  }
  if ( !v19 )
  {
    v15->QuadPart = 16LL;
    v15[1].QuadPart = 0LL;
    *((_QWORD *)a2 + 7) = 16LL;
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, v18, 1);
    return 0LL;
  }
  if ( *(_QWORD *)(v13 + 512) )
  {
    v9 = -1073700188;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267108LL, 1222357LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700188, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1222358LL;
    goto LABEL_6;
  }
  if ( v14 )
    *((_DWORD *)Context + 58) = *(_DWORD *)(v14 + 100);
  v21 = FileObject;
  v22 = v20;
  v23 = v13;
  v24 = (__int64)Context;
  if ( !**((_QWORD **)FileObject + 5) )
  {
    v25 = NtfsAcquirePagingShared((__int64)Context, v13, v20, 0LL);
    v98 = v25;
    v27 = 0LL;
    if ( !**((_QWORD **)v21 + 5) )
      goto LABEL_94;
    if ( v25 )
    {
      v28 = v13;
      if ( *(_WORD *)v13 != 1794 )
        v28 = *(_QWORD *)(v13 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v28 + 112));
      v98 = 0;
    }
    v22 = v99;
    v23 = v13;
    v24 = (__int64)Context;
  }
  v29 = NtfsAcquirePagingResourceExclusive(v24, v23, v22);
  v27 = 0LL;
  v98 = v29;
LABEL_94:
  if ( !v98 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1222406LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1222406LL);
  }
  v30 = *(_WORD *)(v13 + 444);
  if ( !(_BYTE)v30 )
  {
    if ( (v30 & 0x4000) != 0 )
    {
      v31 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v32 = 1222423LL;
      goto LABEL_98;
    }
    if ( v30 < 0 )
    {
      v31 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v32 = 1222429LL;
      goto LABEL_98;
    }
    v33 = *(_DWORD *)(v13 + 496);
    if ( (v33 & 0x10000) != 0 )
    {
      v31 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v32 = 1222439LL;
      goto LABEL_98;
    }
    if ( (v33 & 0x4000000) != 0 )
    {
      v31 = -1073741431;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v32 = 1222445LL;
      goto LABEL_98;
    }
    if ( **((_QWORD **)v21 + 5) )
    {
      if ( *(_DWORD *)(v13 + 200) )
      {
        v31 = -1073740747;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v32 = 1222469LL;
        goto LABEL_98;
      }
      v31 = NtfsCacheCoherencyFlush(
              (__int64)Context,
              v26,
              v13,
              v15[1].QuadPart,
              *p_QuadPart,
              1,
              *(_DWORD *)(v13 + 204) == 0);
      v78 = v31;
      v27 = 0LL;
      if ( v31 < 0 )
        goto LABEL_228;
      if ( *((_QWORD *)v21 + 6) )
        CcUninitializeCacheMap(v21, 0LL, 0LL);
    }
    if ( v14 && (*(_DWORD *)(v14 + 4) & 0x8000) != 0 )
    {
      v31 = -1073741528;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v32 = 1222515LL;
      goto LABEL_98;
    }
    v34 = *(_DWORD *)(v13 + 496);
    if ( (v34 & 0x40) != 0 )
    {
      v31 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v32 = 1222525LL;
      goto LABEL_98;
    }
    if ( (v34 & 0x10000) != 0 )
      v31 = -1073741202;
    else
      v31 = (v34 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v78 = v31;
    if ( v31 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v31, 1222531LL);
      goto LABEL_100;
    }
    v35 = v15[1].QuadPart / (unsigned __int64)*(unsigned int *)(v6 + 348);
    if ( v35 < 0 )
    {
      v31 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v32 = 1222548LL;
      goto LABEL_98;
    }
    v36 = v15[1].QuadPart + *p_QuadPart;
    if ( v36 > *(_QWORD *)(v6 + 7704) )
    {
      v31 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v32 = 1222558LL;
      goto LABEL_98;
    }
    if ( *(_DWORD *)(v13 + 240) == 160 )
    {
      v31 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v32 = 1222565LL;
      goto LABEL_98;
    }
    if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
    {
      NtfsAcquireResourceShared(v36, v13, 1u);
      NtfsUpdateScbFromAttribute((__int64)Context, v13, 0LL, v37);
      if ( *(_WORD *)v13 == 1794 )
        v38 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
      else
        v38 = *(struct _ERESOURCE **)(v13 + 8);
      ExReleaseResourceLite(v38);
    }
    v79 = FsRtlCheckOplock(
            (POPLOCK)(v13 + 88),
            Irp,
            Context,
            NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    if ( v79 )
    {
      Irp = 0LL;
      Context = 0LL;
      if ( NtfsStatusDebugFlags )
      {
        v39 = 1222602LL;
        goto LABEL_150;
      }
    }
    else
    {
      if ( !*(_BYTE *)(v13 + 5) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 4LL) & 0x4000005) == 1
          && *(_WORD *)v13 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(v13 + 88)) )
        {
          if ( *(_DWORD *)(v13 + 436)
            || (v41 = *(_QWORD *)(v13 + 552)) != 0 && *(_BYTE *)(v41 + 16)
            || (v42 = *(_QWORD *)(v13 + 176), (*(_DWORD *)(v42 + 4) & 0x2000000) != 0)
            || (*(_DWORD *)(v13 + 496) & 0x4000000) != 0
            || *(_QWORD *)(v13 + 512)
            || *(_QWORD *)(v42 + 40) )
          {
            v43 = 2;
          }
          else
          {
            v43 = 1;
          }
        }
        else
        {
          v43 = 0;
        }
        *(_BYTE *)(v13 + 5) = v43;
      }
      if ( *(_QWORD *)(v13 + 552) )
      {
        RequestorProcess = IoGetRequestorProcess(Irp);
        if ( !FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v13 + 552), v15 + 1, v15 + 2, 0, FileObject, RequestorProcess) )
        {
          v31 = -1073741740;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_99;
          v32 = 1222631LL;
          goto LABEL_98;
        }
      }
      NtfsPurgeFileRecordCache((__int64)Context);
      if ( (*(_DWORD *)(v13 + 184) & 8) != 0 )
      {
        v31 = -1073700188;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v32 = 1222647LL;
        goto LABEL_98;
      }
      FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
      QuadPart = v15[1].QuadPart;
      if ( QuadPart >= *(_QWORD *)(v13 + 32) )
      {
        FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
        v31 = -1073741807;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v32 = 1222675LL;
        goto LABEL_98;
      }
      v46 = *(_QWORD *)(v13 + 40);
      if ( QuadPart > v46 )
      {
        FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
        v31 = -1073740750;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v32 = 1222688LL;
        goto LABEL_98;
      }
      v47 = *p_QuadPart;
      if ( *p_QuadPart + QuadPart > v46 )
      {
        v48 = v99;
        if ( !(_BYTE)v99 )
          v48 = 1;
        LOBYTE(v99) = v48;
        NtfsGetIoAtEof((__int64)Context, v13, QuadPart, v47, v48, v82);
      }
      FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
      v49 = 0;
      NtfsPreloadAllocationInternal((__int64)Context, v13, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      v79 = NtfsPrepareForCriticalIo((__int64)Context, (__int64)Irp, (_QWORD *)v13, v15[1].QuadPart, *p_QuadPart, 2);
      if ( v79 >= 0 )
      {
        Entry = ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
        if ( !Entry )
        {
          v31 = -1073741670;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_99;
          v32 = 1222771LL;
          goto LABEL_98;
        }
        v50 = (char *)Entry;
        memset(Entry, 0, 0x1000uLL);
        *(_DWORD *)v50 = 28;
        v51 = 4LL;
        *((_DWORD *)v50 + 1) = 4;
        *((_DWORD *)v50 + 3) = 32;
        *((_DWORD *)v50 + 4) = 528;
        *((_DWORD *)v50 + 8) = 0;
        *((LARGE_INTEGER *)v50 + 5) = v15[3];
        v52 = v50 + 48;
        v53 = v15 + 4;
        do
        {
          *v52 = *(_OWORD *)&v53->LowPart;
          v52[1] = *(_OWORD *)&v53[2].LowPart;
          v52[2] = *(_OWORD *)&v53[4].LowPart;
          v52[3] = *(_OWORD *)&v53[6].LowPart;
          v52[4] = *(_OWORD *)&v53[8].LowPart;
          v52[5] = *(_OWORD *)&v53[10].LowPart;
          v52[6] = *(_OWORD *)&v53[12].LowPart;
          v52 += 8;
          *(v52 - 1) = *(_OWORD *)&v53[14].LowPart;
          v53 += 16;
          --v51;
        }
        while ( v51 );
        v54 = Entry;
        *((_DWORD *)Entry + 5) = 560;
        v87 = 0;
        v94 = v35;
        NtfsPostUsnChangeWithOverrideOption((__int64)Context, v13, 1u, 0, v15[1].QuadPart, *p_QuadPart, 0LL);
        while ( 1 )
        {
          v55 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                  v13 + 384,
                  v35,
                  (LONGLONG *)v91,
                  (LONGLONG *)v88,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  v77);
          if ( !v55 && !v49 )
          {
            v31 = -1073741566;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_99;
            v32 = 1222862LL;
            goto LABEL_98;
          }
          if ( v55 )
          {
            if ( *(_QWORD *)v91 == -1LL )
            {
              v31 = -1073741566;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_99;
              v32 = 1222876LL;
              goto LABEL_98;
            }
            v56 = 2LL * v49;
            v54[v56 + 70] = *(_QWORD *)v91 << *(_BYTE *)(v6 + 480);
            v54[v56 + 71] = *(_QWORD *)v88 << *(_BYTE *)(v6 + 480);
            v57 = (*(_QWORD *)v88 << *(_BYTE *)(v6 + 480)) + v84;
            v84 = v57;
            v92 = v57;
            if ( !v49 )
            {
              v58 = v15[1].QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 348);
              if ( v58 )
              {
                v54[70] += v58;
                v54[71] -= v15[1].QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 348);
                v57 = v54[71];
                v84 = v57;
                v92 = v57;
              }
            }
            if ( v57 >= *p_QuadPart )
            {
              v54[2 * v49 + 71] += *p_QuadPart - v57;
              v84 = *p_QuadPart;
              v92 = v84;
            }
            v87 = ++v49;
          }
          if ( v49 >= 221 || !v55 && v49 || v84 >= *p_QuadPart )
            break;
          v35 += *(_QWORD *)v88;
          v94 = v35;
        }
        v59 = Entry;
        v60 = (char *)Entry + 24;
        v61 = 16 * v49;
        *((_DWORD *)Entry + 6) = v61;
        if ( !(_BYTE)v99 )
        {
          v65 = Entry;
          v31 = NtfsCreateOffloadIoContext((__int64)Irp, v90, v85, (__int64)Entry, &v98, &v86);
          v78 = v31;
          if ( v31 >= 0 )
          {
            NtfsPrePostIrp((__int64)Context, (__int64)Irp);
            v80 = 0;
            LODWORD(v76) = 16;
            ProcessIda = v65;
            v66 = v86;
            v68 = NtfsDeviceIoControlAsync3(
                    *(_QWORD *)(v6 + 216),
                    v6,
                    v67,
                    (__int64)NtfsAsyncOffloadWriteCompletionRoutine,
                    (__int64)v86,
                    (__int64)ProcessIda,
                    *v60 + 560,
                    v76,
                    3,
                    0LL,
                    0LL);
            v31 = v68;
            v78 = v68;
            if ( v68 < 0 )
            {
              v66[2] = v68;
              NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v66);
            }
          }
          goto LABEL_228;
        }
        LODWORD(ProcessId) = 16;
        v62 = NtfsDeviceIoControl2(*(_QWORD *)(v6 + 216), v6, 0x2D9404u, (__int64)v59, v61 + 560, ProcessId, 3);
        v79 = v62;
        if ( v62 < 0 )
        {
          if ( v62 == -1073741637 || v62 == -1073740701 )
            NtfsClearSupportedFeatures(v6);
          else
            NtfsSetSupportedFeatures(v6);
        }
        else
        {
          v63.QuadPart = v59[1] + v15[1].QuadPart;
          v64 = FileObject;
          NtfsUpdateFileTimestampsForModification((__int64)FileObject, (__int64)v90, v85);
          if ( v82[0] )
          {
            NtfsUpdateScbFromFileObject((__int64)v64, v13, 0);
            NtfsOffloadUpdateScb(Context, v13, v64, v63);
          }
          v15[1] = (LARGE_INTEGER)v59[1];
          v15->QuadPart = 16LL;
        }
        if ( NtfsStatusDebugFlags )
        {
          v40 = (unsigned int)v79;
          if ( v79 )
          {
            v39 = 1223028LL;
            goto LABEL_151;
          }
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        v39 = 1222758LL;
LABEL_150:
        v40 = (unsigned int)v79;
LABEL_151:
        NtfsStatusTraceAndDebugInternal(0LL, v40, v39);
      }
    }
    v31 = v79;
    goto LABEL_99;
  }
  v31 = -1073700188;
  if ( NtfsStatusDebugFlags )
  {
    v32 = 1222417LL;
LABEL_98:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v31, v32);
  }
LABEL_99:
  v78 = v31;
LABEL_100:
  v13 = v81;
LABEL_228:
  if ( v80 )
  {
    if ( v98 )
    {
      if ( Context && *((_DWORD *)Context + 5) )
      {
        v69 = 0;
        v70 = Context + 40;
        while ( *v70 && *v70 != *(_QWORD *)(v13 + 168) )
        {
          ++v69;
          ++v70;
          if ( v69 >= 2 )
            goto LABEL_245;
        }
        *(_QWORD *)&Context[8 * v69 + 40] = *(_QWORD *)(v13 + 168);
      }
      else
      {
        v71 = *(_QWORD *)(v13 + 168);
        if ( *(_WORD *)v71 != 1794 )
          v71 = *(_QWORD *)(v71 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v71 + 112));
        if ( Context )
        {
          v72 = Context + 40;
          do
          {
            if ( *v72 == *(_QWORD *)(v13 + 168) )
              *v72 = 0LL;
            ++v72;
            --v93;
          }
          while ( v93 );
        }
      }
    }
LABEL_245:
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v86 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v86);
  }
  if ( Irp )
  {
    if ( v80 )
    {
      v73 = 0LL;
      if ( v31 >= 0 )
        v73 = 16LL;
      *((_QWORD *)Irp + 7) = v73;
    }
    else
    {
      Irp = 0LL;
      v78 = 259;
    }
  }
  if ( NtfsStatusDebugFlags && v78 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v78, 1223145LL);
  LOBYTE(v27) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v78, v27, (v78 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v78 )
    NtfsStatusTraceAndDebugInternal(0LL, v78, 1223147LL);
  return v78;
}
