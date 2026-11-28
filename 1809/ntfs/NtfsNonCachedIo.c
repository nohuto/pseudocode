/*
 * XREFs of NtfsNonCachedIo @ 0x1C00161D0
 * Callers:
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsWriteBytes @ 0x1C0013A88 (NtfsWriteBytes.c)
 *     NtfsNonCachedUsaWrite @ 0x1C001CE64 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0042A60 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C01E7F34 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C0001CB4 (NtfsReleaseRangeInternal.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00035CC (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsFinishBuffers @ 0x1C0003EA0 (NtfsFinishBuffers.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0004D88 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0004E40 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0004EF0 (NtfsFreeReservedBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C0014058 (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00152DC (NtfsReleaseDelayedAllocation.c)
 *     NtfsMultipleAsync @ 0x1C0015600 (NtfsMultipleAsync.c)
 *     NtfsPrepareBuffers @ 0x1C00158B0 (NtfsPrepareBuffers.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUpdateReadWriteDiskCounters @ 0x1C0022EC0 (NtfsUpdateReadWriteDiskCounters.c)
 *     NtfsPreProcessIo @ 0x1C00242D0 (NtfsPreProcessIo.c)
 *     NtfsLockFileRange @ 0x1C00248BC (NtfsLockFileRange.c)
 *     NtfsFixDataError @ 0x1C0025A44 (NtfsFixDataError.c)
 *     NtfsWaitOnIo @ 0x1C002DD78 (NtfsWaitOnIo.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qqD @ 0x1C003E4E8 (WPP_SF_qqD.c)
 *     NtfsReassignResourceOwner @ 0x1C0043C58 (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C0043DD0 (NtfsRestoreMdl.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddScbToFspClose @ 0x1C00CC6C8 (NtfsAddScbToFspClose.c)
 *     LfsCheckWriteThroughIo @ 0x1C01267F4 (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x1C024AE9C (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsNonCachedIo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  int v6; // r13d
  __int64 v8; // r12
  unsigned int v11; // ebx
  __int64 v12; // r14
  __int64 v13; // rax
  int v14; // r13d
  const CLFS_LSN *v15; // rcx
  int *v16; // rsi
  unsigned int LockArray_high; // eax
  __int64 v18; // r12
  unsigned __int64 v19; // rbx
  __int64 v20; // r9
  __int64 v21; // rcx
  bool v22; // al
  __int64 v23; // rcx
  bool v24; // al
  char v25; // al
  __int64 v26; // r13
  char v27; // al
  int v28; // r8d
  __int64 v29; // r12
  int v30; // eax
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rbx
  __int64 v34; // r12
  __int64 v35; // rbx
  _QWORD *v36; // rdx
  _IRP *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rbx
  void *v41; // rdx
  struct _ERESOURCE *v42; // rcx
  __int64 v43; // rcx
  ULONG v44; // eax
  ULONG v45; // r8d
  int v46; // ecx
  bool v47; // al
  struct _KTHREAD *v48; // rcx
  struct _KTHREAD *v49; // rcx
  int v50; // eax
  int v51; // eax
  int v52; // ecx
  __int64 v53; // rcx
  unsigned int v54; // ecx
  int v55; // eax
  unsigned int v56; // ebx
  __int64 v57; // rdx
  signed int v58; // ebx
  int v59; // r8d
  _IRP *v60; // rbx
  PMDL v61; // r14
  struct _MDL *Next; // rbx
  __int64 v63; // rdi
  int *v64; // r8
  void *v65; // r14
  __int64 v66; // rbx
  __int64 *v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rcx
  void *v70; // rcx
  __int64 v71; // r8
  void *v72; // r8
  __int64 v73; // rax
  void *v74; // r8
  unsigned int v75; // ebx
  SIZE_T v77; // [rsp+0h] [rbp-E0h]
  BOOL v78; // [rsp+0h] [rbp-E0h]
  __int64 v79[21]; // [rsp+20h] [rbp-C0h] BYREF
  __int64 v80; // [rsp+C8h] [rbp-18h]
  char v81; // [rsp+E0h] [rbp+0h]
  char v82; // [rsp+E1h] [rbp+1h]
  bool v83; // [rsp+E2h] [rbp+2h]
  char v84; // [rsp+E3h] [rbp+3h]
  char v85; // [rsp+E4h] [rbp+4h]
  unsigned int v86; // [rsp+E8h] [rbp+8h] BYREF
  char v87; // [rsp+ECh] [rbp+Ch]
  unsigned int v88; // [rsp+F0h] [rbp+10h]
  int v89; // [rsp+F4h] [rbp+14h]
  int v90[2]; // [rsp+F8h] [rbp+18h]
  _IRP *AssociatedIrp; // [rsp+100h] [rbp+20h]
  int v92; // [rsp+108h] [rbp+28h]
  __int64 v93; // [rsp+110h] [rbp+30h]
  unsigned int v94; // [rsp+118h] [rbp+38h]
  ULONG v95; // [rsp+120h] [rbp+40h]
  unsigned int v96; // [rsp+124h] [rbp+44h]
  int *v97; // [rsp+128h] [rbp+48h]
  PIRP Irp; // [rsp+130h] [rbp+50h]
  PMDL MemoryDescriptorList; // [rsp+138h] [rbp+58h]
  __int64 v100; // [rsp+140h] [rbp+60h]
  int v101; // [rsp+148h] [rbp+68h]
  int *v102; // [rsp+150h] [rbp+70h]
  unsigned int v103; // [rsp+158h] [rbp+78h]
  __int64 v104; // [rsp+160h] [rbp+80h]
  __int64 v105; // [rsp+168h] [rbp+88h]
  struct _KTHREAD *CurrentThread; // [rsp+170h] [rbp+90h]
  struct _KTHREAD *v107; // [rsp+178h] [rbp+98h]
  _DWORD v108[32]; // [rsp+180h] [rbp+A0h] BYREF

  v93 = a4;
  v8 = a3;
  *(_QWORD *)v90 = a3;
  v100 = a1;
  Irp = (PIRP)a2;
  v11 = a5;
  v94 = a5;
  v86 = 0;
  v89 = 0;
  MemoryDescriptorList = 0LL;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v104 = v12;
  AssociatedIrp = 0LL;
  v82 = 0;
  v85 = 0;
  v84 = 0;
  LOBYTE(v92) = 0;
  v13 = *(_QWORD *)(a1 + 152);
  v83 = v13 && (*(_QWORD *)(v13 + 32) != -1LL || *(_QWORD *)(v13 + 72) != -1LL);
  v87 = 0;
  v96 = a5;
  v81 = *(_BYTE *)(a1 + 8) & 1;
  if ( NtfsDiskAccountingEnabled )
    NtfsUpdateReadWriteDiskCounters(a1, a2, a5);
  if ( *(_BYTE *)(a1 + 24) == 4 )
  {
    if ( v8 == *(_QWORD *)(*(_QWORD *)(v8 + 176) + 72LL)
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      LODWORD(v80) = a5;
      v79[20] = a4;
      WPP_SF_qqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_f5bbd7436f883d41223cdda024b9d635_Traceguids);
    }
    if ( (*(_DWORD *)(v8 + 496) & 0x20) != 0 )
    {
      LOBYTE(v6) = 8;
      v92 = v6;
      if ( (dword_1C0090350 & 0x200000) != 0 )
      {
        LOBYTE(v92) = 12;
      }
      else if ( v8 == *(_QWORD *)(v12 + 64) && (*(_DWORD *)(v12 + 4) & 0x1000) != 0 )
      {
        v14 = 8;
        if ( (unsigned __int8)LfsCheckWriteThroughIo(*(_QWORD *)(v12 + 224), a2) )
          v14 = 12;
        v92 = v14;
      }
    }
    v15 = *(const CLFS_LSN **)(*(_QWORD *)(v8 + 168) + 320LL);
    if ( v15 && ((v15->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v15 + 15)) )
      *(_DWORD *)(a1 + 8) |= 0x1000000u;
  }
  if ( v81 )
  {
    v16 = (int *)v79;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v18 = LockArray_high;
    v19 = NtfsCompressCtxLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v19 + 20);
    v16 = (int *)ExpInterlockedPopEntrySList((PSLIST_HEADER)v19);
    if ( !v16 )
    {
      ++*(_DWORD *)(v19 + 24);
      v16 = (int *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v19 + 48))(
                     *(unsigned int *)(v19 + 36),
                     *(unsigned int *)(v19 + 44),
                     *(unsigned int *)(v19 + 40));
    }
    if ( v16 )
    {
      *(_QWORD *)v16 = v18;
      v16 += 2;
    }
    v85 = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = v16;
    v11 = v94;
    v8 = *(_QWORD *)v90;
  }
  v97 = v16;
  v102 = v16;
  memset(v16, 0, 0xB8uLL);
  memset(v108, 0, sizeof(v108));
  *((_QWORD *)v16 + 10) = v108;
  v16[22] = 8;
  if ( (a6 & 6) != 0 || *(_DWORD *)(v8 + 240) != 128 )
  {
    v21 = *(_QWORD *)v90;
  }
  else
  {
    v21 = *(_QWORD *)v90;
    if ( (*(_WORD *)(v8 + 444) & 0x4000) != 0
      && !*(_QWORD *)(*(_QWORD *)v90 + 488LL)
      && *(_QWORD *)(*(_QWORD *)v90 + 592LL) != -1LL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 795989LL);
      NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 795989LL);
    }
  }
  v22 = ((*(_WORD *)(v21 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(v21 + 432))
     && *(_QWORD *)(v21 + 16)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v21 + 168) + 112LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v90 + 168LL) + 104LL) + 64LL));
  *((_BYTE *)v16 + 104) = v22;
  v23 = *(_QWORD *)v90;
  v24 = *(_BYTE *)(a1 + 24) == 4
     && v81
     && (*(_WORD *)(*(_QWORD *)v90 + 444LL) & 0x80FF) == 0x8000
     && *(_QWORD *)(*(_QWORD *)v90 + 16LL)
     && !v83
     && (*(_DWORD *)(a1 + 12) & 0x40000) == 0;
  *((_BYTE *)v16 + 105) = v24;
  v25 = *(_BYTE *)(a1 + 24);
  if ( v25 == 4 && *(_DWORD *)(v23 + 436) )
    goto LABEL_68;
  if ( v25 != 3 )
    goto LABEL_69;
  if ( *(_BYTE *)(v23 + 444) && *(_DWORD *)(v23 + 436) )
  {
LABEL_68:
    v26 = *(_QWORD *)v90;
    v27 = 1;
    goto LABEL_71;
  }
  if ( *(_QWORD *)(v23 + 488) && *(_DWORD *)(v23 + 240) == 128 )
  {
    v26 = *(_QWORD *)v90;
    if ( (a6 & 6) == 0 && *(int *)(*(_QWORD *)v90 + 184LL) >= 0 )
    {
      v27 = 1;
      goto LABEL_71;
    }
    goto LABEL_70;
  }
LABEL_69:
  v26 = *(_QWORD *)v90;
LABEL_70:
  v27 = 0;
LABEL_71:
  *((_BYTE *)v16 + 107) = v27;
  *(_DWORD *)(a2 + 24) = 0;
  if ( (a6 & 4) == 0
    && *(_BYTE *)(a1 + 24) == 4
    && *(_DWORD *)(v26 + 436)
    && *(_BYTE *)(v26 + 444)
    && (*(_DWORD *)(v26 + 496) & 0x4000) == 0
    && (a2 == *(_QWORD *)(a1 + 72) || *(_QWORD *)(*(_QWORD *)(v26 + 272) + 24LL)) )
  {
    if ( !*(_QWORD *)(v26 + 264) )
    {
      NtfsCreateInternalAttributeStream(a1, (__int64)&qword_1C00630A0, 0LL);
      if ( !*(_DWORD *)(v26 + 192) && !*(_DWORD *)(*(_QWORD *)(v26 + 168) + 268LL) )
      {
        NtfsAcquireExclusiveScbEx(a1, v26, 0LL);
        LOBYTE(v28) = 1;
        NtfsAddScbToFspClose(a1, v26, v28, 0, 0LL);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v26 + 168), 0);
      }
    }
    v29 = v93;
    MemoryDescriptorList = (PMDL)NtfsLockFileRange(a1, v26, v93, v11);
  }
  else
  {
    v29 = v93;
  }
  if ( *(_BYTE *)(a1 + 24) != 3 || (v30 = *(_DWORD *)(a1 + 12), v88 = 1073741877, (v30 & 0x40) == 0) )
    v88 = 0;
  *(_DWORD *)(a2 + 48) = v88;
  *(_QWORD *)v16 = v29;
  v16[2] = v11;
  *((_QWORD *)v16 + 2) = v29;
  *((_QWORD *)v16 + 3) = v29 + v11;
  while ( 1 )
  {
    v31 = *((_QWORD *)v16 + 3);
    v32 = *((_QWORD *)v16 + 2);
    if ( v31 <= v32 )
      break;
    v33 = v31 - v32;
    if ( v33 > 0x100000000LL - (unsigned int)(2 * *(_DWORD *)(v12 + 4728)) )
    {
      LODWORD(v33) = -2 * *(_DWORD *)(v12 + 4728);
      v94 = v33;
      if ( (unsigned int)EvaluateCurrentState(&g_Feature_3094504760_63259248_FeatureDescriptorDetails) && !v81 )
        **(_DWORD **)(a1 + 168) |= 0x2000u;
    }
    else
    {
      v94 = v33;
    }
    v84 = 0;
    LODWORD(v77) = v33;
    v95 = NtfsPrepareBuffers(a1, a2, v26, *((_QWORD *)v16 + 2), v77, a6, &v86, (__int64)v16);
    v82 = 1;
    *(_QWORD *)v90 = v95;
    v34 = v95 + *((_QWORD *)v16 + 2);
    v35 = *((_QWORD *)v16 + 3);
    v93 = v35;
    if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
    {
      v103 = HIDWORD(KeGetPcr()[1].LockArray);
      v36 = (_QWORD *)(*(_QWORD *)(v12 + 792) + 640LL * (v103 % NtfsNumberProcessors));
      if ( *(_DWORD *)(v26 + 240) != 128 || (*(_DWORD *)(*(_QWORD *)(v26 + 168) + 4LL) & 0x100) != 0 )
      {
        if ( v26 != *(_QWORD *)(v12 + 64) )
        {
          if ( *(_BYTE *)(a1 + 24) == 4 )
            v36[12] += v86;
          else
            v36[9] += v86;
        }
      }
      else if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v36[6] += v86;
      }
      else
      {
        v36[3] += v86;
      }
    }
    if ( !v81 )
    {
      if ( v34 >= v35 )
      {
        if ( v86 || AssociatedIrp )
        {
          v39 = *(_QWORD *)(a1 + 168);
          if ( (*(_BYTE *)(v39 + 48) & 3) == 0 && (*(_DWORD *)v39 & 0x10000) == 0 )
          {
            IoGetIoPriorityHint((PIRP)a2);
            v40 = *(_QWORD *)(a1 + 168);
            v41 = (void *)(*(_QWORD *)(v40 + 48) | 3LL);
            *(_QWORD *)(v40 + 48) = v41;
            v42 = *(struct _ERESOURCE **)(v40 + 40);
            if ( v42 )
              ExSetResourceOwnerPointerEx(v42, v41, 1u);
            CurrentThread = KeGetCurrentThread();
            if ( (struct _KTHREAD *)qword_1C0090558 == CurrentThread )
            {
              qword_1C0090558 = *(_QWORD *)(v40 + 48);
            }
            else
            {
              v107 = KeGetCurrentThread();
              v43 = *(_QWORD *)(v12 + 5472);
              if ( *(struct _KTHREAD **)(v43 + 8) == v107 )
                *(_QWORD *)(v43 + 8) = *(_QWORD *)(v40 + 48);
            }
            v35 = v93;
          }
        }
      }
      else if ( !AssociatedIrp )
      {
        v105 = *(_QWORD *)(a2 + 184);
        AssociatedIrp = (_IRP *)IoMakeAssociatedIrpEx(
                                  a2,
                                  *(_QWORD *)(v105 + 40),
                                  (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v12 + 216) + 76LL) + 1));
        if ( !AssociatedIrp )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 796291LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796291LL);
        }
        v37 = AssociatedIrp;
        v38 = *((_QWORD *)AssociatedIrp + 23);
        *(_QWORD *)(v38 - 16) = NtfsAssociatedIrpCompletionRoutine;
        *(_QWORD *)(v38 - 8) = 0LL;
        *(_BYTE *)(v38 - 69) = 0;
        *(_BYTE *)(v38 - 69) = 64;
        *(_BYTE *)(v38 - 69) = -64;
        *(_BYTE *)(v38 - 69) = -32;
        --*((_BYTE *)v37 + 67);
        *((_QWORD *)v37 + 23) -= 72LL;
        NtfsPreProcessIo(a1, a2, 1LL);
      }
    }
    if ( v86 )
    {
      NtfsMultipleAsync(a1, *(_QWORD *)(v12 + 216), (_QWORD *)v26, a2, v86, *((_QWORD *)v16 + 10));
      v84 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v44 = 0;
        v45 = v95;
        if ( *(_BYTE *)(a1 + 24) == 4 )
        {
          v44 = v95;
          v45 = 0;
        }
        FsRtlUpdateDiskCounters(v45, v44);
      }
      if ( !v81 )
      {
        if ( v34 >= v35 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 259LL, 796432LL);
          goto LABEL_129;
        }
LABEL_158:
        if ( !v81 )
          goto LABEL_173;
        goto LABEL_159;
      }
      NtfsWaitOnIo(a1);
      if ( (**(_DWORD **)(a1 + 168) & 0xC000) == 0xC000 && v86 == 1 && **((_DWORD **)v16 + 10) )
      {
        NtfsRestoreMdl(a1, *(_QWORD *)(a2 + 8));
        v82 = 0;
      }
      v46 = *(_DWORD *)(a2 + 48);
      v47 = (unsigned int)(v46 + 1073741662) <= 1
         || v46 == -1073741643
         || (unsigned int)(v46 + 1073741806) <= 2
         || v46 == -2147483626;
      if ( !v47
        || ((v48 = *(struct _KTHREAD **)(a2 + 152)) == 0LL || !IoGetDeviceToVerify(v48)
          ? (v49 = KeGetCurrentThread())
          : (v49 = *(struct _KTHREAD **)(a2 + 152)),
            IoSetDeviceToVerify(v49, 0LL),
            v46 = *(_DWORD *)(a2 + 48),
            v46 != -2147483626) )
      {
        if ( (v46 <= -1 || (unsigned int)(v46 - 1073741834) <= 1)
          && (*(_BYTE *)(a1 + 24) != 4 || a2 == *(_QWORD *)(a1 + 72)) )
        {
          NtfsFixDataError(a1, v95, v92, a6);
        }
        goto LABEL_158;
      }
      if ( (int)NtfsPerformVerifyOperation(a1) < 0 )
      {
        ++NtfsVerifyNoncachedFail;
        if ( (*(_DWORD *)(v12 + 4) & 0x10001) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v12 + 4), 0xFFFEFFFE);
        if ( (*(_DWORD *)(v12 + 4) & 0x8000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v12 + 4), 0x8000000u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225624LL, 796529LL);
        NtfsRaiseStatusInternal(a1, -1073741672, 0, 0, 796529LL);
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 240) + 16LL) + 48LL) &= ~2u;
      *(_DWORD *)(a2 + 48) = v88;
      v50 = v16[18];
      v16[17] = v50;
      if ( *(_BYTE *)(a1 + 24) == 4 && *(_QWORD *)(a1 + 72) == a2 && !v50 && *((_BYTE *)v16 + 107) )
        *((_BYTE *)v16 + 108) = 0;
    }
    else
    {
      if ( v34 < v35 )
        goto LABEL_158;
      if ( AssociatedIrp )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 259LL, 796635LL);
          v89 = 259;
          goto LABEL_188;
        }
LABEL_129:
        v89 = 259;
        goto LABEL_188;
      }
      v81 = 1;
LABEL_159:
      if ( *(int *)(a2 + 48) < 0 )
        break;
      if ( *((_BYTE *)v16 + 107) )
      {
        v51 = NtfsFinishBuffers(a1, a2, v26, *((_QWORD *)v16 + 2), v95, v86, (__int64)v16);
        if ( v51 < 0 )
          *(_DWORD *)(a2 + 48) = v51;
      }
      v52 = *(_DWORD *)(a2 + 48);
      if ( v52 < 0 || v34 >= v35 )
        break;
      if ( v87 )
      {
        *(_DWORD *)(a2 + 48) = v101;
        IoSetMasterIrpStatus(a2, (unsigned int)v52);
      }
      else
      {
        v87 = 1;
        v101 = v52;
      }
LABEL_173:
      *((_QWORD *)v16 + 2) += *(_QWORD *)v90;
      v53 = *((_QWORD *)v16 + 2);
      if ( v53 > *(_QWORD *)v16 )
      {
        v54 = v53 - *(_QWORD *)v16;
        if ( v54 >= v16[2] )
          v54 = v16[2];
        v16[16] = v54;
      }
    }
  }
  v55 = *(_DWORD *)(a2 + 48);
  if ( ((unsigned int)v55 <= 0x40000009 || v55 >= 1073741836)
    && (*(_DWORD *)(v26 + 496) & 8) != 0
    && *(_BYTE *)(a1 + 24) == 3 )
  {
    v56 = v96;
    if ( !NtfsVerifyAndRevertUsaBlock(a1, v26, a2, 0LL, 0, v96, *((_QWORD *)v16 + 2)) )
      NtfsFixDataError(a1, v56, v92, a6);
  }
  v57 = *(unsigned int *)(a2 + 48);
  if ( NtfsStatusDebugFlags && (_DWORD)v57 )
    NtfsStatusTraceAndDebugInternal(0LL, v57, 796732LL);
  v89 = *(_DWORD *)(a2 + 48);
LABEL_188:
  if ( AssociatedIrp )
  {
    v58 = v88;
    if ( NtfsStatusDebugFlags && v88 )
      NtfsStatusTraceAndDebugInternal(0LL, v88, 796803LL);
    v78 = v58 >= 0;
    LOBYTE(v20) = 1;
    v59 = v58;
    v60 = AssociatedIrp;
    NtfsExtendedCompleteRequestInternal(0LL, AssociatedIrp, v59, v20, v78);
    if ( a1 && *(_IRP **)(a1 + 72) == v60 )
      *(_QWORD *)(a1 + 72) = 0LL;
  }
  if ( v82 && v81 && v86 == 1 && (**(_DWORD **)(a1 + 168) & 0xC000) == 0xC000 && **((_DWORD **)v16 + 10) )
    NtfsRestoreMdl(a1, *(_QWORD *)(a2 + 8));
  v61 = MemoryDescriptorList;
  if ( MemoryDescriptorList )
  {
    do
    {
      Next = v61->Next;
      MmUnlockPages(v61);
      IoFreeMdl(v61);
      v61 = Next;
      MemoryDescriptorList = Next;
    }
    while ( Next );
  }
  if ( !v83 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( v89 != 259 )
  {
    if ( a1 )
      v63 = *(_QWORD *)(a1 + 64);
    else
      v63 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL) + 336LL;
    v64 = v102;
    if ( *((_QWORD *)v16 + 6) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = v16[10];
      v65 = (void *)*((_QWORD *)v64 + 4);
      v66 = *(_QWORD *)(a2 + 8);
      if ( v66 )
      {
        v67 = 0LL;
        if ( v66 == qword_1C0090618 )
        {
          v67 = &qword_1C0090610;
        }
        else if ( v66 == qword_1C0090630 )
        {
          v67 = &qword_1C0090628;
        }
        else if ( v66 == qword_1C0090648 )
        {
          v67 = &qword_1C0090640;
        }
        else if ( v66 == qword_1C0090660 )
        {
          v67 = &qword_1C0090658;
        }
        else
        {
          v68 = *(_QWORD *)(v63 + 5472);
          if ( v66 == *(_QWORD *)(v68 + 136) )
            v67 = (__int64 *)(v68 + 128);
        }
        if ( !v67 )
        {
          if ( (*(_BYTE *)(v66 + 10) & 1) != 0 )
            MmUnmapLockedPages(*(PVOID *)(v66 + 24), *(PMDL *)(a2 + 8));
          IoFreeMdl((PMDL)v66);
        }
      }
      if ( v65 )
      {
        if ( v65 == (void *)qword_1C0090610 || v65 == (void *)qword_1C0090628 || v65 == (void *)qword_1C0090658 )
        {
          if ( !--dword_1C00905D0 )
            _InterlockedExchange64(&qword_1C0090558, 0LL);
        }
        else
        {
          v69 = *(_QWORD *)(v63 + 5472);
          if ( v65 == *(void **)(v69 + 128) )
          {
            _InterlockedExchange64((volatile __int64 *)(v69 + 8), 0LL);
            goto LABEL_238;
          }
          v70 = v65;
LABEL_237:
          ExFreePoolWithTag(v70, 0);
        }
      }
    }
    else
    {
      v71 = *((_QWORD *)v102 + 4);
      if ( v71 && !NtfsFreeReservedBuffer(v63, v71) )
      {
        v70 = v72;
        goto LABEL_237;
      }
    }
LABEL_238:
    v73 = *((_QWORD *)v16 + 6);
    if ( v73 )
    {
      *(_QWORD *)(a2 + 8) = v73;
      *(_QWORD *)(a2 + 112) = *((_QWORD *)v16 + 7);
    }
    v74 = (void *)*((_QWORD *)v16 + 12);
    if ( v74 )
      NtfsDeleteMdlAndBuffer(v63, 0LL, v74);
    *((_QWORD *)v16 + 6) = 0LL;
    *((_QWORD *)v16 + 7) = 0LL;
    *((_QWORD *)v16 + 4) = 0LL;
    *((_QWORD *)v16 + 12) = 0LL;
    v16[10] = 0;
    if ( v16[22] != 8 )
      ExFreePoolWithTag(*((PVOID *)v16 + 10), 0);
    if ( (v16[28] & 3) != 0 )
      NtfsReleaseRangeInternal(v16 + 28);
    if ( v85 )
      NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, (__int64)v16);
  }
  if ( v81 && v89 >= 0 )
    *(_QWORD *)(a2 + 56) = v96;
  v75 = v89;
  if ( NtfsStatusDebugFlags && v89 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v89, 796952LL);
  return v75;
}
