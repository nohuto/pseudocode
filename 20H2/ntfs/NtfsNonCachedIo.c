/*
 * XREFs of NtfsNonCachedIo @ 0x1C0010770
 * Callers:
 *     NtfsWriteBytes @ 0x1C0006D34 (NtfsWriteBytes.c)
 *     NtfsNonCachedUsaWrite @ 0x1C000D848 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonRead @ 0x1C000E060 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0017D50 (NtfsCommonWrite.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0046BEC (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C021F5A8 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsLockFileRange @ 0x1C0009FA4 (NtfsLockFileRange.c)
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C000BB2C (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C000CD70 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsPrepareBuffers @ 0x1C0011C40 (NtfsPrepareBuffers.c)
 *     NtfsMultipleAsync @ 0x1C0012070 (NtfsMultipleAsync.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00122A0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0022DDC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0023FE8 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0024098 (NtfsFreeReservedBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C0024764 (NtfsReleaseRangeInternal.c)
 *     NtfsWaitOnIo @ 0x1C0025828 (NtfsWaitOnIo.c)
 *     NtfsFinishBuffers @ 0x1C002618C (NtfsFinishBuffers.c)
 *     NtfsPreProcessIo @ 0x1C0027B44 (NtfsPreProcessIo.c)
 *     NtfsFixDataError @ 0x1C00286B0 (NtfsFixDataError.c)
 *     NtfsFreeMdl @ 0x1C0028A30 (NtfsFreeMdl.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_qqD @ 0x1C00426B4 (WPP_SF_qqD.c)
 *     NtfsReassignResourceOwner @ 0x1C0047F54 (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C00480D0 (NtfsRestoreMdl.c)
 *     NtfsPostBlackboxSlowIoRecord @ 0x1C004D430 (NtfsPostBlackboxSlowIoRecord.c)
 *     NtfsPostRemoveBlackboxRecord @ 0x1C004D6DC (NtfsPostRemoveBlackboxRecord.c)
 *     NtfsGetAttributeListSize @ 0x1C00FDF10 (NtfsGetAttributeListSize.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     LfsCheckWriteThroughIo @ 0x1C011C134 (LfsCheckWriteThroughIo.c)
 *     NtfsAddScbToFspClose @ 0x1C014C428 (NtfsAddScbToFspClose.c)
 *     NtfsPerformVerifyOperation @ 0x1C0281EA0 (NtfsPerformVerifyOperation.c)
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
  struct _KTHREAD *v59; // rcx
  struct _KTHREAD *v60; // rcx
  int v61; // eax
  int v62; // r8d
  unsigned int v63; // ebx
  __int64 v65; // r9
  const CLFS_LSN *v66; // rcx
  __int64 v67; // r15
  PSLIST_ENTRY v68; // r8
  _SLIST_ENTRY *v69; // r8
  _SLIST_ENTRY *v70; // rax
  _SLIST_ENTRY *v71; // r8
  char v72; // al
  int v73; // edx
  _SLIST_ENTRY *v74; // rsi
  __int64 v75; // rdi
  __int64 *v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rcx
  _SLIST_ENTRY *v79; // rcx
  struct _KTHREAD *v80; // r13
  char v81; // al
  struct _KTHREAD *v82; // rcx
  PEPROCESS ThreadProcess; // rax
  struct _KTHREAD *v84; // rcx
  BOOLEAN IsSystemThread; // al
  struct _KTHREAD *CurrentThread; // rcx
  int v87; // esi
  bool v88; // sf
  int v89; // eax
  int v90; // r8d
  unsigned __int64 v91; // rsi
  _SLIST_ENTRY *v92; // r8
  char v93; // [rsp+0h] [rbp-C0h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+A0h] [rbp-20h]
  __int64 v95; // [rsp+A8h] [rbp-18h]
  char v96; // [rsp+C0h] [rbp+0h]
  char v97; // [rsp+C1h] [rbp+1h]
  bool v98; // [rsp+C2h] [rbp+2h]
  unsigned int v99; // [rsp+C4h] [rbp+4h] BYREF
  char v100; // [rsp+C8h] [rbp+8h]
  char v101; // [rsp+C9h] [rbp+9h]
  char v102; // [rsp+CAh] [rbp+Ah]
  int v103; // [rsp+CCh] [rbp+Ch]
  int v104; // [rsp+D0h] [rbp+10h]
  unsigned int v105; // [rsp+D8h] [rbp+18h]
  unsigned int v106; // [rsp+E0h] [rbp+20h]
  int v107[2]; // [rsp+E8h] [rbp+28h]
  unsigned __int64 v108; // [rsp+F0h] [rbp+30h]
  unsigned __int64 v109; // [rsp+F8h] [rbp+38h]
  int v110; // [rsp+100h] [rbp+40h]
  PSLIST_ENTRY v111; // [rsp+108h] [rbp+48h]
  unsigned int v112; // [rsp+110h] [rbp+50h]
  signed __int64 v113; // [rsp+118h] [rbp+58h]
  PIRP v114; // [rsp+120h] [rbp+60h]
  unsigned int v115; // [rsp+128h] [rbp+68h] BYREF
  int v116; // [rsp+12Ch] [rbp+6Ch]
  PSLIST_ENTRY v117; // [rsp+130h] [rbp+70h]
  __int64 v118; // [rsp+138h] [rbp+78h]
  PMDL MemoryDescriptorList; // [rsp+140h] [rbp+80h]
  PIRP Irp; // [rsp+148h] [rbp+88h]
  __int64 v121; // [rsp+150h] [rbp+90h]
  __int64 v122; // [rsp+158h] [rbp+98h] BYREF
  unsigned int v123; // [rsp+160h] [rbp+A0h]
  __int64 v124; // [rsp+168h] [rbp+A8h]
  __int64 v125; // [rsp+170h] [rbp+B0h]
  __int64 v126; // [rsp+178h] [rbp+B8h]
  struct _KTHREAD *v127; // [rsp+180h] [rbp+C0h]
  struct _KTHREAD *v128; // [rsp+188h] [rbp+C8h]
  struct _KTHREAD *v129; // [rsp+190h] [rbp+D0h]
  _OWORD v130[8]; // [rsp+1A0h] [rbp+E0h] BYREF

  v108 = a4;
  v8 = a2;
  Irp = a2;
  v118 = a1;
  v114 = a2;
  v124 = a3;
  v10 = a5;
  v105 = a5;
  v99 = 0;
  v104 = 0;
  MemoryDescriptorList = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  *(_QWORD *)v107 = v11;
  v125 = v11;
  v109 = 0LL;
  v97 = 0;
  v101 = 0;
  v100 = 0;
  LOBYTE(v110) = 0;
  v12 = *(_QWORD *)(a1 + 184);
  v98 = v12 && (*(_QWORD *)(v12 + 32) != -1LL || *(_QWORD *)(v12 + 72) != -1LL);
  v103 = 0;
  v102 = 0;
  v116 = 0;
  v106 = a5;
  v96 = *(_BYTE *)(a1 + 12) & 1;
  if ( !NtfsDiskAccountingEnabled )
    goto LABEL_4;
  v80 = 0LL;
  LODWORD(v111) = 0;
  LODWORD(v113) = 0;
  v117 = 0LL;
  v121 = 0LL;
  v81 = *(_BYTE *)(a1 + 28);
  if ( v81 != 3 )
  {
    if ( v81 != 4 )
      goto LABEL_258;
    LODWORD(v113) = 1;
    v121 = a5;
    if ( a1 == *(_QWORD *)(a1 + 136) && *(_BYTE *)IoGetTopLevelIrp() )
    {
      v84 = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
      if ( v84 && !IoIsSystemThread(v84) )
      {
        v80 = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
        goto LABEL_258;
      }
    }
    else if ( *((_QWORD *)IoGetTopLevelIrp() + 3) != 3LL )
    {
      goto LABEL_258;
    }
    goto LABEL_273;
  }
  LODWORD(v111) = 1;
  v117 = (PSLIST_ENTRY)a5;
  v82 = (struct _KTHREAD *)*((_QWORD *)a2 + 19);
  if ( !v82 || IoIsSystemThread(v82) )
  {
    IsSystemThread = IoIsSystemThread(KeGetCurrentThread());
    CurrentThread = KeGetCurrentThread();
    if ( !IsSystemThread )
    {
      v80 = CurrentThread;
      goto LABEL_274;
    }
    if ( !IoIsSystemThread(CurrentThread) || a1 != *(_QWORD *)(a1 + 136) || !*(_BYTE *)IoGetTopLevelIrp() )
      goto LABEL_274;
LABEL_273:
    v80 = KeGetCurrentThread();
LABEL_274:
    v10 = v105;
    goto LABEL_258;
  }
  v80 = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
LABEL_258:
  if ( v80 )
  {
    ThreadProcess = PsGetThreadProcess(v80);
    PsUpdateDiskCounters(ThreadProcess, v117, v121, (unsigned int)v111, v113, 0);
  }
  v11 = *(_QWORD *)v107;
LABEL_4:
  if ( *(_BYTE *)(a1 + 28) == 4 )
  {
    v65 = *(_QWORD *)(a3 + 176);
    if ( a3 == *(_QWORD *)(v65 + 72)
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LODWORD(v95) = v10;
      WPP_SF_qqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids, v65, a4);
    }
    if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
    {
      LOBYTE(a2) = 8;
      v110 = (int)a2;
      if ( (dword_1C0096350 & 0x200000) != 0 )
      {
        LOBYTE(v110) = 12;
      }
      else if ( a3 == *(_QWORD *)(v11 + 64) && (*(_DWORD *)(v11 + 4) & 0x1000) != 0 )
      {
        v72 = LfsCheckWriteThroughIo(*(_QWORD *)(v11 + 232));
        v73 = (unsigned __int8)v73;
        if ( v72 )
          v73 = 12;
        v110 = v73;
      }
    }
    v66 = *(const CLFS_LSN **)(*(_QWORD *)(a3 + 168) + 320LL);
    if ( v66 && ((v66->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v66 + 15)) )
      *(_DWORD *)(a1 + 12) |= 0x1000000u;
  }
  if ( v96 )
  {
    v16 = (PSLIST_ENTRY)&v93;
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
    v101 = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = v16;
    v10 = v105;
  }
  v111 = v16;
  v117 = v16;
  memset(v16, 0, 0xB8uLL);
  memset(v130, 0, sizeof(v130));
  v16[5].Next = (_SLIST_ENTRY *)v130;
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
     && v96
     && (*(_WORD *)(a3 + 444) & 0x80FF) != 0
     && *(_QWORD *)(a3 + 16)
     && !v98
     && (*(_DWORD *)(a1 + 16) & 0x40000) == 0;
  *((_BYTE *)&v16[6].Next + 9) = v18;
  v19 = *(_BYTE *)(a1 + 28) == 4
     && *(_BYTE *)(a3 + 444)
     && (*(_DWORD *)(a3 + 184) & 0x80000) != 0
     && ((dword_1C0096350 & 0x200) != 0 || NtfsGetAttributeListSize(a1) <= qword_1C0096728);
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
      NtfsCreateInternalAttributeStream(a1, (__int64)&qword_1C00680D0, 0LL);
      if ( !*(_DWORD *)(a3 + 192) && !*(_DWORD *)(*(_QWORD *)(a3 + 168) + 260LL) )
      {
        LOBYTE(v62) = 1;
        NtfsAddScbToFspClose(a1, a3, v62, 0, 0LL);
      }
    }
    v24 = v108;
    MemoryDescriptorList = NtfsLockFileRange(a1, a3, v108, v10);
    v23 = a6;
  }
  else
  {
    v24 = v108;
  }
  if ( *(_BYTE *)(a1 + 28) == 3 && (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
    v103 = 1073741877;
  else
    v103 = 0;
  *((_DWORD *)v22 + 12) = v103;
  v16->Next = (_SLIST_ENTRY *)v24;
  *((_DWORD *)&v16->Next + 2) = v10;
  v16[1].Next = (_SLIST_ENTRY *)v24;
  *((_QWORD *)&v16[1].Next + 1) = v24 + v10;
  while ( 2 )
  {
    v25 = *(_QWORD *)v107;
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
      v105 = v29;
      v100 = 0;
      LODWORD(Timeout) = v29;
      v112 = NtfsPrepareBuffers(a1, (_DWORD)v22, a3, (SIZE_T)Timeout, v23, (__int64)&v99, (__int64)v16);
      v97 = 1;
      Irp = (PIRP)v112;
      v30 = (signed __int64)v16[1].Next + v112;
      v108 = v30;
      v31 = *((_QWORD *)&v16[1].Next + 1);
      v113 = v31;
      if ( (*((_DWORD *)v22 + 4) & 2) != 0 )
      {
        v48 = HIDWORD(KeGetPcr()[1].LockArray);
        v123 = v48;
        if ( NtfsNumberProcessors == 56 )
          v49 = v48 % 0x38;
        else
          v49 = v48 % NtfsNumberProcessors;
        v32 = *(_QWORD *)v107;
        v50 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)v107 + 808LL) + 640LL * v49);
        if ( *(_DWORD *)(a3 + 240) == 128 && (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) == 0 )
        {
          if ( *(_BYTE *)(a1 + 28) == 4 )
            v50[6] += v99;
          else
            v50[3] += v99;
        }
        else if ( a3 != *(_QWORD *)(*(_QWORD *)v107 + 64LL) )
        {
          if ( *(_BYTE *)(a1 + 28) == 4 )
            v50[12] += v99;
          else
            v50[9] += v99;
        }
      }
      else
      {
        v32 = *(_QWORD *)v107;
      }
      if ( v96 )
        goto LABEL_119;
      if ( v30 < v31 )
      {
        if ( !v109 )
        {
          v126 = *((_QWORD *)v22 + 23);
          AssociatedIrp = IoMakeAssociatedIrpEx(
                            v22,
                            *(_QWORD *)(v126 + 40),
                            (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v32 + 224) + 76LL) + 1));
          v109 = AssociatedIrp;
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
          NtfsPreProcessIo(a1, v22, 1LL);
        }
LABEL_119:
        v36 = *(_QWORD *)v107;
        goto LABEL_50;
      }
      if ( !v99 && !v109 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 48LL) & 3) != 0 )
        goto LABEL_119;
      IoGetIoPriorityHint(v22);
      v33 = *(_QWORD *)(a1 + 200);
      v34 = (void *)(*(_QWORD *)(v33 + 48) | 3LL);
      *(_QWORD *)(v33 + 48) = v34;
      v35 = *(struct _ERESOURCE **)(v33 + 40);
      if ( v35 )
        ExSetResourceOwnerPointerEx(v35, v34, 1u);
      v127 = KeGetCurrentThread();
      v36 = *(_QWORD *)v107;
      if ( (struct _KTHREAD *)qword_1C0096550 == v127 )
      {
        qword_1C0096550 = *(_QWORD *)(v33 + 48);
LABEL_49:
        v30 = v108;
        goto LABEL_50;
      }
      v128 = KeGetCurrentThread();
      v37 = *(_QWORD *)(*(_QWORD *)v107 + 5560LL);
      if ( *(struct _KTHREAD **)(v37 + 8) != v128 )
        goto LABEL_49;
      *(_QWORD *)(v37 + 8) = *(_QWORD *)(v33 + 48);
      v30 = v108;
LABEL_50:
      if ( !v99 )
      {
        if ( v30 < v31 )
          goto LABEL_73;
        if ( !v109 )
        {
          v96 = 1;
          goto LABEL_74;
        }
LABEL_54:
        v104 = 259;
        v38 = v106;
        goto LABEL_177;
      }
      NtfsMultipleAsync(a1, *(_QWORD *)(v36 + 224), a3, (_DWORD)v22, v99, (__int64)v16[5].Next);
      v100 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v51 = 0;
        v52 = v112;
        if ( *(_BYTE *)(a1 + 28) == 4 )
        {
          v51 = v112;
          v52 = 0;
        }
        FsRtlUpdateDiskCounters(v52, v51);
      }
      if ( !v96 )
      {
        if ( v30 < v31 )
          goto LABEL_73;
        goto LABEL_54;
      }
      v122 = 0LL;
      v115 = -1;
      v39 = IoGetIoPriorityHint(v22) < IoPriorityNormal;
      v40 = -1073741823;
      v122 = -100000000LL;
      if ( !v39 && byte_1C00967B0 )
      {
        v41 = 1;
        goto LABEL_58;
      }
      while ( 1 )
      {
        v41 = 0;
LABEL_58:
        v42 = (LARGE_INTEGER *)&v122;
        if ( !v41 )
          v42 = 0LL;
        if ( KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 200) + 8LL), Executive, 0, 0, v42) != 258 || !v41 )
          break;
        v129 = KeGetCurrentThread();
        v40 = NtfsPostBlackboxSlowIoRecord(a1, (_DWORD)v22, (_DWORD)v129, a3, (__int64)&v115);
      }
      if ( v40 >= 0 )
        NtfsPostRemoveBlackboxRecord(v115);
      KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
      if ( (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 && v99 == 1 && v16[5].Next->Next )
      {
        NtfsRestoreMdl(a1, *((_QWORD *)v22 + 1));
        v97 = 0;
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
      v25 = *(_QWORD *)v107;
      if ( (int)NtfsPerformVerifyOperation(a1, v107[0]) < 0 )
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
      *((_DWORD *)v22 + 12) = v103;
      v61 = *((_DWORD *)&v16[4].Next + 2);
      HIDWORD(v16[4].Next) = v61;
      if ( *(_BYTE *)(a1 + 28) == 4 && *(PIRP *)(a1 + 104) == v22 && !v61 && *((_BYTE *)&v16[6].Next + 12) )
        *((_BYTE *)&v16[6].Next + 13) = 0;
      v23 = a6;
    }
    if ( (v43 <= -1 || (unsigned int)(v43 - 1073741834) <= 1)
      && (*(_BYTE *)(a1 + 28) != 4 || v22 == *(PIRP *)(a1 + 104)) )
    {
      NtfsFixDataError(a1, v112, v110, a6);
    }
    v30 = v108;
    v31 = v113;
LABEL_73:
    if ( !v96 )
      goto LABEL_107;
LABEL_74:
    if ( *((int *)v22 + 12) >= 0 )
    {
      if ( *((_BYTE *)&v16[6].Next + 12) )
      {
        v53 = NtfsFinishBuffers(a1, (_DWORD)v22, a3, v16[1].Next, v112, v99, (__int64)v16);
        if ( v53 < 0 )
          *((_DWORD *)v22 + 12) = v53;
      }
      v45 = *((_DWORD *)v22 + 12);
      if ( v45 >= 0 && v30 < v31 )
      {
        if ( v102 )
        {
          *((_DWORD *)v22 + 12) = v116;
          IoSetMasterIrpStatus(v22, (unsigned int)v45);
        }
        else
        {
          v102 = 1;
          v116 = v45;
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
    v38 = v106;
    if ( *(_BYTE *)(a1 + 28) == 3
      && !NtfsVerifyAndRevertUsaBlock(a1, a3, (__int64)v22, 0LL, 0, v106, (__int64)v16[1].Next) )
    {
      NtfsFixDataError(a1, v38, v110, a6);
    }
  }
  else
  {
    v38 = v106;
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
  v104 = *((_DWORD *)v22 + 12);
LABEL_177:
  if ( v109 )
  {
    v87 = v103;
    if ( NtfsStatusDebugFlags )
    {
      v88 = v103 < 0;
      if ( !v103 )
        goto LABEL_290;
      if ( v103 != 294
        && (unsigned int)(v103 - 298) > 1
        && (unsigned int)v103 < 0xFFFFFFED
        && v103 != -1073741608
        && v103 != -1073741802
        && (unsigned int)(v103 + 2147483643) > 1
        && v103 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v103, 796796LL);
      }
    }
    v88 = v87 < 0;
LABEL_290:
    v89 = !v88;
    LOBYTE(Next) = 1;
    v90 = v87;
    v91 = v109;
    NtfsExtendedCompleteRequestInternal(0LL, v109, v90, Next, v89);
    if ( a1 && *(_QWORD *)(a1 + 104) == v91 )
      *(_QWORD *)(a1 + 104) = 0LL;
  }
  if ( v96 && v99 == 1 && v97 && (**(_DWORD **)(a1 + 200) & 0xC000) == 0xC000 && v16[5].Next->Next )
    NtfsRestoreMdl(a1, *((_QWORD *)v22 + 1));
  if ( MemoryDescriptorList )
    NtfsFreeMdl(MemoryDescriptorList);
  if ( !v98 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  if ( v104 != 259 )
  {
    if ( a1 )
      v67 = *(_QWORD *)(a1 + 96);
    else
      v67 = *(_QWORD *)(*((_QWORD *)v22 + 23) + 40LL) + 336LL;
    v68 = v117;
    if ( v16[3].Next )
    {
      *(_DWORD *)(*((_QWORD *)v22 + 1) + 40LL) = *((_DWORD *)&v16[2].Next + 2);
      v74 = v68[2].Next;
      v75 = *((_QWORD *)v22 + 1);
      if ( v75 )
      {
        v76 = 0LL;
        if ( v75 == qword_1C0096610 )
        {
          v76 = &qword_1C0096608;
        }
        else if ( v75 == qword_1C0096628 )
        {
          v76 = &qword_1C0096620;
        }
        else if ( v75 == qword_1C0096640 )
        {
          v76 = &qword_1C0096638;
        }
        else if ( v75 == qword_1C0096658 )
        {
          v76 = &qword_1C0096650;
        }
        else
        {
          v77 = *(_QWORD *)(v67 + 5560);
          if ( v75 == *(_QWORD *)(v77 + 136) )
            v76 = (__int64 *)(v77 + 128);
        }
        if ( !v76 )
        {
          if ( (*(_BYTE *)(v75 + 10) & 1) != 0 )
            MmUnmapLockedPages(*(PVOID *)(v75 + 24), *((PMDL *)v22 + 1));
          IoFreeMdl((PMDL)v75);
        }
      }
      if ( !v74 )
        goto LABEL_217;
      if ( v74 == (_SLIST_ENTRY *)qword_1C0096608
        || v74 == (_SLIST_ENTRY *)qword_1C0096620
        || v74 == (_SLIST_ENTRY *)qword_1C0096650 )
      {
        if ( !--dword_1C00965C8 )
          _InterlockedExchange64(&qword_1C0096550, 0LL);
        goto LABEL_217;
      }
      v78 = *(_QWORD *)(v67 + 5560);
      if ( v74 == *(_SLIST_ENTRY **)(v78 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v78 + 8), 0LL);
        goto LABEL_217;
      }
      v79 = v74;
    }
    else
    {
      v69 = v117[2].Next;
      if ( !v69 || (unsigned __int8)NtfsFreeReservedBuffer(v67, v69) )
        goto LABEL_217;
      v79 = v92;
    }
    ExFreePoolWithTag(v79, 0);
LABEL_217:
    v70 = v16[3].Next;
    if ( v70 )
    {
      *((_QWORD *)v22 + 1) = v70;
      *((_QWORD *)v22 + 14) = *((_QWORD *)&v16[3].Next + 1);
    }
    v71 = v16[6].Next;
    if ( v71 )
      NtfsDeleteMdlAndBuffer(v67, 0LL, v71);
    v16[3].Next = 0LL;
    *((_QWORD *)&v16[3].Next + 1) = 0LL;
    v16[2].Next = 0LL;
    v16[6].Next = 0LL;
    *((_DWORD *)&v16[2].Next + 2) = 0;
    if ( *((_DWORD *)&v16[5].Next + 2) != 8 )
      ExFreePoolWithTag(v16[5].Next, 0);
    if ( ((__int64)v16[7].Next & 3) != 0 )
      NtfsReleaseRangeInternal(&v16[7]);
    if ( v101 )
      NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, (__int64)v16);
  }
  if ( v96 && v104 >= 0 )
    *((_QWORD *)v22 + 7) = v38;
  v63 = v104;
  if ( NtfsStatusDebugFlags
    && v104
    && v104 != 294
    && v104 != 259
    && (unsigned int)(v104 - 298) > 1
    && (unsigned int)v104 < 0xFFFFFFED
    && v104 != -1073741802
    && (unsigned int)(v104 + 2147483643) > 1
    && v104 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v104, 796934LL);
  }
  return v63;
}
