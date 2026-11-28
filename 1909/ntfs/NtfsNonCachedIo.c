/*
 * XREFs of NtfsNonCachedIo @ 0x1C0007D20
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C0003774 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C001A414 (NtfsWriteBytes.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0044404 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C01FA808 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsPrepareBuffers @ 0x1C0009100 (NtfsPrepareBuffers.c)
 *     NtfsMultipleAsync @ 0x1C0009470 (NtfsMultipleAsync.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0009608 (NtfsReleaseDelayedAllocation.c)
 *     NtfsFinishBuffers @ 0x1C0014DD4 (NtfsFinishBuffers.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0015CD8 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0015D90 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0015E40 (NtfsFreeReservedBuffer.c)
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C001A9E4 (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0022CB4 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsPreProcessIo @ 0x1C0024790 (NtfsPreProcessIo.c)
 *     NtfsLockFileRange @ 0x1C0025E6C (NtfsLockFileRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C0026690 (NtfsReleaseRangeInternal.c)
 *     NtfsFixDataError @ 0x1C0026850 (NtfsFixDataError.c)
 *     NtfsWaitOnIo @ 0x1C0026E60 (NtfsWaitOnIo.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_qqD @ 0x1C004004C (WPP_SF_qqD.c)
 *     NtfsClearBlackboxSlowIoRecord @ 0x1C004359C (NtfsClearBlackboxSlowIoRecord.c)
 *     NtfsPutBlackboxSlowIoRecord @ 0x1C0044FE0 (NtfsPutBlackboxSlowIoRecord.c)
 *     NtfsReassignResourceOwner @ 0x1C0045770 (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C00458E8 (NtfsRestoreMdl.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddScbToFspClose @ 0x1C013EEE0 (NtfsAddScbToFspClose.c)
 *     LfsCheckWriteThroughIo @ 0x1C0145224 (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x1C02562D4 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsNonCachedIo(__int64 a1, _IRP *a2, __int64 a3, _SLIST_ENTRY *a4, unsigned int a5, int a6)
{
  int v6; // r13d
  unsigned int v10; // edi
  _QWORD *v11; // rbx
  __int64 v12; // rax
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v14; // r15
  unsigned __int64 v15; // rdi
  PSLIST_ENTRY v16; // rbx
  bool v17; // al
  bool v18; // al
  char v19; // al
  bool v20; // al
  int v21; // r11d
  PIRP v22; // r13
  _SLIST_ENTRY *v23; // r15
  _QWORD *v24; // rdi
  __int64 v25; // r8
  _SLIST_ENTRY *Next; // r9
  int v27; // r10d
  int v28; // r8d
  _SLIST_ENTRY *v29; // rdi
  __int64 v30; // r15
  __int64 v31; // rdi
  void *v32; // rdx
  struct _ERESOURCE *v33; // rcx
  __int64 v34; // rcx
  unsigned int v35; // r15d
  int v36; // r13d
  bool v37; // al
  unsigned int v38; // edi
  bool v39; // r15
  LARGE_INTEGER *v40; // rax
  int v41; // ecx
  bool v42; // al
  int v43; // ecx
  int v44; // eax
  __int64 v45; // rdx
  _QWORD *v46; // rdx
  unsigned int v47; // eax
  unsigned int v48; // r8d
  int v49; // eax
  _SLIST_ENTRY *v50; // rax
  unsigned int v51; // eax
  __int64 AssociatedIrp; // rax
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // r8
  struct _KTHREAD *v56; // rcx
  struct _KTHREAD *v57; // rcx
  int v58; // eax
  int v59; // r8d
  PMDL v60; // r14
  unsigned int v61; // ebx
  __int64 v63; // r9
  const CLFS_LSN *v64; // rcx
  __int64 v65; // r14
  _SLIST_ENTRY *v66; // rax
  _SLIST_ENTRY *v67; // r8
  int v68; // r13d
  _SLIST_ENTRY *v69; // rsi
  __int64 v70; // rdi
  __int64 *v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rcx
  _SLIST_ENTRY *v74; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  char v76; // al
  struct _KTHREAD *v77; // rcx
  PEPROCESS ThreadProcess; // rax
  struct _KTHREAD *v79; // rcx
  struct _MDL *v80; // rdi
  int v81; // edi
  bool v82; // sf
  int v83; // eax
  __int64 v84; // r8
  __int64 v85; // rdi
  _SLIST_ENTRY *v86; // r8
  char v87; // [rsp+0h] [rbp-C0h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+A0h] [rbp-20h]
  __int64 v89; // [rsp+A8h] [rbp-18h]
  char v90; // [rsp+C0h] [rbp+0h]
  char v91; // [rsp+C1h] [rbp+1h]
  bool v92; // [rsp+C2h] [rbp+2h]
  char v93; // [rsp+C3h] [rbp+3h]
  char v94; // [rsp+C4h] [rbp+4h]
  unsigned int v95; // [rsp+C8h] [rbp+8h] BYREF
  bool v96; // [rsp+CCh] [rbp+Ch]
  char v97; // [rsp+CDh] [rbp+Dh]
  int v98; // [rsp+D0h] [rbp+10h]
  int v99; // [rsp+D4h] [rbp+14h]
  unsigned int v100; // [rsp+D8h] [rbp+18h]
  unsigned int v101; // [rsp+E0h] [rbp+20h]
  PIRP Irp; // [rsp+E8h] [rbp+28h]
  _SLIST_ENTRY *v103; // [rsp+F0h] [rbp+30h]
  __int64 v104; // [rsp+F8h] [rbp+38h]
  int v105; // [rsp+100h] [rbp+40h]
  _QWORD *v106; // [rsp+108h] [rbp+48h]
  PSLIST_ENTRY v107; // [rsp+110h] [rbp+50h]
  unsigned int v108; // [rsp+118h] [rbp+58h]
  PIRP v109; // [rsp+120h] [rbp+60h]
  __int64 v110; // [rsp+128h] [rbp+68h]
  int v111; // [rsp+130h] [rbp+70h] BYREF
  PMDL MemoryDescriptorList; // [rsp+138h] [rbp+78h]
  __int64 v113; // [rsp+140h] [rbp+80h]
  __int64 v114; // [rsp+148h] [rbp+88h]
  unsigned int v115; // [rsp+150h] [rbp+90h]
  int v116; // [rsp+154h] [rbp+94h]
  __int64 v117; // [rsp+158h] [rbp+98h] BYREF
  unsigned int v118; // [rsp+160h] [rbp+A0h]
  __int64 v119; // [rsp+168h] [rbp+A8h]
  _QWORD *v120; // [rsp+170h] [rbp+B0h]
  __int64 v121; // [rsp+178h] [rbp+B8h]
  struct _KTHREAD *v122; // [rsp+180h] [rbp+C0h]
  struct _KTHREAD *v123; // [rsp+188h] [rbp+C8h]
  _DWORD v124[32]; // [rsp+190h] [rbp+D0h] BYREF

  v103 = a4;
  Irp = a2;
  v113 = a1;
  v109 = a2;
  v119 = a3;
  v10 = a5;
  v100 = a5;
  v95 = 0;
  v99 = 0;
  MemoryDescriptorList = 0LL;
  v11 = *(_QWORD **)(*(_QWORD *)(a3 + 168) + 96LL);
  v106 = v11;
  v120 = v11;
  v104 = 0LL;
  v91 = 0;
  v94 = 0;
  v93 = 0;
  LOBYTE(v6) = 0;
  v105 = v6;
  v12 = *(_QWORD *)(a1 + 184);
  v92 = v12 && (*(_QWORD *)(v12 + 32) != -1LL || *(_QWORD *)(v12 + 72) != -1LL);
  v97 = 0;
  v101 = a5;
  v90 = *(_BYTE *)(a1 + 12) & 1;
  if ( !NtfsDiskAccountingEnabled )
    goto LABEL_4;
  CurrentThread = 0LL;
  LODWORD(v107) = 0;
  v6 = 0;
  v114 = 0LL;
  v110 = 0LL;
  v76 = *(_BYTE *)(a1 + 28);
  if ( v76 != 3 )
  {
    if ( v76 != 4 )
      goto LABEL_244;
    v6 = 1;
    v110 = a5;
    if ( a1 == *(_QWORD *)(a1 + 136) && *(_BYTE *)IoGetTopLevelIrp() )
    {
      v79 = (struct _KTHREAD *)*((_QWORD *)Irp + 19);
      if ( v79 && !IoIsSystemThread(v79) )
      {
        CurrentThread = (struct _KTHREAD *)*((_QWORD *)Irp + 19);
        goto LABEL_244;
      }
    }
    else if ( *((_QWORD *)IoGetTopLevelIrp() + 3) != 3LL )
    {
      goto LABEL_244;
    }
LABEL_260:
    CurrentThread = KeGetCurrentThread();
LABEL_261:
    v10 = v100;
    goto LABEL_244;
  }
  LODWORD(v107) = 1;
  v114 = a5;
  v77 = (struct _KTHREAD *)*((_QWORD *)a2 + 19);
  if ( !v77 || IoIsSystemThread(v77) )
  {
    if ( IoIsSystemThread(KeGetCurrentThread())
      && (!IoIsSystemThread(KeGetCurrentThread()) || a1 != *(_QWORD *)(a1 + 136) || !*(_BYTE *)IoGetTopLevelIrp()) )
    {
      goto LABEL_261;
    }
    goto LABEL_260;
  }
  CurrentThread = (struct _KTHREAD *)*((_QWORD *)Irp + 19);
LABEL_244:
  if ( CurrentThread )
  {
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v114, v110, (unsigned int)v107, v6, 0);
  }
  v11 = v106;
LABEL_4:
  if ( *(_BYTE *)(a1 + 28) == 4 )
  {
    v63 = *(_QWORD *)(a3 + 176);
    if ( a3 == *(_QWORD *)(v63 + 72)
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LODWORD(v89) = v10;
      WPP_SF_qqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &Context.Logger, v63, a4);
    }
    if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
    {
      LOBYTE(v6) = 8;
      v105 = v6;
      if ( (dword_1C008F250 & 0x200000) != 0 )
      {
        LOBYTE(v105) = 12;
      }
      else if ( a3 == v11[8] && (*((_DWORD *)v11 + 1) & 0x1000) != 0 )
      {
        v68 = 8;
        if ( (unsigned __int8)LfsCheckWriteThroughIo(v11[29]) )
          v68 = 12;
        v105 = v68;
      }
    }
    v64 = *(const CLFS_LSN **)(*(_QWORD *)(a3 + 168) + 320LL);
    if ( v64 && ((v64->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v64 + 15)) )
      *(_DWORD *)(a1 + 12) |= 0x1000000u;
  }
  if ( v90 )
  {
    v16 = (PSLIST_ENTRY)&v87;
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
    v94 = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = v16;
    v10 = v100;
  }
  v107 = v16;
  memset(v16, 0, 0xB8uLL);
  memset(v124, 0, sizeof(v124));
  v16[5].Next = (_SLIST_ENTRY *)v124;
  *((_DWORD *)&v16[5].Next + 2) = 8;
  if ( (a6 & 6) == 0
    && *(_DWORD *)(a3 + 240) == 128
    && (*(_WORD *)(a3 + 444) & 0x4000) != 0
    && !*(_QWORD *)(a3 + 488)
    && *(_QWORD *)(a3 + 592) != -1LL )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 795964LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 795964LL);
    __debugbreak();
  }
  v17 = ((*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a3 + 432))
     && *(_QWORD *)(a3 + 16)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 112LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 104LL) + 64LL));
  *((_BYTE *)&v16[6].Next + 8) = v17;
  v18 = *(_BYTE *)(a1 + 28) == 4
     && v90
     && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
     && *(_QWORD *)(a3 + 16)
     && !v92
     && (*(_DWORD *)(a1 + 16) & 0x40000) == 0;
  *((_BYTE *)&v16[6].Next + 9) = v18;
  v19 = *(_BYTE *)(a1 + 28);
  v20 = v19 == 4 && *(_DWORD *)(a3 + 436)
     || v19 == 3
     && (*(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 436)
      || *(_QWORD *)(a3 + 488) && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 184) >= 0);
  *((_BYTE *)&v16[6].Next + 11) = v20;
  *((_DWORD *)Irp + 6) = 0;
  v21 = a6;
  if ( (a6 & 4) != 0 || *(_BYTE *)(a1 + 28) != 4 || !*(_DWORD *)(a3 + 436) || !*(_BYTE *)(a3 + 444) )
  {
    v22 = Irp;
LABEL_29:
    v23 = v103;
    goto LABEL_30;
  }
  v22 = Irp;
  if ( (*(_DWORD *)(a3 + 496) & 0x4000) != 0 || Irp != *(PIRP *)(a1 + 104) && !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 24LL) )
    goto LABEL_29;
  if ( !*(_QWORD *)(a3 + 264) )
  {
    NtfsCreateInternalAttributeStream(a1, (__int64)&qword_1C00620C0, 0LL);
    if ( !*(_DWORD *)(a3 + 192) && !*(_DWORD *)(*(_QWORD *)(a3 + 168) + 260LL) )
    {
      LOBYTE(v59) = 1;
      NtfsAddScbToFspClose(a1, a3, v59, 0, 0LL);
    }
  }
  v23 = v103;
  MemoryDescriptorList = (PMDL)NtfsLockFileRange(a1, a3, v103, v10);
  v21 = a6;
LABEL_30:
  if ( *(_BYTE *)(a1 + 28) == 3 && (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
    v98 = 1073741877;
  else
    v98 = 0;
  *((_DWORD *)v22 + 12) = v98;
  v16->Next = v23;
  *((_DWORD *)&v16->Next + 2) = v10;
  v16[1].Next = v23;
  *((_QWORD *)&v16[1].Next + 1) = (char *)v23 + v10;
LABEL_34:
  v24 = v106;
  while ( 1 )
  {
    v25 = *((_QWORD *)&v16[1].Next + 1);
    Next = v16[1].Next;
    if ( v25 <= (__int64)Next )
      goto LABEL_81;
    v27 = *((_DWORD *)v24 + 1186);
    if ( v25 - (__int64)Next > 0x100000000LL - (unsigned int)(2 * v27) )
      v28 = -2 * v27;
    else
      v28 = v25 - (_DWORD)Next;
    v100 = v28;
    v93 = 0;
    LODWORD(Timeout) = v28;
    v108 = NtfsPrepareBuffers(a1, (_DWORD)v22, a3, (SIZE_T)Timeout, v21, (__int64)&v95, (__int64)v16);
    v91 = 1;
    v114 = v108;
    v29 = (_SLIST_ENTRY *)((char *)v16[1].Next + v108);
    v103 = v29;
    v30 = *((_QWORD *)&v16[1].Next + 1);
    v110 = v30;
    if ( (*((_DWORD *)v22 + 4) & 2) != 0 )
    {
      v118 = HIDWORD(KeGetPcr()[1].LockArray);
      v46 = (_QWORD *)(v106[100] + 640LL * (v118 % NtfsNumberProcessors));
      if ( *(_DWORD *)(a3 + 240) == 128 && (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) == 0 )
      {
        if ( *(_BYTE *)(a1 + 28) == 4 )
          v46[6] += v95;
        else
          v46[3] += v95;
      }
      else if ( a3 != v106[8] )
      {
        if ( *(_BYTE *)(a1 + 28) == 4 )
          v46[12] += v95;
        else
          v46[9] += v95;
      }
    }
    if ( !v90 )
    {
      if ( (__int64)v29 < v30 )
      {
        if ( v104 )
          goto LABEL_49;
        v121 = *((_QWORD *)v22 + 23);
        AssociatedIrp = IoMakeAssociatedIrpEx(
                          v22,
                          *(_QWORD *)(v121 + 40),
                          (unsigned __int8)(*(_BYTE *)(v106[28] + 76LL) + 1));
        v104 = AssociatedIrp;
        if ( AssociatedIrp )
        {
          v53 = AssociatedIrp;
          v54 = *(_QWORD *)(AssociatedIrp + 184);
          *(_QWORD *)(v54 - 16) = NtfsAssociatedIrpCompletionRoutine;
          *(_QWORD *)(v54 - 8) = 0LL;
          *(_BYTE *)(v54 - 69) = 0;
          *(_BYTE *)(v54 - 69) = 64;
          *(_BYTE *)(v54 - 69) = -64;
          *(_BYTE *)(v54 - 69) = -32;
          --*(_BYTE *)(v53 + 67);
          *(_QWORD *)(v53 + 184) -= 72LL;
          NtfsPreProcessIo(a1, v22, 1LL);
          goto LABEL_49;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 796249LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796249LL);
      }
      else if ( v95 )
      {
LABEL_42:
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 48LL) & 3) == 0 )
        {
          IoGetIoPriorityHint(v22);
          v31 = *(_QWORD *)(a1 + 200);
          v32 = (void *)(*(_QWORD *)(v31 + 48) | 3LL);
          *(_QWORD *)(v31 + 48) = v32;
          v33 = *(struct _ERESOURCE **)(v31 + 40);
          if ( v33 )
            ExSetResourceOwnerPointerEx(v33, v32, 1u);
          v122 = KeGetCurrentThread();
          if ( (struct _KTHREAD *)qword_1C008F450 == v122 )
          {
            qword_1C008F450 = *(_QWORD *)(v31 + 48);
          }
          else
          {
            v123 = KeGetCurrentThread();
            v34 = v106[686];
            if ( *(struct _KTHREAD **)(v34 + 8) == v123 )
              *(_QWORD *)(v34 + 8) = *(_QWORD *)(v31 + 48);
          }
          v29 = v103;
        }
        goto LABEL_49;
      }
      if ( !v104 )
        goto LABEL_49;
      goto LABEL_42;
    }
LABEL_49:
    if ( !v95 )
      break;
    NtfsMultipleAsync(a1, v106[28], a3, (_DWORD)v22, v95, (__int64)v16[5].Next);
    v93 = 1;
    if ( NtfsDiskAccountingEnabled )
    {
      v47 = 0;
      v48 = v108;
      if ( *(_BYTE *)(a1 + 28) == 4 )
      {
        v47 = v108;
        v48 = 0;
      }
      FsRtlUpdateDiskCounters(v48, v47);
    }
    if ( !v90 )
    {
      if ( (__int64)v29 >= v30 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_54:
          v99 = 259;
          v35 = v101;
          goto LABEL_172;
        }
        v55 = 796385LL;
LABEL_127:
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, v55);
        goto LABEL_54;
      }
      goto LABEL_76;
    }
    v117 = 0LL;
    v36 = -1;
    v111 = -1;
    v37 = IoGetIoPriorityHint(Irp) < IoPriorityNormal;
    v96 = v37;
    v117 = -100000000LL;
    v38 = 0;
    v115 = 0;
    while ( v38 < 2 )
    {
      v39 = !v37 && !v38 && byte_1C008F6A8;
      v40 = (LARGE_INTEGER *)&v117;
      if ( !v39 )
        v40 = 0LL;
      if ( KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 200) + 8LL), Executive, 0, 0, v40) != 258 || !v39 )
        break;
      NtfsPutBlackboxSlowIoRecord(Irp, KeGetCurrentThread(), a3, &v111);
      v115 = ++v38;
      v36 = v111;
      v37 = v96;
    }
    if ( v36 >= 0 )
      NtfsClearBlackboxSlowIoRecord((unsigned int)v36);
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
    v22 = Irp;
    if ( (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 && v95 == 1 && v16[5].Next->Next )
    {
      NtfsRestoreMdl(a1, *((_QWORD *)Irp + 1));
      v91 = 0;
    }
    v41 = *((_DWORD *)v22 + 12);
    v42 = (unsigned int)(v41 + 1073741662) <= 1
       || (unsigned int)(v41 + 1073741806) <= 2
       || v41 == -2147483626
       || v41 == -1073741643;
    if ( !v42
      || ((v56 = (struct _KTHREAD *)*((_QWORD *)v22 + 19)) == 0LL || !IoGetDeviceToVerify(v56)
        ? (v57 = KeGetCurrentThread())
        : (v57 = (struct _KTHREAD *)*((_QWORD *)v22 + 19)),
          IoSetDeviceToVerify(v57, 0LL),
          v41 = *((_DWORD *)v22 + 12),
          v41 != -2147483626) )
    {
      if ( (v41 <= -1 || (unsigned int)(v41 - 1073741834) <= 1)
        && (*(_BYTE *)(a1 + 28) != 4 || v22 == *(PIRP *)(a1 + 104)) )
      {
        NtfsFixDataError(a1, v108, v105, a6);
      }
      v29 = v103;
      v30 = v110;
LABEL_76:
      if ( v90 )
        goto LABEL_77;
LABEL_107:
      v16[1].Next = (_SLIST_ENTRY *)((char *)v16[1].Next + v114);
      v50 = v16[1].Next;
      if ( (__int64)v50 > (__int64)v16->Next )
      {
        v51 = (_DWORD)v50 - (unsigned __int64)v16->Next;
        if ( v51 >= *((_DWORD *)&v16->Next + 2) )
          v51 = *((_DWORD *)&v16->Next + 2);
        LODWORD(v16[4].Next) = v51;
      }
      v21 = a6;
      goto LABEL_34;
    }
    v24 = v106;
    if ( (int)NtfsPerformVerifyOperation(a1) < 0 )
    {
      ++NtfsVerifyNoncachedFail;
      if ( (*((_DWORD *)v24 + 1) & 0x10001) != 0 )
        _InterlockedAnd((volatile signed __int32 *)v24 + 1, 0xFFFEFFFE);
      if ( (*((_DWORD *)v24 + 1) & 0x8000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)v24 + 1, 0x8000000u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225624LL, 796482LL);
      NtfsRaiseStatusInternal(a1, -1073741672, 0, 0, 796482LL);
    }
    *(_DWORD *)(*(_QWORD *)(v24[31] + 16LL) + 48LL) &= ~2u;
    *((_DWORD *)v22 + 12) = v98;
    v58 = *((_DWORD *)&v16[4].Next + 2);
    HIDWORD(v16[4].Next) = v58;
    if ( *(_BYTE *)(a1 + 28) == 4 && *(PIRP *)(a1 + 104) == v22 && !v58 && *((_BYTE *)&v16[6].Next + 11) )
      *((_BYTE *)&v16[6].Next + 12) = 0;
    v21 = a6;
  }
  if ( (__int64)v29 < v30 )
    goto LABEL_76;
  if ( v104 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_54;
    v55 = 796588LL;
    goto LABEL_127;
  }
  v90 = 1;
LABEL_77:
  if ( *((int *)v22 + 12) >= 0 )
  {
    if ( *((_BYTE *)&v16[6].Next + 11) )
    {
      v49 = NtfsFinishBuffers(a1, (_DWORD)v22, a3, v16[1].Next, v108, v95, (__int64)v16);
      if ( v49 < 0 )
        *((_DWORD *)v22 + 12) = v49;
    }
    v43 = *((_DWORD *)v22 + 12);
    if ( v43 >= 0 && (__int64)v29 < v30 )
    {
      if ( v97 )
      {
        *((_DWORD *)v22 + 12) = v116;
        IoSetMasterIrpStatus(v22, (unsigned int)v43);
      }
      else
      {
        v97 = 1;
        v116 = v43;
      }
      goto LABEL_107;
    }
  }
LABEL_81:
  v44 = *((_DWORD *)v22 + 12);
  if ( (v44 >= 1073741836 || (unsigned int)v44 <= 0x40000009) && (*(_DWORD *)(a3 + 496) & 8) != 0 )
  {
    v35 = v101;
    if ( *(_BYTE *)(a1 + 28) == 3
      && !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(a1, a3, (_DWORD)v22, 0, 0, v101, (__int64)v16[1].Next) )
    {
      NtfsFixDataError(a1, v35, v105, a6);
    }
  }
  else
  {
    v35 = v101;
  }
  v45 = *((unsigned int *)v22 + 12);
  if ( NtfsStatusDebugFlags && (_DWORD)v45 )
    NtfsStatusTraceAndDebugInternal(0LL, v45, 796685LL);
  v99 = *((_DWORD *)v22 + 12);
LABEL_172:
  if ( v104 )
  {
    v81 = v98;
    if ( NtfsStatusDebugFlags )
    {
      v82 = v98 < 0;
      if ( !v98 )
      {
LABEL_279:
        v83 = !v82;
        LOBYTE(Next) = 1;
        v84 = (unsigned int)v81;
        v85 = v104;
        NtfsExtendedCompleteRequestInternal(0LL, v104, v84, Next, v83);
        if ( a1 && *(_QWORD *)(a1 + 104) == v85 )
          *(_QWORD *)(a1 + 104) = 0LL;
        goto LABEL_173;
      }
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v98, 796750LL);
    }
    v82 = v81 < 0;
    goto LABEL_279;
  }
LABEL_173:
  if ( v90 && v95 == 1 && v91 && (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 && v16[5].Next->Next )
    NtfsRestoreMdl(a1, *((_QWORD *)v22 + 1));
  v60 = MemoryDescriptorList;
  if ( MemoryDescriptorList )
  {
    do
    {
      v80 = v60->Next;
      MmUnlockPages(v60);
      IoFreeMdl(v60);
      v60 = v80;
      MemoryDescriptorList = v80;
    }
    while ( v80 );
  }
  if ( !v92 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( v99 != 259 )
  {
    if ( a1 )
      v65 = *(_QWORD *)(a1 + 96);
    else
      v65 = *(_QWORD *)(*((_QWORD *)v22 + 23) + 40LL) + 336LL;
    if ( v16[3].Next )
    {
      *(_DWORD *)(*((_QWORD *)v22 + 1) + 40LL) = *((_DWORD *)&v16[2].Next + 2);
      v69 = v16[2].Next;
      v70 = *((_QWORD *)v22 + 1);
      if ( v70 )
      {
        v71 = 0LL;
        if ( v70 == qword_1C008F510 )
        {
          v71 = &qword_1C008F508;
        }
        else if ( v70 == qword_1C008F528 )
        {
          v71 = &qword_1C008F520;
        }
        else if ( v70 == qword_1C008F540 )
        {
          v71 = &qword_1C008F538;
        }
        else if ( v70 == qword_1C008F558 )
        {
          v71 = &qword_1C008F550;
        }
        else
        {
          v72 = *(_QWORD *)(v65 + 5488);
          if ( v70 == *(_QWORD *)(v72 + 136) )
            v71 = (__int64 *)(v72 + 128);
        }
        if ( !v71 )
        {
          if ( (*(_BYTE *)(v70 + 10) & 1) != 0 )
            MmUnmapLockedPages(*(PVOID *)(v70 + 24), *((PMDL *)v22 + 1));
          IoFreeMdl((PMDL)v70);
        }
      }
      if ( !v69 )
        goto LABEL_203;
      if ( v69 == (_SLIST_ENTRY *)qword_1C008F508
        || v69 == (_SLIST_ENTRY *)qword_1C008F520
        || v69 == (_SLIST_ENTRY *)qword_1C008F550 )
      {
        if ( !--dword_1C008F4C8 )
          _InterlockedExchange64(&qword_1C008F450, 0LL);
        goto LABEL_203;
      }
      v73 = *(_QWORD *)(v65 + 5488);
      if ( v69 == *(_SLIST_ENTRY **)(v73 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v73 + 8), 0LL);
        goto LABEL_203;
      }
      v74 = v69;
    }
    else
    {
      if ( !v16[2].Next || (unsigned __int8)NtfsFreeReservedBuffer(v65, v16[2].Next) )
        goto LABEL_203;
      v74 = v86;
    }
    ExFreePoolWithTag(v74, 0);
LABEL_203:
    v66 = v16[3].Next;
    if ( v66 )
    {
      *((_QWORD *)v22 + 1) = v66;
      *((_QWORD *)v22 + 14) = *((_QWORD *)&v16[3].Next + 1);
    }
    v67 = v16[6].Next;
    if ( v67 )
      NtfsDeleteMdlAndBuffer(v65, 0LL, v67);
    v16[3].Next = 0LL;
    *((_QWORD *)&v16[3].Next + 1) = 0LL;
    v16[2].Next = 0LL;
    v16[6].Next = 0LL;
    *((_DWORD *)&v16[2].Next + 2) = 0;
    if ( *((_DWORD *)&v16[5].Next + 2) != 8 )
      ExFreePoolWithTag(v16[5].Next, 0);
    if ( ((__int64)v16[7].Next & 3) != 0 )
      NtfsReleaseRangeInternal(&v16[7]);
    if ( v94 )
      NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, v16);
  }
  if ( v90 && v99 >= 0 )
    *((_QWORD *)v22 + 7) = v35;
  v61 = v99;
  if ( NtfsStatusDebugFlags && v99 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v99, 796899LL);
  return v61;
}
