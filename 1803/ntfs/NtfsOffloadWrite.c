/*
 * XREFs of NtfsOffloadWrite @ 0x1C01C472C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsClearSupportedFeatures @ 0x1C00130B0 (NtfsClearSupportedFeatures.c)
 *     NtfsQuerySupportedFeatures @ 0x1C00130E0 (NtfsQuerySupportedFeatures.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0013974 (NtfsCacheCoherencyFlush.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00156A4 (NtfsAcquirePagingResourceShared.c)
 *     NtfsGetIoAtEof @ 0x1C00199A0 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BE30 (NtfsUpdateScbFromFileObject.c)
 *     RtlLongLongAdd @ 0x1C0026458 (RtlLongLongAdd.c)
 *     NtfsSetSupportedFeatures @ 0x1C0027964 (NtfsSetSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0041520 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsPrePostIrp @ 0x1C00557C0 (NtfsPrePostIrp.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeviceIoControl2 @ 0x1C00E4598 (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00E46B0 (NtfsDeviceIoControlAsync3.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsPrepareForCriticalIo @ 0x1C011F95C (NtfsPrepareForCriticalIo.c)
 *     NtfsOffloadUpdateScb @ 0x1C01C449C (NtfsOffloadUpdateScb.c)
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, _IRP *a2)
{
  __int64 v4; // r14
  __int64 v5; // r12
  int v6; // ebx
  __int64 v7; // r13
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ebx
  __int64 v11; // r8
  int v13; // ecx
  __int64 v14; // rbx
  __int64 v15; // rdi
  LARGE_INTEGER *v16; // r14
  unsigned __int64 v17; // rcx
  __int64 *v18; // r15
  __int64 v19; // r9
  __int64 v20; // r10
  BOOLEAN v21; // r11
  BOOLEAN v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  BOOLEAN v25; // al
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rcx
  __int16 v29; // cx
  __int64 v30; // r8
  int v31; // eax
  int v32; // eax
  signed int v33; // edi
  __int64 v34; // r8
  signed __int64 v35; // r15
  __int64 v36; // r8
  unsigned __int64 v37; // rcx
  int v38; // r9d
  struct _ERESOURCE *v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rcx
  char v44; // al
  PEPROCESS RequestorProcess; // rax
  unsigned __int64 QuadPart; // r8
  unsigned __int64 v47; // rcx
  __int64 v48; // r9
  char v49; // al
  int v50; // esi
  PVOID v51; // rax
  __int64 v52; // rdi
  __int64 v53; // r8
  __int64 v54; // rdx
  _OWORD *v55; // rax
  LARGE_INTEGER *v56; // rcx
  char v57; // al
  char v58; // r8
  __int64 v59; // r8
  __int64 v60; // r9
  LARGE_INTEGER v61; // r10
  unsigned __int64 v62; // rdx
  LARGE_INTEGER *v63; // rcx
  LARGE_INTEGER v64; // rax
  int v65; // esi
  int v66; // eax
  LARGE_INTEGER v67; // rcx
  signed __int64 v68; // rsi
  _DWORD *v69; // r8
  _QWORD *v70; // r14
  unsigned __int64 CurrentThread; // rdx
  _QWORD *v72; // rbx
  PVOID v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  int v76; // eax
  unsigned int i; // ecx
  __int64 v78; // r8
  __int64 v79; // rax
  __int64 v80; // rcx
  unsigned int j; // ecx
  LARGE_INTEGER *ProcessId; // [rsp+28h] [rbp-E0h]
  PULONG v83; // [rsp+38h] [rbp-D0h]
  int v84; // [rsp+60h] [rbp-A8h]
  BOOLEAN v85; // [rsp+64h] [rbp-A4h]
  char v86; // [rsp+65h] [rbp-A3h]
  __int64 v87; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v88; // [rsp+70h] [rbp-98h]
  PVOID Entry; // [rsp+78h] [rbp-90h]
  PVOID v90; // [rsp+80h] [rbp-88h]
  int v91; // [rsp+88h] [rbp-80h]
  int v92[2]; // [rsp+90h] [rbp-78h] BYREF
  int v93[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v94; // [rsp+A0h] [rbp-68h] BYREF
  int v95[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v96; // [rsp+B0h] [rbp-58h]
  __int64 v97; // [rsp+B8h] [rbp-50h] BYREF
  signed __int64 v98; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v99[8]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE *Context; // [rsp+110h] [rbp+8h]
  PIRP Irp; // [rsp+118h] [rbp+10h]
  char v102; // [rsp+120h] [rbp+18h]
  char v103; // [rsp+128h] [rbp+20h] BYREF

  Irp = a2;
  Context = (_BYTE *)a1;
  *(_QWORD *)v93 = 0LL;
  v97 = 0LL;
  v87 = 0LL;
  v94 = 0LL;
  v86 = 1;
  Entry = 0LL;
  v88 = 0LL;
  v90 = 0LL;
  v103 = 0;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  v5 = *(_QWORD *)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)v93, &v97, (__int64)&v87, (__int64)&v94, 0);
  v7 = *(_QWORD *)v93;
  if ( !NtfsQuerySupportedFeatures(*(__int64 *)v93, a1, v8, 1) )
  {
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1220952LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220953LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( v6 != 2 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1220962LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220963LL;
    goto LABEL_6;
  }
  v13 = *(_DWORD *)(v7 + 4);
  if ( (v13 & 0xA000021) != 1 )
  {
    if ( (v13 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 1220979LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741431, v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1220980LL);
      return 3221225865LL;
    }
    if ( (v13 & 0x8000000) != 0 || (v13 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1220991LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741202, 1LL, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1220992LL);
      return 3221226094LL;
    }
    if ( (v13 & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1221001LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741662, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1221002LL;
      goto LABEL_6;
    }
  }
  v14 = v87;
  if ( (*(_DWORD *)(v87 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1221013LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741816, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1221014LL);
    return 3221225480LL;
  }
  v102 = Context[8] & 1;
  v15 = v94;
  if ( v94 && (*(_DWORD *)(v94 + 4) & 0x2000) != 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1221027LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221028LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x220u )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1221039LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221040LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x10u )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1221045LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221046LL;
    goto LABEL_6;
  }
  v16 = (LARGE_INTEGER *)*((_QWORD *)Irp + 3);
  v17 = *(unsigned int *)(v7 + 356);
  v18 = (__int64 *)&v16[1];
  if ( v16[1].QuadPart % v17 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1221062LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221063LL;
    goto LABEL_6;
  }
  if ( v16[2].QuadPart % v17 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1221068LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221069LL;
    goto LABEL_6;
  }
  if ( v16[3].QuadPart % v17 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1221074LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221075LL;
    goto LABEL_6;
  }
  if ( v16->LowPart != 544 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1221080LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221081LL;
    goto LABEL_6;
  }
  if ( (int)RtlLongLongAdd(v16[1].QuadPart, v16[2].QuadPart, v99) < 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1221092LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221093LL;
    goto LABEL_6;
  }
  if ( !v20 )
  {
    v16->QuadPart = 16LL;
    v16[1].QuadPart = 0LL;
    *((_QWORD *)a2 + 7) = 16LL;
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, 0, v19, 1);
    return 0LL;
  }
  if ( *(_QWORD *)(v14 + 512) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267108LL, 1221117LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700188, 1LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221267108LL, 1221118LL);
    return 3221267108LL;
  }
  if ( v15 )
    *((_DWORD *)Context + 58) = *(_DWORD *)(v15 + 100);
  v22 = v21;
  v23 = v14;
  v24 = (__int64)Context;
  if ( **(_QWORD **)(v5 + 40) )
    goto LABEL_96;
  v25 = NtfsAcquirePagingResourceShared((__int64)Context, v14, v21);
  v85 = v25;
  if ( **(_QWORD **)(v5 + 40) )
  {
    if ( v25 )
    {
      v28 = v14;
      if ( *(_WORD *)v14 != 1794 )
        v28 = *(_QWORD *)(v14 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v28 + 104));
    }
    v22 = v102;
    v23 = v14;
    v24 = (__int64)Context;
LABEL_96:
    v85 = NtfsAcquirePagingResourceExclusive(v24, v23, v22);
  }
  if ( !v85 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1221166LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1221166LL);
  }
  v29 = *(_WORD *)(v14 + 444);
  if ( (_BYTE)v29 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_105:
      v84 = -1073700188;
      goto LABEL_252;
    }
    v30 = 1221177LL;
LABEL_104:
    NtfsStatusTraceAndDebugInternal(0LL, 3221267108LL, v30);
    goto LABEL_105;
  }
  if ( (v29 & 0x4000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v30 = 1221183LL;
    goto LABEL_104;
  }
  if ( v29 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v30 = 1221189LL;
    goto LABEL_104;
  }
  v31 = *(_DWORD *)(v14 + 496);
  if ( (v31 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1221199LL);
    v84 = -1073741202;
    goto LABEL_252;
  }
  if ( (v31 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1221205LL);
    v84 = -1073741431;
    goto LABEL_252;
  }
  if ( **(_QWORD **)(v5 + 40) )
  {
    if ( *(_DWORD *)(v14 + 200) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 1221229LL);
      v84 = -1073740747;
      goto LABEL_252;
    }
    v84 = NtfsCacheCoherencyFlush((__int64)Context, v26, v14, *v18, v16[2].QuadPart, 1, *(_DWORD *)(v14 + 204) == 0);
    if ( v84 < 0 )
      goto LABEL_253;
    if ( *(_QWORD *)(v5 + 48) )
      CcUninitializeCacheMap((PFILE_OBJECT)v5, 0LL, 0LL);
  }
  if ( v15 && (*(_DWORD *)(v15 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225768LL, 1221275LL);
    v84 = -1073741528;
    goto LABEL_252;
  }
  v32 = *(_DWORD *)(v14 + 496);
  if ( (v32 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1221285LL);
    v84 = -1073741533;
    goto LABEL_252;
  }
  if ( (v32 & 0x10000) != 0 )
    v33 = -1073741202;
  else
    v33 = (v32 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v84 = v33;
  if ( v33 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, 1221291LL);
    goto LABEL_252;
  }
  v34 = *v18;
  v35 = *v18 / (unsigned __int64)*(unsigned int *)(v7 + 348);
  if ( v35 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_149:
      v84 = -1073741811;
      goto LABEL_252;
    }
    v36 = 1221308LL;
LABEL_148:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v36);
    goto LABEL_149;
  }
  v37 = v34 + v16[2].QuadPart;
  if ( v37 > *(_QWORD *)(v7 + 7424) )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_149;
    v36 = 1221318LL;
    goto LABEL_148;
  }
  if ( *(_DWORD *)(v14 + 240) == 160 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v30 = 1221325LL;
    goto LABEL_104;
  }
  if ( (*(_DWORD *)(v14 + 184) & 0x20) == 0 )
  {
    NtfsAcquireResourceShared(v37, v14, 1u);
    NtfsUpdateScbFromAttribute((__int64)Context, v14, 0LL, v38);
    if ( *(_WORD *)v14 == 1794 )
      v39 = (struct _ERESOURCE *)(*(_QWORD *)(v14 + 96) + 64LL);
    else
      v39 = *(struct _ERESOURCE **)(v14 + 8);
    ExReleaseResourceLite(v39);
  }
  v84 = FsRtlCheckOplock((POPLOCK)(v14 + 88), Irp, Context, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  if ( v84 )
  {
    Irp = 0LL;
    Context = 0LL;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_252;
    v40 = 1221362LL;
    goto LABEL_164;
  }
  if ( !*(_BYTE *)(v14 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v14 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v14 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v14 + 88)) )
    {
      if ( *(_DWORD *)(v14 + 436)
        || (v42 = *(_QWORD *)(v14 + 552)) != 0 && *(_BYTE *)(v42 + 16)
        || (v43 = *(_QWORD *)(v14 + 176), (*(_DWORD *)(v43 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(v14 + 496) & 0x4000000) != 0
        || *(_QWORD *)(v14 + 512)
        || *(_QWORD *)(v43 + 40) )
      {
        v44 = 2;
      }
      else
      {
        v44 = 1;
      }
    }
    else
    {
      v44 = 0;
    }
    *(_BYTE *)(v14 + 5) = v44;
  }
  if ( *(_QWORD *)(v14 + 552) )
  {
    RequestorProcess = IoGetRequestorProcess(Irp);
    if ( !FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v14 + 552), v16 + 1, v16 + 2, 0, (PVOID)v5, RequestorProcess) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1221391LL);
      v84 = -1073741740;
      goto LABEL_252;
    }
  }
  NtfsPurgeFileRecordCache((__int64)Context);
  if ( (*(_DWORD *)(v14 + 184) & 8) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v30 = 1221407LL;
    goto LABEL_104;
  }
  FsRtlAcquireHeaderMutex(v14 + 104, v14 + 144);
  QuadPart = v16[1].QuadPart;
  if ( QuadPart >= *(_QWORD *)(v14 + 32) )
  {
    FsRtlReleaseHeaderMutex(v14 + 104, v14 + 144);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1221435LL);
    v84 = -1073741807;
    goto LABEL_252;
  }
  v47 = *(_QWORD *)(v14 + 40);
  if ( QuadPart > v47 )
  {
    FsRtlReleaseHeaderMutex(v14 + 104, v14 + 144);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226546LL, 1221448LL);
    v84 = -1073740750;
    goto LABEL_252;
  }
  v48 = v16[2].QuadPart;
  if ( v48 + QuadPart > v47 )
  {
    v49 = v102;
    if ( !v102 )
      v49 = 1;
    v102 = v49;
    NtfsGetIoAtEof((__int64)Context, v14, QuadPart, v48, v49, &v103);
  }
  FsRtlReleaseHeaderMutex(v14 + 104, v14 + 144);
  NtfsPreloadAllocation((__int64)Context, v14, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v84 = NtfsPrepareForCriticalIo((__int64)Context, (__int64)Irp, (_QWORD *)v14, v16[1].QuadPart, v16[2].QuadPart, 2);
  v50 = 0;
  if ( v84 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_252;
    v40 = 1221518LL;
LABEL_164:
    v41 = (unsigned int)v84;
    goto LABEL_165;
  }
  v51 = ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
  v52 = (__int64)v51;
  Entry = v51;
  if ( !v51 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v53 = 1221531LL;
LABEL_208:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v53);
      goto LABEL_209;
    }
    goto LABEL_209;
  }
  memset(v51, 0, 0x1000uLL);
  *(_DWORD *)v52 = 28;
  v54 = 4LL;
  *(_DWORD *)(v52 + 4) = 4;
  *(_DWORD *)(v52 + 12) = 32;
  *(_DWORD *)(v52 + 16) = 528;
  *(_DWORD *)(v52 + 32) = 0;
  *(LARGE_INTEGER *)(v52 + 40) = v16[3];
  v55 = (_OWORD *)(v52 + 48);
  v56 = v16 + 4;
  do
  {
    *v55 = *(_OWORD *)&v56->LowPart;
    v55[1] = *(_OWORD *)&v56[2].LowPart;
    v55[2] = *(_OWORD *)&v56[4].LowPart;
    v55[3] = *(_OWORD *)&v56[6].LowPart;
    v55[4] = *(_OWORD *)&v56[8].LowPart;
    v55[5] = *(_OWORD *)&v56[10].LowPart;
    v55[6] = *(_OWORD *)&v56[12].LowPart;
    v55 += 8;
    *(v55 - 1) = *(_OWORD *)&v56[14].LowPart;
    v56 += 16;
    --v54;
  }
  while ( v54 );
  *(_DWORD *)(v52 + 20) = 560;
  v91 = 0;
  v98 = v35;
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v14, 1u, 0, v16[1].QuadPart, v16[2].QuadPart, 0LL);
  while ( 1 )
  {
    v57 = NtfsLookupNtfsMcbEntryWithSyncFlag(v14 + 384, v35, (LONGLONG *)v95, (LONGLONG *)v92, 0LL, 0LL, 0LL, 0LL);
    v58 = v57;
    if ( !v57 && !v50 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_218:
        v84 = -1073741566;
        goto LABEL_252;
      }
      v59 = 1221622LL;
LABEL_217:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v59);
      goto LABEL_218;
    }
    if ( v57 )
    {
      if ( *(_QWORD *)v95 == -1LL )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_218;
        v59 = 1221636LL;
        goto LABEL_217;
      }
      v60 = 2LL * v50;
      *(_QWORD *)(v52 + 8 * v60 + 560) = *(_QWORD *)v95 << *(_BYTE *)(v7 + 480);
      *(_QWORD *)(v52 + 8 * v60 + 568) = *(_QWORD *)v92 << *(_BYTE *)(v7 + 480);
      v61.QuadPart = (*(_QWORD *)v92 << *(_BYTE *)(v7 + 480)) + v88;
      v88 = v61.QuadPart;
      v96 = v61.QuadPart;
      if ( !v50 )
      {
        v62 = v16[1].QuadPart % (unsigned __int64)*(unsigned int *)(v7 + 348);
        if ( v62 )
        {
          *(_QWORD *)(v52 + 560) += v62;
          *(_QWORD *)(v52 + 568) -= v16[1].QuadPart % (unsigned __int64)*(unsigned int *)(v7 + 348);
          v61 = *(LARGE_INTEGER *)(v52 + 568);
          v88 = v61.QuadPart;
          v96 = v61.QuadPart;
        }
      }
      v63 = v16 + 2;
      v64 = v16[2];
      if ( v61.QuadPart >= (unsigned __int64)v64.QuadPart )
      {
        *(_QWORD *)(v52 + 16LL * v50 + 568) += v64.QuadPart - v61.QuadPart;
        v88 = v63->QuadPart;
        v96 = v88;
      }
      v91 = ++v50;
    }
    else
    {
      v63 = v16 + 2;
    }
    if ( v50 >= 221 || !v58 && v50 || v88 >= v63->QuadPart )
      break;
    v35 += *(_QWORD *)v92;
    v98 = v35;
  }
  v65 = 16 * v50;
  *(_DWORD *)(v52 + 24) = v65;
  if ( !v102 )
  {
    v70 = ExAllocateFromNPagedLookasideList(&NtfsOffloadIoContextLookasideList);
    v90 = v70;
    if ( v70 )
    {
      NtfsPrePostIrp((__int64)Context, (__int64)Irp, v69);
      v86 = 0;
      *v70 = Irp;
      *((_DWORD *)v70 + 2) = 0;
      v70[2] = *(_QWORD *)(v97 + 104);
      CurrentThread = (unsigned __int64)KeGetCurrentThread();
      v72 = v90;
      *((_QWORD *)v90 + 3) = CurrentThread;
      CurrentThread |= 3uLL;
      v72[3] = CurrentThread;
      ExSetResourceOwnerPointerEx((PERESOURCE)v70[2], (PVOID)CurrentThread, 1u);
      v85 = 0;
      v73 = Entry;
      v72[4] = Entry;
      v74 = *(_QWORD *)v93;
      v72[5] = *(_QWORD *)v93;
      LODWORD(v83) = 16;
      v76 = NtfsDeviceIoControlAsync3(
              *(_QWORD *)(v74 + 216),
              v74,
              v75,
              (__int64)NtfsAsyncOffloadWriteCompletionRoutine,
              (__int64)v72,
              (__int64)v73,
              *(_DWORD *)(v52 + 24) + 560,
              v83,
              3,
              0LL,
              0LL);
      v84 = v76;
      if ( v76 < 0 )
      {
        *((_DWORD *)v70 + 2) = v76;
        NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v72);
      }
      goto LABEL_252;
    }
    if ( NtfsStatusDebugFlags )
    {
      v53 = 1221803LL;
      goto LABEL_208;
    }
LABEL_209:
    v84 = -1073741670;
    goto LABEL_252;
  }
  LODWORD(ProcessId) = 16;
  v66 = NtfsDeviceIoControl2(*(_QWORD *)(v7 + 216), v7, 0x2D9404u, v52, v65 + 560, ProcessId, 3);
  v84 = v66;
  if ( v66 < 0 )
  {
    if ( v66 == -1073741637 || v66 == -1073740701 )
      NtfsClearSupportedFeatures(v7);
    else
      NtfsSetSupportedFeatures(v7);
  }
  else
  {
    v67 = *(LARGE_INTEGER *)(v52 + 8);
    v68 = v67.QuadPart + v16[1].QuadPart;
    if ( v103 )
    {
      *(_DWORD *)(v5 + 80) |= 0x1000u;
      NtfsUpdateScbFromFileObject(v5, v14, 0);
      NtfsOffloadUpdateScb((__int64)Context, v14, v5, v68);
      v67 = *(LARGE_INTEGER *)(v52 + 8);
    }
    v16[1] = v67;
    v16->QuadPart = 16LL;
  }
  if ( NtfsStatusDebugFlags )
  {
    v41 = (unsigned int)v84;
    if ( v84 )
    {
      v40 = 1221791LL;
LABEL_165:
      NtfsStatusTraceAndDebugInternal(0LL, v41, v40);
    }
  }
LABEL_252:
  v14 = v87;
LABEL_253:
  if ( v86 )
  {
    if ( v85 )
    {
      if ( Context && *((_DWORD *)Context + 6) )
      {
        for ( i = 0; i < 2; ++i )
        {
          v78 = *(_QWORD *)&Context[8 * i + 40];
          if ( !v78 || v78 == *(_QWORD *)(v14 + 168) )
          {
            *(_QWORD *)&Context[8 * i + 40] = *(_QWORD *)(v14 + 168);
            break;
          }
        }
      }
      else
      {
        v80 = *(_QWORD *)(v14 + 168);
        if ( *(_WORD *)v80 != 1794 )
          v80 = *(_QWORD *)(v80 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v80 + 104));
        if ( Context )
        {
          for ( j = 0; j < 2; ++j )
          {
            if ( *(_QWORD *)&Context[8 * j + 40] == *(_QWORD *)(v14 + 168) )
              *(_QWORD *)&Context[8 * j + 40] = 0LL;
          }
        }
      }
    }
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v90 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v90);
  }
  if ( Irp )
  {
    if ( v86 )
    {
      v79 = 0LL;
      if ( v84 >= 0 )
        v79 = 16LL;
      *((_QWORD *)Irp + 7) = v79;
    }
    else
    {
      Irp = 0LL;
      v84 = 259;
    }
  }
  if ( NtfsStatusDebugFlags && v84 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v84, 1221920LL);
  LOBYTE(v27) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v84, v27, v84 >= 0);
  if ( NtfsStatusDebugFlags && v84 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v84, 1221922LL);
  return (unsigned int)v84;
}
