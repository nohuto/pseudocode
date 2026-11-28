/*
 * XREFs of NtfsNonCachedIo @ 0x1C000F530
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C000C614 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C001BDD4 (NtfsWriteBytes.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C00471BC (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C021FE60 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C000A53C (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C000B958 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsPrepareBuffers @ 0x1C0010A00 (NtfsPrepareBuffers.c)
 *     NtfsMultipleAsync @ 0x1C0010E30 (NtfsMultipleAsync.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0011060 (NtfsReleaseDelayedAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsLockFileRange @ 0x1C0020938 (NtfsLockFileRange.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C00233AC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C00245B8 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0024668 (NtfsFreeReservedBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C0024D34 (NtfsReleaseRangeInternal.c)
 *     NtfsWaitOnIo @ 0x1C0025E20 (NtfsWaitOnIo.c)
 *     NtfsFinishBuffers @ 0x1C002677C (NtfsFinishBuffers.c)
 *     NtfsPreProcessIo @ 0x1C0028134 (NtfsPreProcessIo.c)
 *     NtfsFixDataError @ 0x1C0028D20 (NtfsFixDataError.c)
 *     NtfsFreeMdl @ 0x1C0028F24 (NtfsFreeMdl.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_qqD @ 0x1C0042CC8 (WPP_SF_qqD.c)
 *     NtfsReassignResourceOwner @ 0x1C0048524 (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C00486A0 (NtfsRestoreMdl.c)
 *     NtfsPostBlackboxSlowIoRecord @ 0x1C004DA00 (NtfsPostBlackboxSlowIoRecord.c)
 *     NtfsPostRemoveBlackboxRecord @ 0x1C004DCAC (NtfsPostRemoveBlackboxRecord.c)
 *     NtfsAddScbToFspClose @ 0x1C00D29A4 (NtfsAddScbToFspClose.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsGetAttributeListSize @ 0x1C0132190 (NtfsGetAttributeListSize.c)
 *     LfsCheckWriteThroughIo @ 0x1C0155174 (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x1C0282400 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsNonCachedIo(__int64 a1, _IRP *a2, __int64 a3, LARGE_INTEGER *a4, unsigned int a5, int a6)
{
  _IRP *v8; // rbx
  unsigned int v10; // r15d
  __int64 v11; // r13
  __int64 v12; // rax
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v14; // r12
  unsigned __int64 v15; // r15
  PSLIST_ENTRY v16; // rbx
  bool v17; // al
  bool v18; // al
  bool v19; // al
  char v20; // al
  bool v21; // al
  PIRP v22; // r13
  int v23; // r11d
  _SLIST_ENTRY *v24; // r12
  __int64 v25; // r15
  __int64 v26; // r8
  __int64 Next; // r9
  int v28; // r10d
  int v29; // r8d
  LARGE_INTEGER *v30; // r15
  __int64 v31; // r12
  __int64 v32; // r8
  __int64 v33; // r15
  void *v34; // rdx
  struct _ERESOURCE *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  unsigned int v38; // r12d
  bool v39; // al
  int v40; // r15d
  char v41; // r12
  LARGE_INTEGER *v42; // rax
  int v43; // ecx
  int v45; // ecx
  int v46; // eax
  __int64 v47; // rdx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  _QWORD *v50; // rdx
  unsigned int v51; // eax
  unsigned int v52; // r8d
  int v53; // eax
  _SLIST_ENTRY *v54; // rax
  unsigned int v55; // eax
  __int64 AssociatedIrp; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  struct _KTHREAD *v59; // rcx
  struct _KTHREAD *v60; // rcx
  int v61; // eax
  int v62; // r8d
  unsigned int v63; // ebx
  const CLFS_LSN *v65; // rcx
  __int64 v66; // r15
  PSLIST_ENTRY v67; // r8
  _SLIST_ENTRY *v68; // r8
  _SLIST_ENTRY *v69; // rax
  _SLIST_ENTRY *v70; // r8
  char v71; // al
  int v72; // edx
  _SLIST_ENTRY *v73; // rsi
  __int64 v74; // rdi
  __int64 *v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rcx
  _SLIST_ENTRY *v78; // rcx
  struct _KTHREAD *v79; // r13
  char v80; // al
  struct _KTHREAD *v81; // rcx
  PEPROCESS ThreadProcess; // rax
  struct _KTHREAD *v83; // rcx
  BOOLEAN IsSystemThread; // al
  struct _KTHREAD *CurrentThread; // rcx
  int v86; // esi
  bool v87; // sf
  int v88; // eax
  int v89; // r8d
  unsigned __int64 v90; // rsi
  _SLIST_ENTRY *v91; // r8
  char v92; // [rsp+0h] [rbp-C0h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+A0h] [rbp-20h]
  __int64 v94; // [rsp+A8h] [rbp-18h]
  char v95; // [rsp+C0h] [rbp+0h]
  char v96; // [rsp+C1h] [rbp+1h]
  bool v97; // [rsp+C2h] [rbp+2h]
  unsigned int v98; // [rsp+C4h] [rbp+4h] BYREF
  char v99; // [rsp+C8h] [rbp+8h]
  char v100; // [rsp+C9h] [rbp+9h]
  char v101; // [rsp+CAh] [rbp+Ah]
  int v102; // [rsp+CCh] [rbp+Ch]
  int v103; // [rsp+D0h] [rbp+10h]
  unsigned int v104; // [rsp+D8h] [rbp+18h]
  unsigned int v105; // [rsp+E0h] [rbp+20h]
  int v106[2]; // [rsp+E8h] [rbp+28h]
  LARGE_INTEGER *v107; // [rsp+F0h] [rbp+30h]
  unsigned __int64 v108; // [rsp+F8h] [rbp+38h]
  int v109; // [rsp+100h] [rbp+40h]
  PSLIST_ENTRY v110; // [rsp+108h] [rbp+48h]
  unsigned int v111; // [rsp+110h] [rbp+50h]
  __int64 v112; // [rsp+118h] [rbp+58h]
  PIRP v113; // [rsp+120h] [rbp+60h]
  unsigned int v114; // [rsp+128h] [rbp+68h] BYREF
  int v115; // [rsp+12Ch] [rbp+6Ch]
  PSLIST_ENTRY v116; // [rsp+130h] [rbp+70h]
  __int64 v117; // [rsp+138h] [rbp+78h]
  PMDL MemoryDescriptorList; // [rsp+140h] [rbp+80h]
  PIRP Irp; // [rsp+148h] [rbp+88h]
  __int64 v120; // [rsp+150h] [rbp+90h]
  __int64 v121; // [rsp+158h] [rbp+98h] BYREF
  unsigned int v122; // [rsp+160h] [rbp+A0h]
  __int64 v123; // [rsp+168h] [rbp+A8h]
  __int64 v124; // [rsp+170h] [rbp+B0h]
  __int64 v125; // [rsp+178h] [rbp+B8h]
  struct _KTHREAD *v126; // [rsp+180h] [rbp+C0h]
  struct _KTHREAD *v127; // [rsp+188h] [rbp+C8h]
  struct _KTHREAD *v128; // [rsp+190h] [rbp+D0h]
  _OWORD v129[8]; // [rsp+1A0h] [rbp+E0h] BYREF

  v107 = a4;
  v8 = a2;
  Irp = a2;
  v117 = a1;
  v113 = a2;
  v123 = a3;
  v10 = a5;
  v104 = a5;
  v98 = 0;
  v103 = 0;
  MemoryDescriptorList = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  *(_QWORD *)v106 = v11;
  v124 = v11;
  v108 = 0LL;
  v96 = 0;
  v100 = 0;
  v99 = 0;
  LOBYTE(v109) = 0;
  v12 = *(_QWORD *)(a1 + 184);
  v97 = v12 && (*(_QWORD *)(v12 + 32) != -1LL || *(_QWORD *)(v12 + 72) != -1LL);
  v102 = 0;
  v101 = 0;
  v115 = 0;
  v105 = a5;
  v95 = *(_BYTE *)(a1 + 8) & 1;
  if ( !NtfsDiskAccountingEnabled )
    goto LABEL_4;
  v79 = 0LL;
  LODWORD(v110) = 0;
  LODWORD(v112) = 0;
  v116 = 0LL;
  v120 = 0LL;
  v80 = *(_BYTE *)(a1 + 24);
  if ( v80 != 3 )
  {
    if ( v80 != 4 )
      goto LABEL_258;
    LODWORD(v112) = 1;
    v120 = a5;
    if ( a1 == *(_QWORD *)(a1 + 136) && *(_BYTE *)IoGetTopLevelIrp() )
    {
      v83 = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
      if ( v83 && !IoIsSystemThread(v83) )
      {
        v79 = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
        goto LABEL_258;
      }
    }
    else if ( *((_QWORD *)IoGetTopLevelIrp() + 3) != 3LL )
    {
      goto LABEL_258;
    }
    goto LABEL_273;
  }
  LODWORD(v110) = 1;
  v116 = (PSLIST_ENTRY)a5;
  v81 = (struct _KTHREAD *)*((_QWORD *)a2 + 19);
  if ( !v81 || IoIsSystemThread(v81) )
  {
    IsSystemThread = IoIsSystemThread(KeGetCurrentThread());
    CurrentThread = KeGetCurrentThread();
    if ( !IsSystemThread )
    {
      v79 = CurrentThread;
      goto LABEL_274;
    }
    if ( !IoIsSystemThread(CurrentThread) || a1 != *(_QWORD *)(a1 + 136) || !*(_BYTE *)IoGetTopLevelIrp() )
      goto LABEL_274;
LABEL_273:
    v79 = KeGetCurrentThread();
LABEL_274:
    v10 = v104;
    goto LABEL_258;
  }
  v79 = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
LABEL_258:
  if ( v79 )
  {
    ThreadProcess = PsGetThreadProcess(v79);
    PsUpdateDiskCounters(ThreadProcess, v116, v120, (unsigned int)v110, v112, 0);
  }
  v11 = *(_QWORD *)v106;
LABEL_4:
  if ( *(_BYTE *)(a1 + 24) == 4 )
  {
    if ( a3 == *(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL)
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      LODWORD(v94) = v10;
      Timeout = a4;
      WPP_SF_qqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids);
    }
    if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
    {
      LOBYTE(a2) = 8;
      v109 = (int)a2;
      if ( (dword_1C0096350 & 0x200000) != 0 )
      {
        LOBYTE(v109) = 12;
      }
      else if ( a3 == *(_QWORD *)(v11 + 64) && (*(_DWORD *)(v11 + 4) & 0x1000) != 0 )
      {
        v71 = LfsCheckWriteThroughIo(*(_QWORD *)(v11 + 232));
        v72 = (unsigned __int8)v72;
        if ( v71 )
          v72 = 12;
        v109 = v72;
      }
    }
    v65 = *(const CLFS_LSN **)(*(_QWORD *)(a3 + 168) + 320LL);
    if ( v65 && ((v65->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v65 + 15)) )
      *(_DWORD *)(a1 + 8) |= 0x1000000u;
  }
  if ( v95 )
  {
    v16 = (PSLIST_ENTRY)&v92;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v14 = (_SLIST_ENTRY *)LockArray_high;
    v15 = NtfsCompressCtxLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v15 + 20);
    v16 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v15);
    if ( !v16 )
    {
      ++*(_DWORD *)(v15 + 24);
      v16 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v15 + 48))(
                            *(unsigned int *)(v15 + 36),
                            *(unsigned int *)(v15 + 44),
                            *(unsigned int *)(v15 + 40));
    }
    if ( v16 )
    {
      v16->Next = v14;
      v16 = (PSLIST_ENTRY)((char *)v16 + 8);
    }
    v100 = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = v16;
    v10 = v104;
  }
  v110 = v16;
  v116 = v16;
  memset(v16, 0, 0xB8uLL);
  memset(v129, 0, sizeof(v129));
  v16[5].Next = (_SLIST_ENTRY *)v129;
  *((_DWORD *)&v16[5].Next + 2) = 8;
  if ( (a6 & 6) == 0
    && *(_DWORD *)(a3 + 240) == 128
    && (*(_WORD *)(a3 + 444) & 0x4000) != 0
    && !*(_QWORD *)(a3 + 488)
    && *(_QWORD *)(a3 + 600) != -1LL )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 796046LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 796046LL);
    __debugbreak();
  }
  v17 = (*(_DWORD *)(a3 + 432) || (*(_WORD *)(a3 + 444) & 0x80FF) != 0)
     && *(_QWORD *)(a3 + 16)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 112LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 104LL) + 64LL));
  *((_BYTE *)&v16[6].Next + 8) = v17;
  v18 = *(_BYTE *)(a1 + 24) == 4
     && v95
     && (*(_WORD *)(a3 + 444) & 0x80FF) != 0
     && *(_QWORD *)(a3 + 16)
     && !v97
     && (*(_DWORD *)(a1 + 12) & 0x40000) == 0;
  *((_BYTE *)&v16[6].Next + 9) = v18;
  v19 = *(_BYTE *)(a1 + 24) == 4
     && *(_BYTE *)(a3 + 444)
     && (*(_DWORD *)(a3 + 184) & 0x80000) != 0
     && ((dword_1C0096350 & 0x200) != 0 || NtfsGetAttributeListSize(a1) <= qword_1C0096728);
  *((_BYTE *)&v16[6].Next + 10) = v19;
  v20 = *(_BYTE *)(a1 + 24);
  v21 = v20 == 4 && *(_DWORD *)(a3 + 436)
     || v20 == 3
     && (*(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 436)
      || *(_QWORD *)(a3 + 488) && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 184) >= 0);
  *((_BYTE *)&v16[6].Next + 12) = v21;
  v22 = Irp;
  *((_DWORD *)Irp + 6) = 0;
  v23 = a6;
  if ( (a6 & 4) == 0
    && *(_BYTE *)(a1 + 24) == 4
    && *(_DWORD *)(a3 + 436)
    && *(_BYTE *)(a3 + 444)
    && (*(_DWORD *)(a3 + 496) & 0x4000) == 0
    && (v22 == *(PIRP *)(a1 + 104) || *(_QWORD *)(*(_QWORD *)(a3 + 272) + 24LL)) )
  {
    if ( !*(_QWORD *)(a3 + 264) )
    {
      NtfsCreateInternalAttributeStream(a1, a3, 0, 0, (__int64)&unk_1C0068100, 0LL);
      if ( !*(_DWORD *)(a3 + 192) && !*(_DWORD *)(*(_QWORD *)(a3 + 168) + 260LL) )
      {
        LOBYTE(v62) = 1;
        NtfsAddScbToFspClose(a1, a3, v62, 0, 0LL);
      }
    }
    v24 = (_SLIST_ENTRY *)v107;
    MemoryDescriptorList = (PMDL)NtfsLockFileRange(a1, a3, v107, v10);
    v23 = a6;
  }
  else
  {
    v24 = (_SLIST_ENTRY *)v107;
  }
  if ( *(_BYTE *)(a1 + 24) == 3 && (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
    v102 = 1073741877;
  else
    v102 = 0;
  *((_DWORD *)v22 + 12) = v102;
  v16->Next = v24;
  *((_DWORD *)&v16->Next + 2) = v10;
  v16[1].Next = v24;
  *((_QWORD *)&v16[1].Next + 1) = (char *)v24 + v10;
  while ( 2 )
  {
    v25 = *(_QWORD *)v106;
    while ( 1 )
    {
      v26 = *((_QWORD *)&v16[1].Next + 1);
      Next = (__int64)v16[1].Next;
      if ( v26 <= Next )
        goto LABEL_78;
      v28 = *(_DWORD *)(v25 + 4816);
      if ( v26 - Next > 0x100000000LL - (unsigned int)(2 * v28) )
        v29 = -2 * v28;
      else
        v29 = v26 - Next;
      v104 = v29;
      v99 = 0;
      LODWORD(Timeout) = v29;
      v111 = NtfsPrepareBuffers(a1, (_DWORD)v22, a3, (SIZE_T)Timeout, v23, (__int64)&v98, (__int64)v16);
      v96 = 1;
      Irp = (PIRP)v111;
      v30 = (LARGE_INTEGER *)((char *)v16[1].Next + v111);
      v107 = v30;
      v31 = *((_QWORD *)&v16[1].Next + 1);
      v112 = v31;
      if ( (*((_DWORD *)v22 + 4) & 2) != 0 )
      {
        v48 = HIDWORD(KeGetPcr()[1].LockArray);
        v122 = v48;
        if ( NtfsNumberProcessors == 56 )
          v49 = v48 % 0x38;
        else
          v49 = v48 % NtfsNumberProcessors;
        v32 = *(_QWORD *)v106;
        v50 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 808LL) + 640LL * v49);
        if ( *(_DWORD *)(a3 + 240) == 128 && (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) == 0 )
        {
          if ( *(_BYTE *)(a1 + 24) == 4 )
            v50[6] += v98;
          else
            v50[3] += v98;
        }
        else if ( a3 != *(_QWORD *)(*(_QWORD *)v106 + 64LL) )
        {
          if ( *(_BYTE *)(a1 + 24) == 4 )
            v50[12] += v98;
          else
            v50[9] += v98;
        }
      }
      else
      {
        v32 = *(_QWORD *)v106;
      }
      if ( v95 )
        goto LABEL_119;
      if ( (__int64)v30 < v31 )
      {
        if ( v108 )
          goto LABEL_119;
        v125 = *((_QWORD *)v22 + 23);
        AssociatedIrp = IoMakeAssociatedIrpEx(
                          v22,
                          *(_QWORD *)(v125 + 40),
                          (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v32 + 224) + 76LL) + 1));
        v108 = AssociatedIrp;
        if ( AssociatedIrp )
        {
          v57 = AssociatedIrp;
          v58 = *(_QWORD *)(AssociatedIrp + 184);
          *(_QWORD *)(v58 - 16) = NtfsAssociatedIrpCompletionRoutine;
          *(_QWORD *)(v58 - 8) = 0LL;
          *(_BYTE *)(v58 - 69) = 0;
          *(_BYTE *)(v58 - 69) = 64;
          *(_BYTE *)(v58 - 69) = -64;
          *(_BYTE *)(v58 - 69) = -32;
          --*(_BYTE *)(v57 + 67);
          *(_QWORD *)(v57 + 184) -= 72LL;
          NtfsPreProcessIo(a1, v22, 1LL);
LABEL_119:
          v36 = *(_QWORD *)v106;
          goto LABEL_50;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 796298LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796298LL);
      }
      else if ( v98 )
      {
        goto LABEL_44;
      }
      if ( !v108 )
        goto LABEL_119;
LABEL_44:
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 48LL) & 3) != 0 )
        goto LABEL_119;
      IoGetIoPriorityHint(v22);
      v33 = *(_QWORD *)(a1 + 200);
      v34 = (void *)(*(_QWORD *)(v33 + 48) | 3LL);
      *(_QWORD *)(v33 + 48) = v34;
      v35 = *(struct _ERESOURCE **)(v33 + 40);
      if ( v35 )
        ExSetResourceOwnerPointerEx(v35, v34, 1u);
      v126 = KeGetCurrentThread();
      v36 = *(_QWORD *)v106;
      if ( (struct _KTHREAD *)qword_1C0096550 == v126 )
      {
        qword_1C0096550 = *(_QWORD *)(v33 + 48);
LABEL_49:
        v30 = v107;
        goto LABEL_50;
      }
      v127 = KeGetCurrentThread();
      v37 = *(_QWORD *)(*(_QWORD *)v106 + 5560LL);
      if ( *(struct _KTHREAD **)(v37 + 8) != v127 )
        goto LABEL_49;
      *(_QWORD *)(v37 + 8) = *(_QWORD *)(v33 + 48);
      v30 = v107;
LABEL_50:
      if ( !v98 )
      {
        if ( (__int64)v30 < v31 )
          goto LABEL_73;
        if ( !v108 )
        {
          v95 = 1;
          goto LABEL_74;
        }
LABEL_54:
        v103 = 259;
        v38 = v105;
        goto LABEL_177;
      }
      NtfsMultipleAsync(a1, *(_QWORD *)(v36 + 224), a3, (_DWORD)v22, v98, (__int64)v16[5].Next);
      v99 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v51 = 0;
        v52 = v111;
        if ( *(_BYTE *)(a1 + 24) == 4 )
        {
          v51 = v111;
          v52 = 0;
        }
        FsRtlUpdateDiskCounters(v52, v51);
      }
      if ( !v95 )
      {
        if ( (__int64)v30 < v31 )
          goto LABEL_73;
        goto LABEL_54;
      }
      v121 = 0LL;
      v114 = -1;
      v39 = IoGetIoPriorityHint(v22) < IoPriorityNormal;
      v40 = -1073741823;
      v121 = -100000000LL;
      if ( !v39 && byte_1C00967B0 )
      {
        v41 = 1;
        goto LABEL_58;
      }
      while ( 1 )
      {
        v41 = 0;
LABEL_58:
        v42 = (LARGE_INTEGER *)&v121;
        if ( !v41 )
          v42 = 0LL;
        if ( KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 200) + 8LL), Executive, 0, 0, v42) != 258 || !v41 )
          break;
        v128 = KeGetCurrentThread();
        v40 = NtfsPostBlackboxSlowIoRecord(a1, (_DWORD)v22, (_DWORD)v128, a3, (__int64)&v114);
      }
      if ( v40 >= 0 )
        NtfsPostRemoveBlackboxRecord(v114);
      KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
      if ( (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 && v98 == 1 && v16[5].Next->Next )
      {
        NtfsRestoreMdl(a1, *((_QWORD *)v22 + 1));
        v96 = 0;
      }
      v43 = *((_DWORD *)v22 + 12);
      if ( (unsigned int)(v43 + 1073741662) > 1
        && (unsigned int)(v43 + 1073741806) > 2
        && v43 != -2147483626
        && v43 != -1073741643 )
      {
        break;
      }
      v59 = (struct _KTHREAD *)*((_QWORD *)v22 + 19);
      if ( v59 && IoGetDeviceToVerify(v59) )
        v60 = (struct _KTHREAD *)*((_QWORD *)v22 + 19);
      else
        v60 = KeGetCurrentThread();
      IoSetDeviceToVerify(v60, 0LL);
      v43 = *((_DWORD *)v22 + 12);
      if ( v43 != -2147483626 )
        break;
      v25 = *(_QWORD *)v106;
      if ( (int)NtfsPerformVerifyOperation(a1, v106[0]) < 0 )
      {
        ++NtfsVerifyNoncachedFail;
        if ( (*(_DWORD *)(v25 + 4) & 0x10001) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v25 + 4), 0xFFFEFFFE);
        if ( (*(_DWORD *)(v25 + 4) & 0x8000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v25 + 4), 0x8000000u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225624LL, 796530LL);
        NtfsRaiseStatusInternal(a1, -1073741672, 0, 0, 796530LL);
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 248) + 16LL) + 48LL) &= ~2u;
      *((_DWORD *)v22 + 12) = v102;
      v61 = *((_DWORD *)&v16[4].Next + 2);
      HIDWORD(v16[4].Next) = v61;
      if ( *(_BYTE *)(a1 + 24) == 4 && *(PIRP *)(a1 + 104) == v22 && !v61 && *((_BYTE *)&v16[6].Next + 12) )
        *((_BYTE *)&v16[6].Next + 13) = 0;
      v23 = a6;
    }
    if ( (v43 <= -1 || (unsigned int)(v43 - 1073741834) <= 1)
      && (*(_BYTE *)(a1 + 24) != 4 || v22 == *(PIRP *)(a1 + 104)) )
    {
      NtfsFixDataError(a1, v111, v109, a6);
    }
    v30 = v107;
    v31 = v112;
LABEL_73:
    if ( !v95 )
      goto LABEL_107;
LABEL_74:
    if ( *((int *)v22 + 12) >= 0 )
    {
      if ( *((_BYTE *)&v16[6].Next + 12) )
      {
        v53 = NtfsFinishBuffers(a1, (_DWORD)v22, a3, v16[1].Next, v111, v98, (__int64)v16);
        if ( v53 < 0 )
          *((_DWORD *)v22 + 12) = v53;
      }
      v45 = *((_DWORD *)v22 + 12);
      if ( v45 >= 0 && (__int64)v30 < v31 )
      {
        if ( v101 )
        {
          *((_DWORD *)v22 + 12) = v115;
          IoSetMasterIrpStatus(v22, (unsigned int)v45);
        }
        else
        {
          v101 = 1;
          v115 = v45;
        }
LABEL_107:
        v16[1].Next = (_SLIST_ENTRY *)((char *)v16[1].Next + (unsigned __int64)Irp);
        v54 = v16[1].Next;
        if ( (__int64)v54 > (__int64)v16->Next )
        {
          v55 = (_DWORD)v54 - (unsigned __int64)v16->Next;
          if ( v55 >= *((_DWORD *)&v16->Next + 2) )
            v55 = *((_DWORD *)&v16->Next + 2);
          LODWORD(v16[4].Next) = v55;
        }
        v23 = a6;
        continue;
      }
    }
    break;
  }
LABEL_78:
  v46 = *((_DWORD *)v22 + 12);
  if ( ((unsigned int)v46 <= 0x40000009 || v46 >= 1073741836) && (*(_DWORD *)(a3 + 496) & 8) != 0 )
  {
    v38 = v105;
    if ( *(_BYTE *)(a1 + 24) == 3
      && !NtfsVerifyAndRevertUsaBlock(a1, a3, (__int64)v22, 0LL, 0, v105, (__int64)v16[1].Next) )
    {
      NtfsFixDataError(a1, v38, v109, a6);
    }
  }
  else
  {
    v38 = v105;
  }
  v47 = *((unsigned int *)v22 + 12);
  if ( NtfsStatusDebugFlags
    && (_DWORD)v47
    && (_DWORD)v47 != 294
    && (unsigned int)(v47 - 298) > 1
    && (unsigned int)v47 < 0xFFFFFFED
    && (_DWORD)v47 != -1073741608
    && (_DWORD)v47 != -1073741802
    && (unsigned int)(v47 + 2147483643) > 1
    && (_DWORD)v47 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v47, 796733LL);
  }
  v103 = *((_DWORD *)v22 + 12);
LABEL_177:
  if ( v108 )
  {
    v86 = v102;
    if ( NtfsStatusDebugFlags )
    {
      v87 = v102 < 0;
      if ( !v102 )
        goto LABEL_290;
      if ( v102 != 294
        && (unsigned int)(v102 - 298) > 1
        && (unsigned int)v102 < 0xFFFFFFED
        && v102 != -1073741608
        && v102 != -1073741802
        && (unsigned int)(v102 + 2147483643) > 1
        && v102 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v102, 796796LL);
      }
    }
    v87 = v86 < 0;
LABEL_290:
    v88 = !v87;
    LOBYTE(Next) = 1;
    v89 = v86;
    v90 = v108;
    NtfsExtendedCompleteRequestInternal(0LL, v108, v89, Next, v88);
    if ( a1 && *(_QWORD *)(a1 + 104) == v90 )
      *(_QWORD *)(a1 + 104) = 0LL;
  }
  if ( v95 && v98 == 1 && v96 && (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 && v16[5].Next->Next )
    NtfsRestoreMdl(a1, *((_QWORD *)v22 + 1));
  if ( MemoryDescriptorList )
    NtfsFreeMdl(MemoryDescriptorList);
  if ( !v97 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  if ( v103 != 259 )
  {
    if ( a1 )
      v66 = *(_QWORD *)(a1 + 96);
    else
      v66 = *(_QWORD *)(*((_QWORD *)v22 + 23) + 40LL) + 336LL;
    v67 = v116;
    if ( v16[3].Next )
    {
      *(_DWORD *)(*((_QWORD *)v22 + 1) + 40LL) = *((_DWORD *)&v16[2].Next + 2);
      v73 = v67[2].Next;
      v74 = *((_QWORD *)v22 + 1);
      if ( v74 )
      {
        v75 = 0LL;
        if ( v74 == qword_1C0096610 )
        {
          v75 = &qword_1C0096608;
        }
        else if ( v74 == qword_1C0096628 )
        {
          v75 = &qword_1C0096620;
        }
        else if ( v74 == qword_1C0096640 )
        {
          v75 = &qword_1C0096638;
        }
        else if ( v74 == qword_1C0096658 )
        {
          v75 = &qword_1C0096650;
        }
        else
        {
          v76 = *(_QWORD *)(v66 + 5560);
          if ( v74 == *(_QWORD *)(v76 + 136) )
            v75 = (__int64 *)(v76 + 128);
        }
        if ( !v75 )
        {
          if ( (*(_BYTE *)(v74 + 10) & 1) != 0 )
            MmUnmapLockedPages(*(PVOID *)(v74 + 24), *((PMDL *)v22 + 1));
          IoFreeMdl((PMDL)v74);
        }
      }
      if ( !v73 )
        goto LABEL_217;
      if ( v73 == (_SLIST_ENTRY *)qword_1C0096608
        || v73 == (_SLIST_ENTRY *)qword_1C0096620
        || v73 == (_SLIST_ENTRY *)qword_1C0096650 )
      {
        if ( !--dword_1C00965C8 )
          _InterlockedExchange64(&qword_1C0096550, 0LL);
        goto LABEL_217;
      }
      v77 = *(_QWORD *)(v66 + 5560);
      if ( v73 == *(_SLIST_ENTRY **)(v77 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v77 + 8), 0LL);
        goto LABEL_217;
      }
      v78 = v73;
    }
    else
    {
      v68 = v116[2].Next;
      if ( !v68 || (unsigned __int8)NtfsFreeReservedBuffer(v66, v68) )
        goto LABEL_217;
      v78 = v91;
    }
    ExFreePoolWithTag(v78, 0);
LABEL_217:
    v69 = v16[3].Next;
    if ( v69 )
    {
      *((_QWORD *)v22 + 1) = v69;
      *((_QWORD *)v22 + 14) = *((_QWORD *)&v16[3].Next + 1);
    }
    v70 = v16[6].Next;
    if ( v70 )
      NtfsDeleteMdlAndBuffer(v66, 0LL, v70);
    v16[3].Next = 0LL;
    *((_QWORD *)&v16[3].Next + 1) = 0LL;
    v16[2].Next = 0LL;
    v16[6].Next = 0LL;
    *((_DWORD *)&v16[2].Next + 2) = 0;
    if ( *((_DWORD *)&v16[5].Next + 2) != 8 )
      ExFreePoolWithTag(v16[5].Next, 0);
    if ( ((__int64)v16[7].Next & 3) != 0 )
      NtfsReleaseRangeInternal(&v16[7]);
    if ( v100 )
      NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, (__int64)v16);
  }
  if ( v95 && v103 >= 0 )
    *((_QWORD *)v22 + 7) = v38;
  v63 = v103;
  if ( NtfsStatusDebugFlags
    && v103
    && v103 != 294
    && v103 != 259
    && (unsigned int)(v103 - 298) > 1
    && (unsigned int)v103 < 0xFFFFFFED
    && v103 != -1073741802
    && (unsigned int)(v103 + 2147483643) > 1
    && v103 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v103, 796934LL);
  }
  return v63;
}
