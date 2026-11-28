/*
 * XREFs of NtfsOffloadWrite @ 0x1C021ACE0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0003380 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0005DD0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsAcquireResourceShared @ 0x1C000649C (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000CCE8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013F10 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0017618 (NtfsAcquirePagingResourceShared.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     NtfsQuerySupportedFeatures @ 0x1C001CB88 (NtfsQuerySupportedFeatures.c)
 *     NtfsClearSupportedFeatures @ 0x1C001D428 (NtfsClearSupportedFeatures.c)
 *     RtlLongLongAdd @ 0x1C002BE94 (RtlLongLongAdd.c)
 *     NtfsSetSupportedFeatures @ 0x1C002D9B0 (NtfsSetSupportedFeatures.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0049B20 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsPrePostIrp @ 0x1C005F5C0 (NtfsPrePostIrp.c)
 *     NtfsPreloadAllocationInternal @ 0x1C011FD34 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0144838 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeviceIoControl2 @ 0x1C0148780 (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C01488FC (NtfsDeviceIoControlAsync3.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0148B30 (NtfsCacheCoherencyFlush.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01611E4 (NtfsPrepareForCriticalIo.c)
 *     NtfsCreateOffloadIoContext @ 0x1C01793D0 (NtfsCreateOffloadIoContext.c)
 *     NtfsOffloadUpdateScb @ 0x1C021AA9C (NtfsOffloadUpdateScb.c)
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
  _QWORD *v13; // r15
  __int64 v14; // rdi
  LARGE_INTEGER *v15; // r12
  unsigned __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r10
  BOOLEAN v19; // r11
  PFILE_OBJECT v20; // rsi
  BOOLEAN v21; // r8
  __int64 v22; // rcx
  _QWORD *v23; // rbx
  BOOLEAN v24; // al
  __int64 v25; // rdx
  _QWORD *v26; // r9
  __int16 v27; // cx
  signed int v28; // ebx
  __int64 v29; // r8
  int v30; // eax
  LARGE_INTEGER *v31; // r14
  int v32; // eax
  LONGLONG QuadPart; // r8
  signed __int64 v34; // r14
  unsigned __int64 v35; // rcx
  _QWORD *v36; // rbx
  _DWORD *v37; // rsi
  struct _ERESOURCE *v38; // rcx
  PVOID *v39; // rdi
  _QWORD *v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rcx
  char v43; // al
  _QWORD *v44; // rbx
  PEPROCESS ProcessId; // rax
  __int64 *v46; // r15
  _QWORD *v47; // rbx
  _QWORD *v48; // rdi
  _QWORD *v49; // rsi
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // rcx
  __int64 v52; // r9
  char v53; // al
  char *v54; // rdi
  __int64 v55; // rcx
  _OWORD *v56; // rdi
  LARGE_INTEGER *v57; // rax
  _QWORD *v58; // rdi
  int v59; // ebx
  unsigned __int64 v60; // rsi
  char v61; // al
  __int64 v62; // r8
  unsigned __int64 v63; // r10
  unsigned __int64 v64; // rdx
  _QWORD *v65; // rdi
  _DWORD *v66; // r15
  int v67; // ebx
  int v68; // eax
  LARGE_INTEGER v69; // r14
  _FILE_OBJECT *v70; // r15
  LARGE_INTEGER *v71; // rdi
  _DWORD *v72; // rdi
  __int64 v73; // r9
  int v74; // eax
  unsigned int v75; // ecx
  __int64 v76; // rdx
  __int64 v77; // rax
  _QWORD *v78; // rdi
  __int64 v79; // rcx
  __int64 i; // rcx
  LARGE_INTEGER *v81; // [rsp+30h] [rbp-E8h]
  PLARGE_INTEGER v82; // [rsp+30h] [rbp-E8h]
  PULONG v83; // [rsp+38h] [rbp-E0h]
  __int64 v84; // [rsp+40h] [rbp-D8h]
  PVOID v85; // [rsp+48h] [rbp-D0h]
  unsigned int v86; // [rsp+60h] [rbp-B8h]
  unsigned __int32 v87; // [rsp+60h] [rbp-B8h]
  int v88; // [rsp+60h] [rbp-B8h]
  unsigned int v89; // [rsp+60h] [rbp-B8h]
  char v90; // [rsp+64h] [rbp-B4h]
  _QWORD *v91; // [rsp+68h] [rbp-B0h] BYREF
  char v92[8]; // [rsp+70h] [rbp-A8h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-A0h]
  __int64 v94; // [rsp+80h] [rbp-98h]
  int v95[2]; // [rsp+88h] [rbp-90h] BYREF
  __int64 v96; // [rsp+90h] [rbp-88h] BYREF
  PVOID v97; // [rsp+98h] [rbp-80h] BYREF
  int v98; // [rsp+A0h] [rbp-78h]
  int v99[2]; // [rsp+A8h] [rbp-70h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-68h]
  _QWORD *v101; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v102; // [rsp+C0h] [rbp-58h]
  signed __int64 v103; // [rsp+C8h] [rbp-50h]
  unsigned __int64 v104[9]; // [rsp+D0h] [rbp-48h] BYREF
  _BYTE *Context; // [rsp+120h] [rbp+8h]
  PIRP Irp; // [rsp+128h] [rbp+10h]
  BOOLEAN v107; // [rsp+130h] [rbp+18h] BYREF
  __int64 v108; // [rsp+138h] [rbp+20h] BYREF

  Irp = a2;
  Context = (_BYTE *)a1;
  v108 = 0LL;
  v101 = 0LL;
  v91 = 0LL;
  v96 = 0LL;
  *(_QWORD *)v99 = 0LL;
  *(_QWORD *)v95 = 0LL;
  v107 = 0;
  v90 = 1;
  Entry = 0LL;
  v94 = 0LL;
  v97 = 0LL;
  v92[0] = 0;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v5 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v108, &v101, (__int64)&v91, (__int64)&v96, 0);
  v6 = v108;
  if ( !NtfsQuerySupportedFeatures(v108, a1, v7, 1) )
  {
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1211863LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741637, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1211864LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( v5 != 2 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211873LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1211874LL;
    goto LABEL_6;
  }
  v12 = *(_DWORD *)(v6 + 4);
  if ( (v12 & 0xA000021) != 1 )
  {
    if ( (v12 & 0x20) != 0 )
    {
      v9 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 1211890LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741431, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1211891LL;
      goto LABEL_6;
    }
    if ( (v12 & 0x8000000) != 0 || (v12 & 1) == 0 )
    {
      v9 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1211902LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741202, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1211903LL;
      goto LABEL_6;
    }
    if ( (v12 & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1211912LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741662, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1211913LL;
      goto LABEL_6;
    }
  }
  v13 = v91;
  if ( (v91[62] & 0x1000000) == 0 )
  {
    LOBYTE(v108) = Context[12] & 1;
    v14 = v96;
    if ( v96 && (*(_DWORD *)(v96 + 4) & 0x2000) != 0 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211938LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1211939LL;
      goto LABEL_6;
    }
    if ( *(_DWORD *)(v4 + 16) < 0x220u )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1211950LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741789, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1211951LL;
      goto LABEL_6;
    }
    if ( *(_DWORD *)(v4 + 8) < 0x10u )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1211956LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741789, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1211957LL;
      goto LABEL_6;
    }
    v15 = (LARGE_INTEGER *)*((_QWORD *)Irp + 3);
    v16 = *(unsigned int *)(v6 + 364);
    if ( v15[1].QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211973LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1211974LL;
      goto LABEL_6;
    }
    if ( v15[2].QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211979LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1211980LL;
      goto LABEL_6;
    }
    if ( v15[3].QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211985LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1211986LL;
      goto LABEL_6;
    }
    if ( v15->LowPart != 544 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211991LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1211992LL;
      goto LABEL_6;
    }
    if ( (int)RtlLongLongAdd(v15[1].QuadPart, v15[2].QuadPart, v104) < 0 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1212003LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1212004LL;
      goto LABEL_6;
    }
    if ( !v18 )
    {
      v15->QuadPart = 16LL;
      v15[1].QuadPart = 0LL;
      *((_QWORD *)a2 + 7) = 16LL;
      LOBYTE(v17) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, 0, v17, 1);
      return 0LL;
    }
    if ( v91[64] )
    {
      v9 = -1073700188;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267108LL, 1212028LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073700188, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1212029LL;
      goto LABEL_6;
    }
    if ( v14 )
      *((_DWORD *)Context + 66) = *(_DWORD *)(v14 + 100);
    v20 = FileObject;
    v21 = v19;
    v22 = (__int64)Context;
    if ( !**((_QWORD **)FileObject + 5) )
    {
      v23 = v91;
      v24 = NtfsAcquirePagingResourceShared((__int64)Context, (__int64)v91, v19);
      v107 = v24;
      if ( !**((_QWORD **)v20 + 5) )
        goto LABEL_94;
      if ( v24 )
      {
        if ( *(_WORD *)v23 != 1794 )
          v23 = (_QWORD *)v23[21];
        ExReleaseResourceLite((PERESOURCE)v23[14]);
        v107 = 0;
      }
      v21 = v108;
      v22 = (__int64)Context;
    }
    v107 = NtfsAcquirePagingResourceExclusive(v22, (__int64)v91, v21);
LABEL_94:
    if ( !v107 )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1212077LL);
    v27 = *((_WORD *)v91 + 222);
    if ( (_BYTE)v27 )
    {
      v28 = -1073700188;
      if ( NtfsStatusDebugFlags )
      {
        v29 = 1212088LL;
LABEL_99:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v28, v29);
      }
    }
    else
    {
      if ( (v27 & 0x4000) != 0 )
      {
        v28 = -1073700188;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_100;
        v29 = 1212094LL;
        goto LABEL_99;
      }
      if ( v27 < 0 )
      {
        v28 = -1073700188;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_100;
        v29 = 1212100LL;
        goto LABEL_99;
      }
      v30 = *((_DWORD *)v13 + 124);
      if ( (v30 & 0x10000) != 0 )
      {
        v28 = -1073741202;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_100;
        v29 = 1212110LL;
        goto LABEL_99;
      }
      if ( (v30 & 0x4000000) != 0 )
      {
        v28 = -1073741431;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_100;
        v29 = 1212116LL;
        goto LABEL_99;
      }
      if ( **((_QWORD **)v20 + 5) )
      {
        if ( *((_DWORD *)v91 + 50) )
        {
          v28 = -1073740747;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_100;
          v29 = 1212140LL;
          goto LABEL_99;
        }
        v31 = v15 + 1;
        v28 = NtfsCacheCoherencyFlush(
                (__int64)Context,
                v25,
                (__int64)v91,
                v15[1].QuadPart,
                v15[2].QuadPart,
                1,
                *((_DWORD *)v91 + 51) == 0);
        v86 = v28;
        if ( v28 < 0 )
          goto LABEL_246;
        if ( *((_QWORD *)v20 + 6) )
          CcUninitializeCacheMap(v20, 0LL, 0LL);
      }
      else
      {
        v31 = v15 + 1;
      }
      if ( v14 && (*(_DWORD *)(v14 + 4) & 0x8000) != 0 )
      {
        v28 = -1073741528;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_100;
        v29 = 1212186LL;
        goto LABEL_99;
      }
      v32 = *((_DWORD *)v13 + 124);
      if ( (v32 & 0x40) != 0 )
      {
        v28 = -1073741533;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_100;
        v29 = 1212196LL;
        goto LABEL_99;
      }
      if ( (v32 & 0x10000) != 0 )
        v28 = -1073741202;
      else
        v28 = (v32 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v86 = v28;
      if ( v28 < 0 )
      {
        if ( NtfsStatusDebugFlags && (unsigned int)(v28 + 2147483643) > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v28, 1212202LL);
        goto LABEL_246;
      }
      QuadPart = v31->QuadPart;
      v34 = v31->QuadPart / (unsigned __int64)*(unsigned int *)(v6 + 356);
      if ( v34 < 0 )
      {
        v28 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_100;
        v29 = 1212219LL;
        goto LABEL_99;
      }
      v35 = QuadPart + v15[2].QuadPart;
      if ( v35 > *(_QWORD *)(v6 + 7824) )
      {
        v28 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_100;
        v29 = 1212229LL;
        goto LABEL_99;
      }
      if ( *((_DWORD *)v91 + 60) == 160 )
      {
        v28 = -1073700188;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_100;
        v29 = 1212236LL;
        goto LABEL_99;
      }
      v36 = v91;
      v37 = v91 + 23;
      if ( (v91[23] & 0x20) == 0 )
      {
        NtfsAcquireResourceShared(v35, (__int64)v91, 1u);
        NtfsUpdateScbFromAttribute((__int64)Context, (__int64)v36, 0LL);
        if ( *(_WORD *)v36 == 1794 )
          v38 = (struct _ERESOURCE *)(v36[13] + 64LL);
        else
          v38 = (struct _ERESOURCE *)v91[1];
        ExReleaseResourceLite(v38);
      }
      v39 = (PVOID *)v91;
      v87 = FsRtlCheckOplock(
              (POPLOCK)v91 + 11,
              Irp,
              Context,
              NtfsOplockComplete,
              (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
      if ( v87 )
      {
        Irp = 0LL;
        Context = 0LL;
        v28 = v87;
        if ( !NtfsStatusDebugFlags
          || ((v87 - 294) & 0xFFFFFFFA) == 0 && v87 != 295
          || v87 >= 0xFFFFFFED
          || v87 == -1073741608
          || v87 == -1073741802
          || v87 + 2147483643 <= 1
          || v87 == 259 )
        {
          goto LABEL_100;
        }
        v29 = 1212273LL;
        goto LABEL_99;
      }
      v40 = v91;
      if ( !*((_BYTE *)v91 + 5) )
      {
        if ( (*(_DWORD *)(v91[22] + 4LL) & 0x4000005) == 1
          && *(_WORD *)v91 == 1797
          && FsRtlOplockIsFastIoPossible(v39 + 11) )
        {
          if ( *((_DWORD *)v40 + 109)
            || (v41 = v40[69]) != 0 && *(_BYTE *)(v41 + 16)
            || (v42 = v40[22], (*(_DWORD *)(v42 + 4) & 0x2000000) != 0)
            || (v13[62] & 0x4000000) != 0
            || v91[64]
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
        *((_BYTE *)v40 + 5) = v43;
      }
      v44 = v91;
      if ( v91[69] )
      {
        ProcessId = IoGetRequestorProcess(Irp);
        v46 = (__int64 *)&v15[2];
        if ( !FsRtlFastCheckLockForWrite((PFILE_LOCK)v44[69], v15 + 1, v15 + 2, 0, FileObject, ProcessId) )
        {
          v28 = -1073741740;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_100;
          v29 = 1212302LL;
          goto LABEL_99;
        }
      }
      else
      {
        v46 = (__int64 *)&v15[2];
      }
      NtfsPurgeFileRecordCache((__int64)Context);
      if ( (*v37 & 8) != 0 )
      {
        v28 = -1073700188;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_100;
        v29 = 1212318LL;
        goto LABEL_99;
      }
      v47 = v91;
      v48 = v91 + 18;
      v49 = v91 + 13;
      FsRtlAcquireHeaderMutex(v91 + 13, v91 + 18);
      v50 = v15[1].QuadPart;
      if ( v50 >= v47[4] )
      {
        FsRtlReleaseHeaderMutex(v49, v48);
        v28 = -1073741807;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_100;
        v29 = 1212346LL;
        goto LABEL_99;
      }
      v51 = v91[5];
      if ( v50 > v51 )
      {
        FsRtlReleaseHeaderMutex(v49, v48);
        v28 = -1073740750;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_100;
        v29 = 1212359LL;
        goto LABEL_99;
      }
      v52 = *v46;
      if ( *v46 + v50 > v51 )
      {
        v53 = v108;
        if ( !(_BYTE)v108 )
          v53 = 1;
        LOBYTE(v108) = v53;
        NtfsGetIoAtEof((__int64)Context, (__int64)v91, v50, v52, v53, v92);
      }
      FsRtlReleaseHeaderMutex(v49, v48);
      NtfsPreloadAllocationInternal((__int64)Context, (__int64)v91, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      v88 = NtfsPrepareForCriticalIo((__int64)Context, (__int64)Irp, v91, v15[1].QuadPart, *v46, 2);
      if ( v88 < 0 )
      {
        v28 = v88;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v88 >= 0xFFFFFFED
          || v88 == -1073741802
          || (unsigned int)(v88 + 2147483643) <= 1
          || v88 == -1073741608 )
        {
          goto LABEL_100;
        }
        v29 = 1212429LL;
        goto LABEL_99;
      }
      Entry = ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
      if ( Entry )
      {
        v54 = (char *)Entry;
        memset(Entry, 0, 0x1000uLL);
        *(_DWORD *)v54 = 28;
        v55 = 4LL;
        *((_DWORD *)v54 + 1) = 4;
        *((_DWORD *)v54 + 3) = 32;
        *((_DWORD *)v54 + 4) = 528;
        *((LARGE_INTEGER *)v54 + 5) = v15[3];
        v56 = v54 + 48;
        v57 = v15 + 4;
        do
        {
          *v56 = *(_OWORD *)&v57->LowPart;
          v56[1] = *(_OWORD *)&v57[2].LowPart;
          v56[2] = *(_OWORD *)&v57[4].LowPart;
          v56[3] = *(_OWORD *)&v57[6].LowPart;
          v56[4] = *(_OWORD *)&v57[8].LowPart;
          v56[5] = *(_OWORD *)&v57[10].LowPart;
          v56[6] = *(_OWORD *)&v57[12].LowPart;
          v56 += 8;
          *(v56 - 1) = *(_OWORD *)&v57[14].LowPart;
          v57 += 16;
          --v55;
        }
        while ( v55 );
        v58 = Entry;
        *((_DWORD *)Entry + 5) = 560;
        v59 = 0;
        v98 = 0;
        v103 = v34;
        NtfsPostUsnChangeWithOverrideOption((__int64)Context, (__int64)v91, 1u, 0, v15[1].QuadPart, *v46, 0LL);
        v60 = v94;
        while ( 1 )
        {
          v61 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                  (__int64)(v91 + 48),
                  v34,
                  (LONGLONG *)v99,
                  (LONGLONG *)v95,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          if ( !v61 && !v59 )
          {
            v28 = -1073741566;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_100;
            v29 = 1212533LL;
            goto LABEL_99;
          }
          if ( v61 )
          {
            if ( *(_QWORD *)v99 == -1LL )
            {
              v28 = -1073741566;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_100;
              v29 = 1212547LL;
              goto LABEL_99;
            }
            v62 = 2LL * v59;
            v58[v62 + 70] = *(_QWORD *)v99 << *(_BYTE *)(v6 + 488);
            v58[v62 + 71] = *(_QWORD *)v95 << *(_BYTE *)(v6 + 488);
            v63 = (*(_QWORD *)v95 << *(_BYTE *)(v6 + 488)) + v94;
            v94 = v63;
            v102 = v63;
            if ( !v59 )
            {
              v64 = v15[1].QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
              if ( v64 )
              {
                v58[70] += v64;
                v58[71] -= v15[1].QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
                v63 = v58[71];
                v94 = v63;
                v102 = v63;
              }
            }
            if ( v63 >= *v46 )
            {
              v58[2 * v59 + 71] += *v46 - v63;
              v94 = *v46;
              v102 = v94;
            }
            v98 = ++v59;
            v60 = v94;
          }
          if ( v59 >= 221 || !v61 && v59 || v60 >= *v46 )
            break;
          v34 += *(_QWORD *)v95;
          v103 = v34;
        }
        v65 = Entry;
        v66 = (char *)Entry + 24;
        v67 = 16 * v59;
        *((_DWORD *)Entry + 6) = v67;
        if ( !(_BYTE)v108 )
        {
          v71 = (LARGE_INTEGER *)Entry;
          v28 = NtfsCreateOffloadIoContext((__int64)Irp, v101, v96, (__int64)Entry, &v107, &v97);
          v86 = v28;
          if ( v28 >= 0 )
          {
            NtfsPrePostIrp((__int64)Context, (__int64)Irp);
            v90 = 0;
            LODWORD(v85) = 3;
            LODWORD(v84) = 16;
            v82 = v71;
            v72 = v97;
            v74 = NtfsDeviceIoControlAsync3(
                    (__int64)Context,
                    *(_QWORD *)(v6 + 224),
                    v6,
                    v73,
                    (__int64)NtfsAsyncOffloadWriteCompletionRoutine,
                    (__int64)v97,
                    (__int64)v82,
                    *v66 + 560,
                    v84,
                    v85,
                    0LL,
                    0LL);
            v28 = v74;
            v86 = v74;
            if ( v74 < 0 )
            {
              v72[2] = v74;
              NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v72);
            }
          }
          goto LABEL_246;
        }
        LODWORD(v83) = 3;
        LODWORD(v81) = 16;
        v68 = NtfsDeviceIoControl2(
                (__int64)Context,
                *(_QWORD *)(v6 + 224),
                v6,
                0x2D9404u,
                (__int64)v65,
                v67 + 560,
                v81,
                v83);
        v89 = v68;
        if ( v68 < 0 )
        {
          if ( v68 == -1073741637 || v68 == -1073740701 )
            NtfsClearSupportedFeatures(v6);
          else
            NtfsSetSupportedFeatures(v6);
        }
        else
        {
          v69.QuadPart = v65[1] + v15[1].QuadPart;
          v70 = FileObject;
          NtfsUpdateFileTimestampsForModification((__int64)FileObject, (__int64)v101, v96);
          if ( v92[0] )
          {
            NtfsUpdateScbFromFileObject((__int64)v70, (__int64)v91, 0);
            NtfsOffloadUpdateScb((__int64)Context, (__int64)v91, v70, v69);
          }
          v15[1] = (LARGE_INTEGER)v65[1];
          v15->QuadPart = 16LL;
        }
        v28 = v89;
        if ( NtfsStatusDebugFlags
          && v89 != 294
          && v89
          && v89 - 298 > 1
          && v89 < 0xFFFFFFED
          && v89 != -1073741608
          && v89 != -1073741802
          && v89 + 2147483643 > 1
          && v89 != 259 )
        {
          v29 = 1212700LL;
          goto LABEL_99;
        }
        goto LABEL_100;
      }
      v28 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v29 = 1212442LL;
        goto LABEL_99;
      }
    }
LABEL_100:
    v86 = v28;
LABEL_246:
    if ( v90 )
    {
      if ( v107 )
      {
        if ( Context && *((_DWORD *)Context + 6) )
        {
          v75 = 0;
          v26 = v91;
          while ( v75 < 2 )
          {
            v76 = *(_QWORD *)&Context[8 * v75 + 40];
            if ( !v76 || v76 == v91[21] )
            {
              *(_QWORD *)&Context[8 * v75 + 40] = v91[21];
              break;
            }
            ++v75;
          }
        }
        else
        {
          v78 = v91;
          v79 = v91[21];
          if ( *(_WORD *)v79 != 1794 )
            v79 = *(_QWORD *)(v79 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v79 + 112));
          if ( Context )
          {
            for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
            {
              if ( *(_QWORD *)&Context[8 * i + 40] == v78[21] )
                *(_QWORD *)&Context[8 * i + 40] = 0LL;
            }
          }
        }
      }
      if ( Entry )
        ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
      if ( v97 )
        ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v97);
    }
    if ( Irp )
    {
      if ( v90 )
      {
        v77 = 0LL;
        if ( v28 >= 0 )
          v77 = 16LL;
        *((_QWORD *)Irp + 7) = v77;
      }
      else
      {
        Irp = 0LL;
        v86 = 259;
      }
    }
    if ( NtfsStatusDebugFlags
      && v86 != 294
      && v86
      && v86 - 298 > 1
      && v86 < 0xFFFFFFED
      && v86 != -1073741608
      && v86 != -1073741802
      && v86 + 2147483643 > 1
      && v86 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, v86, 1212818LL);
    }
    LOBYTE(v26) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(
      (__int64)Context,
      (unsigned __int64)Irp,
      v86,
      (__int64)v26,
      (v86 & 0x80000000) == 0);
    v9 = v86;
    if ( !NtfsStatusDebugFlags
      || v86 == 294
      || !v86
      || v86 - 298 <= 1
      || v86 >= 0xFFFFFFED
      || v86 == -1073741608
      || v86 == -1073741802
      || v86 + 2147483643 <= 1
      || v86 == 259 )
    {
      return v9;
    }
    v10 = 1212820LL;
    goto LABEL_6;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1211924LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741816, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1211925LL);
  return 3221225480LL;
}
