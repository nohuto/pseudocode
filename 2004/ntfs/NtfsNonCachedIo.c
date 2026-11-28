/*
 * XREFs of NtfsNonCachedIo @ 0x1C001CBB0
 * Callers:
 *     NtfsWriteBytes @ 0x1C00131BC (NtfsWriteBytes.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0019C88 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0046A5C (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C021E4E8 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C000CE8C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000E098 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C000E148 (NtfsFreeReservedBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C000E814 (NtfsReleaseRangeInternal.c)
 *     NtfsWaitOnIo @ 0x1C000F8D8 (NtfsWaitOnIo.c)
 *     NtfsFinishBuffers @ 0x1C001023C (NtfsFinishBuffers.c)
 *     NtfsPreProcessIo @ 0x1C0011BF4 (NtfsPreProcessIo.c)
 *     NtfsFixDataError @ 0x1C0012760 (NtfsFixDataError.c)
 *     NtfsFreeMdl @ 0x1C0012AA4 (NtfsFreeMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsLockFileRange @ 0x1C00163E8 (NtfsLockFileRange.c)
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C0017F6C (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00191B0 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsPrepareBuffers @ 0x1C001E080 (NtfsPrepareBuffers.c)
 *     NtfsMultipleAsync @ 0x1C001E4B0 (NtfsMultipleAsync.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C001E6E0 (NtfsReleaseDelayedAllocation.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_qqD @ 0x1C0042534 (WPP_SF_qqD.c)
 *     NtfsReassignResourceOwner @ 0x1C0047DC4 (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C0047F40 (NtfsRestoreMdl.c)
 *     NtfsPostBlackboxSlowIoRecord @ 0x1C004D2A0 (NtfsPostBlackboxSlowIoRecord.c)
 *     NtfsPostRemoveBlackboxRecord @ 0x1C004D54C (NtfsPostRemoveBlackboxRecord.c)
 *     NtfsAddScbToFspClose @ 0x1C00D1F84 (NtfsAddScbToFspClose.c)
 *     NtfsGetAttributeListSize @ 0x1C0117118 (NtfsGetAttributeListSize.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     LfsCheckWriteThroughIo @ 0x1C0135414 (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x1C0280C20 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsNonCachedIo(__int64 a1, _IRP *a2, __int64 a3, unsigned __int64 a4, unsigned int a5, int a6)
{
  _IRP *v8; // rbx
  ULONG v10; // r15d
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
  unsigned __int64 v24; // r12
  __int64 v25; // r15
  __int64 v26; // r8
  __int64 Next; // r9
  int v28; // r10d
  int v29; // r8d
  signed __int64 v30; // r15
  signed __int64 v31; // r12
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
  _SLIST_ENTRY *v59; // r8
  struct _KTHREAD *v60; // rcx
  struct _KTHREAD *v61; // rcx
  int v62; // eax
  int v63; // r8d
  unsigned int v64; // ebx
  __int64 v66; // r9
  const CLFS_LSN *v67; // rcx
  __int64 v68; // r15
  PSLIST_ENTRY v69; // r8
  __int64 v70; // r8
  _SLIST_ENTRY *v71; // rax
  _SLIST_ENTRY *v72; // r8
  char v73; // al
  int v74; // edx
  _SLIST_ENTRY *v75; // rsi
  __int64 v76; // rdi
  __int64 *v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rcx
  _SLIST_ENTRY *v80; // rcx
  struct _KTHREAD *v81; // r13
  char v82; // al
  struct _KTHREAD *v83; // rcx
  PEPROCESS ThreadProcess; // rax
  struct _KTHREAD *v85; // rcx
  BOOLEAN IsSystemThread; // al
  struct _KTHREAD *CurrentThread; // rcx
  int v88; // esi
  bool v89; // sf
  int v90; // eax
  int v91; // r8d
  unsigned __int64 v92; // rsi
  _SLIST_ENTRY *v93; // r8
  _SLIST_ENTRY *v94; // r8
  char v95; // [rsp+0h] [rbp-C0h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+A0h] [rbp-20h]
  char v97; // [rsp+C0h] [rbp+0h]
  char v98; // [rsp+C1h] [rbp+1h]
  bool v99; // [rsp+C2h] [rbp+2h]
  unsigned int v100; // [rsp+C4h] [rbp+4h] BYREF
  char v101; // [rsp+C8h] [rbp+8h]
  char v102; // [rsp+C9h] [rbp+9h]
  char v103; // [rsp+CAh] [rbp+Ah]
  int v104; // [rsp+CCh] [rbp+Ch]
  int v105; // [rsp+D0h] [rbp+10h]
  unsigned int v106; // [rsp+D8h] [rbp+18h]
  unsigned int v107; // [rsp+E0h] [rbp+20h]
  int v108[2]; // [rsp+E8h] [rbp+28h]
  unsigned __int64 v109; // [rsp+F0h] [rbp+30h]
  unsigned __int64 v110; // [rsp+F8h] [rbp+38h]
  int v111; // [rsp+100h] [rbp+40h]
  PSLIST_ENTRY v112; // [rsp+108h] [rbp+48h]
  unsigned int v113; // [rsp+110h] [rbp+50h]
  signed __int64 v114; // [rsp+118h] [rbp+58h]
  PIRP v115; // [rsp+120h] [rbp+60h]
  unsigned int v116; // [rsp+128h] [rbp+68h] BYREF
  int v117; // [rsp+12Ch] [rbp+6Ch]
  PSLIST_ENTRY v118; // [rsp+130h] [rbp+70h]
  __int64 v119; // [rsp+138h] [rbp+78h]
  PMDL MemoryDescriptorList; // [rsp+140h] [rbp+80h]
  PIRP Irp; // [rsp+148h] [rbp+88h]
  __int64 v122; // [rsp+150h] [rbp+90h]
  __int64 v123; // [rsp+158h] [rbp+98h] BYREF
  unsigned int v124; // [rsp+160h] [rbp+A0h]
  __int64 v125; // [rsp+168h] [rbp+A8h]
  __int64 v126; // [rsp+170h] [rbp+B0h]
  __int64 v127; // [rsp+178h] [rbp+B8h]
  struct _KTHREAD *v128; // [rsp+180h] [rbp+C0h]
  struct _KTHREAD *v129; // [rsp+188h] [rbp+C8h]
  struct _KTHREAD *v130; // [rsp+190h] [rbp+D0h]
  _OWORD v131[8]; // [rsp+1A0h] [rbp+E0h] BYREF

  v109 = a4;
  v8 = a2;
  Irp = a2;
  v119 = a1;
  v115 = a2;
  v125 = a3;
  v10 = a5;
  v106 = a5;
  v100 = 0;
  v105 = 0;
  MemoryDescriptorList = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  *(_QWORD *)v108 = v11;
  v126 = v11;
  v110 = 0LL;
  v98 = 0;
  v102 = 0;
  v101 = 0;
  LOBYTE(v111) = 0;
  v12 = *(_QWORD *)(a1 + 184);
  v99 = v12 && (*(_QWORD *)(v12 + 32) != -1LL || *(_QWORD *)(v12 + 72) != -1LL);
  v104 = 0;
  v103 = 0;
  v117 = 0;
  v107 = a5;
  v97 = *(_BYTE *)(a1 + 12) & 1;
  if ( !NtfsDiskAccountingEnabled )
    goto LABEL_4;
  v81 = 0LL;
  LODWORD(v112) = 0;
  LODWORD(v114) = 0;
  v118 = 0LL;
  v122 = 0LL;
  v82 = *(_BYTE *)(a1 + 28);
  if ( v82 != 3 )
  {
    if ( v82 != 4 )
      goto LABEL_258;
    LODWORD(v114) = 1;
    v122 = a5;
    if ( a1 == *(_QWORD *)(a1 + 136) && *(_BYTE *)IoGetTopLevelIrp() )
    {
      v85 = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
      if ( v85 && !IoIsSystemThread(v85) )
      {
        v81 = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
        goto LABEL_258;
      }
    }
    else if ( *((_QWORD *)IoGetTopLevelIrp() + 3) != 3LL )
    {
      goto LABEL_258;
    }
    goto LABEL_273;
  }
  LODWORD(v112) = 1;
  v118 = (PSLIST_ENTRY)a5;
  v83 = (struct _KTHREAD *)*((_QWORD *)a2 + 19);
  if ( !v83 || IoIsSystemThread(v83) )
  {
    IsSystemThread = IoIsSystemThread(KeGetCurrentThread());
    CurrentThread = KeGetCurrentThread();
    if ( !IsSystemThread )
    {
      v81 = CurrentThread;
      goto LABEL_274;
    }
    if ( !IoIsSystemThread(CurrentThread) || a1 != *(_QWORD *)(a1 + 136) || !*(_BYTE *)IoGetTopLevelIrp() )
      goto LABEL_274;
LABEL_273:
    v81 = KeGetCurrentThread();
LABEL_274:
    v10 = v106;
    goto LABEL_258;
  }
  v81 = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
LABEL_258:
  if ( v81 )
  {
    ThreadProcess = PsGetThreadProcess(v81);
    PsUpdateDiskCounters(ThreadProcess, v118, v122, (unsigned int)v112, v114, 0);
  }
  v11 = *(_QWORD *)v108;
LABEL_4:
  if ( *(_BYTE *)(a1 + 28) == 4 )
  {
    v66 = *(_QWORD *)(a3 + 176);
    if ( a3 == *(_QWORD *)(v66 + 72)
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      WPP_SF_qqD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids,
        v66,
        a4,
        v10);
    }
    if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
    {
      LOBYTE(a2) = 8;
      v111 = (int)a2;
      if ( (dword_1C0095350 & 0x200000) != 0 )
      {
        LOBYTE(v111) = 12;
      }
      else if ( a3 == *(_QWORD *)(v11 + 64) && (*(_DWORD *)(v11 + 4) & 0x1000) != 0 )
      {
        v73 = LfsCheckWriteThroughIo(*(_QWORD *)(v11 + 232));
        v74 = (unsigned __int8)v74;
        if ( v73 )
          v74 = 12;
        v111 = v74;
      }
    }
    v67 = *(const CLFS_LSN **)(*(_QWORD *)(a3 + 168) + 320LL);
    if ( v67 && ((v67->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v67 + 15)) )
      *(_DWORD *)(a1 + 12) |= 0x1000000u;
  }
  if ( v97 )
  {
    v16 = (PSLIST_ENTRY)&v95;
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
    v102 = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = v16;
    v10 = v106;
  }
  v112 = v16;
  v118 = v16;
  memset(v16, 0, 0xB8uLL);
  memset(v131, 0, sizeof(v131));
  v16[5].Next = (_SLIST_ENTRY *)v131;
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
  }
  v17 = (*(_DWORD *)(a3 + 432) || (*(_WORD *)(a3 + 444) & 0x80FF) != 0)
     && *(_QWORD *)(a3 + 16)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 112LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 104LL) + 64LL));
  *((_BYTE *)&v16[6].Next + 8) = v17;
  v18 = *(_BYTE *)(a1 + 28) == 4
     && v97
     && (*(_WORD *)(a3 + 444) & 0x80FF) != 0
     && *(_QWORD *)(a3 + 16)
     && !v99
     && (*(_DWORD *)(a1 + 16) & 0x40000) == 0;
  *((_BYTE *)&v16[6].Next + 9) = v18;
  v19 = *(_BYTE *)(a1 + 28) == 4
     && *(_BYTE *)(a3 + 444)
     && (*(_DWORD *)(a3 + 184) & 0x80000) != 0
     && ((dword_1C0095350 & 0x200) != 0 || NtfsGetAttributeListSize(a1) <= qword_1C0095728);
  *((_BYTE *)&v16[6].Next + 10) = v19;
  v20 = *(_BYTE *)(a1 + 28);
  v21 = v20 == 4 && *(_DWORD *)(a3 + 436)
     || v20 == 3
     && (*(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 436)
      || *(_QWORD *)(a3 + 488) && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 184) >= 0);
  *((_BYTE *)&v16[6].Next + 12) = v21;
  v22 = Irp;
  *((_DWORD *)Irp + 6) = 0;
  v23 = a6;
  if ( (a6 & 4) == 0
    && *(_BYTE *)(a1 + 28) == 4
    && *(_DWORD *)(a3 + 436)
    && *(_BYTE *)(a3 + 444)
    && (*(_DWORD *)(a3 + 496) & 0x4000) == 0
    && (v22 == *(PIRP *)(a1 + 104) || *(_QWORD *)(*(_QWORD *)(a3 + 272) + 24LL)) )
  {
    if ( !*(_QWORD *)(a3 + 264) )
    {
      NtfsCreateInternalAttributeStream(a1, (__int64)&qword_1C0067370, 0LL);
      if ( !*(_DWORD *)(a3 + 192) && !*(_DWORD *)(*(_QWORD *)(a3 + 168) + 260LL) )
      {
        LOBYTE(v63) = 1;
        NtfsAddScbToFspClose(a1, a3, v63, 0, 0LL);
      }
    }
    v24 = v109;
    MemoryDescriptorList = NtfsLockFileRange(a1, a3, v109, v10);
    v23 = a6;
  }
  else
  {
    v24 = v109;
  }
  if ( *(_BYTE *)(a1 + 28) == 3 && (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
    v104 = 1073741877;
  else
    v104 = 0;
  *((_DWORD *)v22 + 12) = v104;
  v16->Next = (_SLIST_ENTRY *)v24;
  *((_DWORD *)&v16->Next + 2) = v10;
  v16[1].Next = (_SLIST_ENTRY *)v24;
  *((_QWORD *)&v16[1].Next + 1) = v24 + v10;
  while ( 2 )
  {
    v25 = *(_QWORD *)v108;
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
      v106 = v29;
      v101 = 0;
      LODWORD(Timeout) = v29;
      v113 = NtfsPrepareBuffers(a1, (_DWORD)v22, a3, (SIZE_T)Timeout, v23, (__int64)&v100, (__int64)v16);
      v98 = 1;
      Irp = (PIRP)v113;
      v30 = (signed __int64)v16[1].Next + v113;
      v109 = v30;
      v31 = *((_QWORD *)&v16[1].Next + 1);
      v114 = v31;
      if ( (*((_DWORD *)v22 + 4) & 2) != 0 )
      {
        v48 = HIDWORD(KeGetPcr()[1].LockArray);
        v124 = v48;
        if ( NtfsNumberProcessors == 56 )
          v49 = v48 % 0x38;
        else
          v49 = v48 % NtfsNumberProcessors;
        v32 = *(_QWORD *)v108;
        v50 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)v108 + 808LL) + 640LL * v49);
        if ( *(_DWORD *)(a3 + 240) == 128 && (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) == 0 )
        {
          if ( *(_BYTE *)(a1 + 28) == 4 )
            v50[6] += v100;
          else
            v50[3] += v100;
        }
        else if ( a3 != *(_QWORD *)(*(_QWORD *)v108 + 64LL) )
        {
          if ( *(_BYTE *)(a1 + 28) == 4 )
            v50[12] += v100;
          else
            v50[9] += v100;
        }
      }
      else
      {
        v32 = *(_QWORD *)v108;
      }
      if ( v97 )
        goto LABEL_119;
      if ( v30 < v31 )
      {
        if ( !v110 )
        {
          v127 = *((_QWORD *)v22 + 23);
          AssociatedIrp = IoMakeAssociatedIrpEx(
                            v22,
                            *(_QWORD *)(v127 + 40),
                            (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v32 + 224) + 76LL) + 1));
          v110 = AssociatedIrp;
          if ( !AssociatedIrp )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 796298LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796298LL);
          }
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
          NtfsPreProcessIo(a1, (__int64)v22, 1u);
        }
LABEL_119:
        v36 = *(_QWORD *)v108;
        goto LABEL_50;
      }
      if ( !v100 && !v110 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 48LL) & 3) != 0 )
        goto LABEL_119;
      IoGetIoPriorityHint(v22);
      v33 = *(_QWORD *)(a1 + 200);
      v34 = (void *)(*(_QWORD *)(v33 + 48) | 3LL);
      *(_QWORD *)(v33 + 48) = v34;
      v35 = *(struct _ERESOURCE **)(v33 + 40);
      if ( v35 )
        ExSetResourceOwnerPointerEx(v35, v34, 1u);
      v128 = KeGetCurrentThread();
      v36 = *(_QWORD *)v108;
      if ( (struct _KTHREAD *)qword_1C0095550 == v128 )
      {
        qword_1C0095550 = *(_QWORD *)(v33 + 48);
LABEL_49:
        v30 = v109;
        goto LABEL_50;
      }
      v129 = KeGetCurrentThread();
      v37 = *(_QWORD *)(*(_QWORD *)v108 + 5560LL);
      if ( *(struct _KTHREAD **)(v37 + 8) != v129 )
        goto LABEL_49;
      *(_QWORD *)(v37 + 8) = *(_QWORD *)(v33 + 48);
      v30 = v109;
LABEL_50:
      if ( !v100 )
      {
        if ( v30 < v31 )
          goto LABEL_73;
        if ( !v110 )
        {
          v97 = 1;
          goto LABEL_74;
        }
LABEL_54:
        v105 = 259;
        v38 = v107;
        goto LABEL_177;
      }
      NtfsMultipleAsync(a1, *(_QWORD *)(v36 + 224), a3, (_DWORD)v22, v100, (__int64)v16[5].Next);
      v101 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v51 = 0;
        v52 = v113;
        if ( *(_BYTE *)(a1 + 28) == 4 )
        {
          v51 = v113;
          v52 = 0;
        }
        FsRtlUpdateDiskCounters(v52, v51);
      }
      if ( !v97 )
      {
        if ( v30 < v31 )
          goto LABEL_73;
        goto LABEL_54;
      }
      v123 = 0LL;
      v116 = -1;
      v39 = IoGetIoPriorityHint(v22) < IoPriorityNormal;
      v40 = -1073741823;
      v123 = -100000000LL;
      if ( !v39 && byte_1C00957B0 )
      {
        v41 = 1;
        goto LABEL_58;
      }
      while ( 1 )
      {
        v41 = 0;
LABEL_58:
        v42 = (LARGE_INTEGER *)&v123;
        if ( !v41 )
          v42 = 0LL;
        if ( KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 200) + 8LL), Executive, 0, 0, v42) != 258 || !v41 )
          break;
        v130 = KeGetCurrentThread();
        v40 = NtfsPostBlackboxSlowIoRecord(a1, (_DWORD)v22, (_DWORD)v130, a3, (__int64)&v116);
      }
      if ( v40 >= 0 )
        NtfsPostRemoveBlackboxRecord(v116);
      KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
      if ( (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 && v100 == 1 )
      {
        v59 = v16[5].Next->Next;
        if ( (_DWORD)v59 )
        {
          NtfsRestoreMdl(a1, *((_QWORD *)v22 + 1), v59);
          v98 = 0;
        }
      }
      v43 = *((_DWORD *)v22 + 12);
      if ( (unsigned int)(v43 + 1073741662) > 1
        && (unsigned int)(v43 + 1073741806) > 2
        && v43 != -2147483626
        && v43 != -1073741643 )
      {
        break;
      }
      v60 = (struct _KTHREAD *)*((_QWORD *)v22 + 19);
      if ( v60 && IoGetDeviceToVerify(v60) )
        v61 = (struct _KTHREAD *)*((_QWORD *)v22 + 19);
      else
        v61 = KeGetCurrentThread();
      IoSetDeviceToVerify(v61, 0LL);
      v43 = *((_DWORD *)v22 + 12);
      if ( v43 != -2147483626 )
        break;
      v25 = *(_QWORD *)v108;
      if ( (int)NtfsPerformVerifyOperation(a1, v108[0]) < 0 )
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
      *((_DWORD *)v22 + 12) = v104;
      v62 = *((_DWORD *)&v16[4].Next + 2);
      HIDWORD(v16[4].Next) = v62;
      if ( *(_BYTE *)(a1 + 28) == 4 && *(PIRP *)(a1 + 104) == v22 && !v62 && *((_BYTE *)&v16[6].Next + 12) )
        *((_BYTE *)&v16[6].Next + 13) = 0;
      v23 = a6;
    }
    if ( (v43 <= -1 || (unsigned int)(v43 - 1073741834) <= 1)
      && (*(_BYTE *)(a1 + 28) != 4 || v22 == *(PIRP *)(a1 + 104)) )
    {
      NtfsFixDataError(a1, a3, (__int64)v22, (__int64)v16[1].Next, v113, v111, a6);
    }
    v30 = v109;
    v31 = v114;
LABEL_73:
    if ( !v97 )
      goto LABEL_107;
LABEL_74:
    if ( *((int *)v22 + 12) >= 0 )
    {
      if ( *((_BYTE *)&v16[6].Next + 12) )
      {
        v53 = NtfsFinishBuffers(a1, v22, (char *)a3, (signed __int64)v16[1].Next, v113, v100, (__int64)v16);
        if ( v53 < 0 )
          *((_DWORD *)v22 + 12) = v53;
      }
      v45 = *((_DWORD *)v22 + 12);
      if ( v45 >= 0 && v30 < v31 )
      {
        if ( v103 )
        {
          *((_DWORD *)v22 + 12) = v117;
          IoSetMasterIrpStatus(v22, (unsigned int)v45);
        }
        else
        {
          v103 = 1;
          v117 = v45;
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
    v38 = v107;
    if ( *(_BYTE *)(a1 + 28) == 3
      && !NtfsVerifyAndRevertUsaBlock(a1, a3, (__int64)v22, 0LL, 0, v107, (__int64)v16[1].Next) )
    {
      NtfsFixDataError(a1, a3, (__int64)v22, (__int64)v16[1].Next, v38, v111, a6);
    }
  }
  else
  {
    v38 = v107;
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
  v105 = *((_DWORD *)v22 + 12);
LABEL_177:
  if ( v110 )
  {
    v88 = v104;
    if ( NtfsStatusDebugFlags )
    {
      v89 = v104 < 0;
      if ( !v104 )
        goto LABEL_290;
      if ( v104 != 294
        && (unsigned int)(v104 - 298) > 1
        && (unsigned int)v104 < 0xFFFFFFED
        && v104 != -1073741608
        && v104 != -1073741802
        && (unsigned int)(v104 + 2147483643) > 1
        && v104 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v104, 796796LL);
      }
    }
    v89 = v88 < 0;
LABEL_290:
    v90 = !v89;
    LOBYTE(Next) = 1;
    v91 = v88;
    v92 = v110;
    NtfsExtendedCompleteRequestInternal(0LL, v110, v91, Next, v90);
    if ( a1 && *(_QWORD *)(a1 + 104) == v92 )
      *(_QWORD *)(a1 + 104) = 0LL;
  }
  if ( v97 )
  {
    if ( v100 == 1 )
    {
      if ( v98 )
      {
        if ( (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 )
        {
          v93 = v16[5].Next->Next;
          if ( (_DWORD)v93 )
            NtfsRestoreMdl(a1, *((_QWORD *)v22 + 1), v93);
        }
      }
    }
  }
  if ( MemoryDescriptorList )
    NtfsFreeMdl(MemoryDescriptorList);
  if ( !v99 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  if ( v105 != 259 )
  {
    if ( a1 )
      v68 = *(_QWORD *)(a1 + 96);
    else
      v68 = *(_QWORD *)(*((_QWORD *)v22 + 23) + 40LL) + 336LL;
    v69 = v118;
    if ( v16[3].Next )
    {
      *(_DWORD *)(*((_QWORD *)v22 + 1) + 40LL) = *((_DWORD *)&v16[2].Next + 2);
      v75 = v69[2].Next;
      v76 = *((_QWORD *)v22 + 1);
      if ( v76 )
      {
        v77 = 0LL;
        if ( v76 == qword_1C0095610 )
        {
          v77 = &qword_1C0095608;
        }
        else if ( v76 == qword_1C0095628 )
        {
          v77 = &qword_1C0095620;
        }
        else if ( v76 == qword_1C0095640 )
        {
          v77 = &qword_1C0095638;
        }
        else if ( v76 == qword_1C0095658 )
        {
          v77 = &qword_1C0095650;
        }
        else
        {
          v78 = *(_QWORD *)(v68 + 5560);
          if ( v76 == *(_QWORD *)(v78 + 136) )
            v77 = (__int64 *)(v78 + 128);
        }
        if ( !v77 )
        {
          if ( (*(_BYTE *)(v76 + 10) & 1) != 0 )
            MmUnmapLockedPages(*(PVOID *)(v76 + 24), *((PMDL *)v22 + 1));
          IoFreeMdl((PMDL)v76);
        }
      }
      if ( !v75 )
        goto LABEL_217;
      if ( v75 == (_SLIST_ENTRY *)qword_1C0095608
        || v75 == (_SLIST_ENTRY *)qword_1C0095620
        || v75 == (_SLIST_ENTRY *)qword_1C0095650 )
      {
        if ( !--dword_1C00955C8 )
          _InterlockedExchange64(&qword_1C0095550, 0LL);
        goto LABEL_217;
      }
      v79 = *(_QWORD *)(v68 + 5560);
      if ( v75 == *(_SLIST_ENTRY **)(v79 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v79 + 8), 0LL);
        goto LABEL_217;
      }
      v80 = v75;
    }
    else
    {
      v70 = (__int64)v118[2].Next;
      if ( !v70 || NtfsFreeReservedBuffer(v68, v70) )
        goto LABEL_217;
      v80 = v94;
    }
    ExFreePoolWithTag(v80, 0);
LABEL_217:
    v71 = v16[3].Next;
    if ( v71 )
    {
      *((_QWORD *)v22 + 1) = v71;
      *((_QWORD *)v22 + 14) = *((_QWORD *)&v16[3].Next + 1);
    }
    v72 = v16[6].Next;
    if ( v72 )
      NtfsDeleteMdlAndBuffer(v68, 0LL, v72);
    v16[3].Next = 0LL;
    *((_QWORD *)&v16[3].Next + 1) = 0LL;
    v16[2].Next = 0LL;
    v16[6].Next = 0LL;
    *((_DWORD *)&v16[2].Next + 2) = 0;
    if ( *((_DWORD *)&v16[5].Next + 2) != 8 )
      ExFreePoolWithTag(v16[5].Next, 0);
    if ( ((__int64)v16[7].Next & 3) != 0 )
      NtfsReleaseRangeInternal((int *)&v16[7]);
    if ( v102 )
      NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, (__int64)v16);
  }
  if ( v97 && v105 >= 0 )
    *((_QWORD *)v22 + 7) = v38;
  v64 = v105;
  if ( NtfsStatusDebugFlags
    && v105
    && v105 != 294
    && v105 != 259
    && (unsigned int)(v105 - 298) > 1
    && (unsigned int)v105 < 0xFFFFFFED
    && v105 != -1073741802
    && (unsigned int)(v105 + 2147483643) > 1
    && v105 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v105, 796934LL);
  }
  return v64;
}
