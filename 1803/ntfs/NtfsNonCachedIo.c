/*
 * XREFs of NtfsNonCachedIo @ 0x1C0007A10
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C0007330 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C0013ED8 (NtfsWriteBytes.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C003EC68 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C01C9AEC (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAddScbToFspClose @ 0x1C0001344 (NtfsAddScbToFspClose.c)
 *     NtfsFinishBuffers @ 0x1C00038E8 (NtfsFinishBuffers.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0005694 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000574C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C00057F0 (NtfsFreeReservedBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPrepareBuffers @ 0x1C0008AE0 (NtfsPrepareBuffers.c)
 *     NtfsMultipleAsync @ 0x1C0008E70 (NtfsMultipleAsync.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0008FC4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C0014460 (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0014A40 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C001C900 (NtfsReleaseRangeInternal.c)
 *     NtfsUpdateReadWriteDiskCounters @ 0x1C001F910 (NtfsUpdateReadWriteDiskCounters.c)
 *     NtfsPreProcessIo @ 0x1C0021A08 (NtfsPreProcessIo.c)
 *     NtfsLockFileRange @ 0x1C00228C4 (NtfsLockFileRange.c)
 *     NtfsFixDataError @ 0x1C00232C0 (NtfsFixDataError.c)
 *     NtfsWaitOnIo @ 0x1C002807C (NtfsWaitOnIo.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_qxD @ 0x1C003D1E4 (WPP_SF_qxD.c)
 *     NtfsReassignResourceOwner @ 0x1C003FDC4 (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C003FF10 (NtfsRestoreMdl.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     LfsCheckWriteThroughIo @ 0x1C01157F0 (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x1C02219E0 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsNonCachedIo(__int64 a1, PMDL *Irp, __int64 a3, LARGE_INTEGER *a4, unsigned int a5, int a6)
{
  unsigned int v10; // r14d
  _QWORD *v11; // rdx
  __int64 v12; // rax
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v14; // r12
  unsigned __int64 v15; // r14
  PSLIST_ENTRY v16; // rbx
  bool v17; // al
  bool v18; // al
  char v19; // al
  bool v20; // al
  int v21; // r11d
  _SLIST_ENTRY *v22; // r12
  _QWORD *v23; // r14
  __int64 v24; // r8
  _SLIST_ENTRY *Next; // r9
  int v26; // r10d
  int v27; // r8d
  __int64 v28; // rdx
  char *v29; // r12
  LARGE_INTEGER *v30; // r14
  __int64 v31; // r14
  struct _ERESOURCE *v32; // rcx
  __int64 v33; // rcx
  unsigned int v34; // r12d
  int v35; // ecx
  bool v36; // al
  int v37; // ecx
  int v38; // eax
  ULONG v39; // eax
  ULONG v40; // r8d
  int v41; // eax
  _SLIST_ENTRY *v42; // rax
  unsigned int v43; // eax
  __int64 AssociatedIrp; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r8
  struct _KTHREAD *v48; // rcx
  struct _KTHREAD *v49; // rcx
  int v50; // eax
  int v51; // ecx
  PMDL v52; // r14
  unsigned int v53; // ebx
  const CLFS_LSN *v55; // rcx
  __int64 v56; // r14
  PSLIST_ENTRY v57; // r8
  _SLIST_ENTRY *v58; // rsi
  PMDL v59; // rdi
  __int64 *v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  _SLIST_ENTRY *v63; // rcx
  struct _MDL *v64; // rax
  _SLIST_ENTRY *v65; // r8
  __int64 v66; // r8
  struct _MDL *v67; // rdi
  int v68; // edi
  bool v69; // sf
  __int64 v70; // r8
  __int64 v71; // rdi
  _SLIST_ENTRY *v73; // r8
  char v74; // [rsp+0h] [rbp-C0h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+A0h] [rbp-20h]
  __int64 v76; // [rsp+A8h] [rbp-18h]
  char v77; // [rsp+C0h] [rbp+0h]
  char v78; // [rsp+C1h] [rbp+1h]
  char v79; // [rsp+C2h] [rbp+2h]
  bool v80; // [rsp+C3h] [rbp+3h]
  char v81; // [rsp+C4h] [rbp+4h]
  char v82; // [rsp+C5h] [rbp+5h]
  unsigned int v83; // [rsp+C8h] [rbp+8h] BYREF
  char v84; // [rsp+CCh] [rbp+Ch]
  int v85; // [rsp+D0h] [rbp+10h]
  int v86; // [rsp+D4h] [rbp+14h]
  unsigned int v87; // [rsp+D8h] [rbp+18h]
  __int64 v88; // [rsp+E0h] [rbp+20h]
  LARGE_INTEGER *v89; // [rsp+E8h] [rbp+28h]
  _QWORD *v90; // [rsp+F0h] [rbp+30h]
  int v91; // [rsp+F8h] [rbp+38h]
  ULONG v92; // [rsp+100h] [rbp+40h]
  PSLIST_ENTRY v93; // [rsp+108h] [rbp+48h]
  PIRP Irpa; // [rsp+110h] [rbp+50h]
  PMDL MemoryDescriptorList; // [rsp+118h] [rbp+58h]
  __int64 v96; // [rsp+120h] [rbp+60h]
  int v97; // [rsp+128h] [rbp+68h]
  PSLIST_ENTRY v98; // [rsp+130h] [rbp+70h]
  unsigned int v99; // [rsp+138h] [rbp+78h]
  __int64 v100; // [rsp+140h] [rbp+80h]
  _QWORD *v101; // [rsp+148h] [rbp+88h]
  PMDL v102; // [rsp+150h] [rbp+90h]
  struct _KTHREAD *CurrentThread; // [rsp+158h] [rbp+98h]
  struct _KTHREAD *v104; // [rsp+160h] [rbp+A0h]
  _DWORD v105[32]; // [rsp+170h] [rbp+B0h] BYREF

  v89 = a4;
  v96 = a1;
  Irpa = (PIRP)Irp;
  v10 = a5;
  v91 = a5;
  v83 = 0;
  v86 = 0;
  MemoryDescriptorList = 0LL;
  v11 = *(_QWORD **)(*(_QWORD *)(a3 + 168) + 88LL);
  v90 = v11;
  v101 = v11;
  v88 = 0LL;
  v79 = 0;
  v82 = 0;
  v81 = 0;
  v78 = 0;
  v12 = *(_QWORD *)(a1 + 152);
  v80 = v12 && (*(_QWORD *)(v12 + 32) != -1LL || *(_QWORD *)(v12 + 72) != -1LL);
  v84 = 0;
  v87 = a5;
  v77 = *(_BYTE *)(a1 + 8) & 1;
  if ( NtfsDiskAccountingEnabled )
  {
    NtfsUpdateReadWriteDiskCounters(a1, Irp, a5);
    v11 = v90;
  }
  if ( *(_BYTE *)(a1 + 28) == 4 )
  {
    if ( a3 == *(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL)
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      LODWORD(v76) = a5;
      Timeout = a4;
      WPP_SF_qxD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_d4c8facd6b5e36184a58bc06ab6dce88_Traceguids);
      v11 = v90;
    }
    if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
    {
      v78 = 8;
      if ( (dword_1C0087210 & 0x200000) != 0
        || a3 == v11[8] && (*((_DWORD *)v11 + 1) & 0x1000) != 0 && (unsigned __int8)LfsCheckWriteThroughIo(v11[28]) )
      {
        v78 = 12;
      }
    }
    v55 = *(const CLFS_LSN **)(*(_QWORD *)(a3 + 168) + 304LL);
    if ( v55 && ((v55->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v55 + 14)) )
      *(_DWORD *)(a1 + 8) |= 0x1000000u;
  }
  if ( v77 )
  {
    v16 = (PSLIST_ENTRY)&v74;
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
    v82 = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = v16;
    v10 = v91;
  }
  v93 = v16;
  v98 = v16;
  memset(v16, 0, 0xB8uLL);
  memset(v105, 0, sizeof(v105));
  v16[5].Next = (_SLIST_ENTRY *)v105;
  *((_DWORD *)&v16[5].Next + 2) = 8;
  if ( (a6 & 6) == 0
    && *(_DWORD *)(a3 + 240) == 128
    && (*(_WORD *)(a3 + 444) & 0x4000) != 0
    && !*(_QWORD *)(a3 + 488)
    && *(_QWORD *)(a3 + 592) != -1LL )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 795953LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 795953LL);
  }
  v17 = ((*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a3 + 432))
     && *(_QWORD *)(a3 + 16)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 104LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL) + 64LL));
  *((_BYTE *)&v16[6].Next + 8) = v17;
  v18 = *(_BYTE *)(a1 + 28) == 4
     && v77
     && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
     && *(_QWORD *)(a3 + 16)
     && !v80
     && (*(_DWORD *)(a1 + 12) & 0x40000) == 0;
  *((_BYTE *)&v16[6].Next + 9) = v18;
  v19 = *(_BYTE *)(a1 + 28);
  v20 = v19 == 4 && *(_DWORD *)(a3 + 436)
     || v19 == 3
     && (*(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 436)
      || *(_QWORD *)(a3 + 488) && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 184) >= 0);
  *((_BYTE *)&v16[6].Next + 11) = v20;
  *((_DWORD *)Irp + 6) = 0;
  v21 = a6;
  if ( (a6 & 4) == 0
    && *(_BYTE *)(a1 + 28) == 4
    && *(_DWORD *)(a3 + 436)
    && *(_BYTE *)(a3 + 444)
    && (*(_DWORD *)(a3 + 496) & 0x4000) == 0
    && (Irp == *(PMDL **)(a1 + 72) || *(_QWORD *)(*(_QWORD *)(a3 + 272) + 24LL)) )
  {
    if ( !*(_QWORD *)(a3 + 264) )
    {
      NtfsCreateInternalAttributeStream(a1, a3, 0, 0, (__int64)&unk_1C005C480, 0LL);
      if ( !*(_DWORD *)(a3 + 192) && !*(_DWORD *)(*(_QWORD *)(a3 + 168) + 252LL) )
      {
        NtfsAcquireExclusiveScbEx(a1, a3, 0);
        NtfsAddScbToFspClose(a1, a3, 1, 0);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0LL);
      }
    }
    v22 = (_SLIST_ENTRY *)v89;
    MemoryDescriptorList = (PMDL)NtfsLockFileRange(a1, a3, v89, v10);
    v21 = a6;
  }
  else
  {
    v22 = (_SLIST_ENTRY *)v89;
  }
  if ( *(_BYTE *)(a1 + 28) == 3 && (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
    v85 = 1073741877;
  else
    v85 = 0;
  *((_DWORD *)Irp + 12) = v85;
  v16->Next = v22;
  *((_DWORD *)&v16->Next + 2) = v10;
  v16[1].Next = v22;
  *((_QWORD *)&v16[1].Next + 1) = (char *)v22 + v10;
LABEL_34:
  v23 = v90;
  while ( 1 )
  {
    v24 = *((_QWORD *)&v16[1].Next + 1);
    Next = v16[1].Next;
    if ( v24 <= (__int64)Next )
      goto LABEL_69;
    v26 = *((_DWORD *)v23 + 1182);
    if ( v24 - (__int64)Next > 0x100000000LL - (unsigned int)(2 * v26) )
      v27 = -2 * v26;
    else
      v27 = v24 - (_DWORD)Next;
    v91 = v27;
    v81 = 0;
    LODWORD(Timeout) = v27;
    v92 = NtfsPrepareBuffers(a1, (_DWORD)Irp, a3, (SIZE_T)Timeout, v21, (__int64)&v83, (__int64)v16);
    v79 = 1;
    v100 = v92;
    v29 = (char *)v16[1].Next + v92;
    v30 = (LARGE_INTEGER *)*((_QWORD *)&v16[1].Next + 1);
    v89 = v30;
    if ( ((_DWORD)Irp[2] & 2) != 0 )
    {
      v99 = HIDWORD(KeGetPcr()[1].LockArray);
      v28 = v90[99] + 640LL * (v99 % NtfsNumberProcessors);
      if ( *(_DWORD *)(a3 + 240) == 128 && (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) == 0 )
      {
        if ( *(_BYTE *)(a1 + 28) == 4 )
          *(_QWORD *)(v28 + 48) += v83;
        else
          *(_QWORD *)(v28 + 24) += v83;
      }
      else if ( a3 != v90[8] )
      {
        if ( *(_BYTE *)(a1 + 28) == 4 )
          *(_QWORD *)(v28 + 96) += v83;
        else
          *(_QWORD *)(v28 + 72) += v83;
      }
    }
    if ( !v77 )
    {
      if ( (__int64)v29 < (__int64)v30 )
      {
        if ( !v88 )
        {
          v102 = Irp[23];
          AssociatedIrp = IoMakeAssociatedIrpEx(
                            Irp,
                            *(_QWORD *)&v102->ByteCount,
                            (unsigned __int8)(*(_BYTE *)(v90[27] + 76LL) + 1));
          v88 = AssociatedIrp;
          if ( !AssociatedIrp )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 796240LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796240LL);
          }
          v45 = AssociatedIrp;
          v46 = *(_QWORD *)(AssociatedIrp + 184) - 72LL;
          *(_QWORD *)(v46 + 56) = NtfsAssociatedIrpCompletionRoutine;
          *(_QWORD *)(v46 + 64) = 0LL;
          *(_BYTE *)(v46 + 3) = 0;
          *(_BYTE *)(v46 + 3) = 64;
          *(_BYTE *)(v46 + 3) = -64;
          *(_BYTE *)(v46 + 3) = -32;
          --*(_BYTE *)(v45 + 67);
          *(_QWORD *)(v45 + 184) -= 72LL;
          NtfsPreProcessIo(a1, Irp, 1LL);
        }
      }
      else if ( (v83 || v88) && (*(_BYTE *)(*(_QWORD *)(a1 + 168) + 48LL) & 3) == 0 )
      {
        IoGetIoPriorityHint((PIRP)Irp);
        v31 = *(_QWORD *)(a1 + 168);
        v28 = *(_QWORD *)(v31 + 48) | 3LL;
        *(_QWORD *)(v31 + 48) = v28;
        v32 = *(struct _ERESOURCE **)(v31 + 40);
        if ( v32 )
          ExSetResourceOwnerPointerEx(v32, (PVOID)v28, 1u);
        CurrentThread = KeGetCurrentThread();
        if ( (struct _KTHREAD *)qword_1C0087410 == CurrentThread )
        {
          qword_1C0087410 = *(_QWORD *)(v31 + 48);
        }
        else
        {
          v104 = KeGetCurrentThread();
          v33 = v90[649];
          if ( *(struct _KTHREAD **)(v33 + 8) == v104 )
            *(_QWORD *)(v33 + 8) = *(_QWORD *)(v31 + 48);
        }
        v30 = v89;
      }
    }
    if ( !v83 )
      break;
    NtfsMultipleAsync(a1, v90[27], a3, (_DWORD)Irp, v83, (__int64)v16[5].Next);
    v81 = 1;
    if ( NtfsDiskAccountingEnabled )
    {
      v39 = 0;
      v40 = v92;
      if ( *(_BYTE *)(a1 + 28) == 4 )
      {
        v39 = v92;
        v40 = 0;
      }
      FsRtlUpdateDiskCounters(v40, v39);
    }
    if ( !v77 )
    {
      if ( (__int64)v29 >= (__int64)v30 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_54:
          v86 = 259;
          v34 = v87;
          goto LABEL_141;
        }
        v47 = 796376LL;
LABEL_114:
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, v47);
        goto LABEL_54;
      }
      goto LABEL_64;
    }
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 168) + 8LL), Executive, 0, 0, 0LL);
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL));
    if ( (**(_DWORD **)(a1 + 168) & 0xC000) == 0xC000 && v83 == 1 && v16[5].Next->Next )
    {
      NtfsRestoreMdl(a1, Irp[1]);
      v79 = 0;
    }
    v35 = *((_DWORD *)Irp + 12);
    v36 = (unsigned int)(v35 + 1073741662) <= 1
       || (unsigned int)(v35 + 1073741806) <= 2
       || v35 == -2147483626
       || v35 == -1073741643;
    if ( !v36
      || ((v48 = (struct _KTHREAD *)Irp[19]) == 0LL || !IoGetDeviceToVerify(v48)
        ? (v49 = KeGetCurrentThread())
        : (v49 = (struct _KTHREAD *)Irp[19]),
          IoSetDeviceToVerify(v49, 0LL),
          v35 = *((_DWORD *)Irp + 12),
          v35 != -2147483626) )
    {
      if ( (v35 <= -1 || (unsigned int)(v35 - 1073741834) <= 1)
        && (*(_BYTE *)(a1 + 28) != 4 || Irp == *(PMDL **)(a1 + 72)) )
      {
        NtfsFixDataError(a1, v92, v78, a6);
      }
LABEL_64:
      if ( v77 )
        goto LABEL_65;
LABEL_94:
      v16[1].Next = (_SLIST_ENTRY *)((char *)v16[1].Next + v100);
      v42 = v16[1].Next;
      if ( (__int64)v42 > (__int64)v16->Next )
      {
        v43 = (_DWORD)v42 - (unsigned __int64)v16->Next;
        if ( v43 >= *((_DWORD *)&v16->Next + 2) )
          v43 = *((_DWORD *)&v16->Next + 2);
        LODWORD(v16[4].Next) = v43;
      }
      v21 = a6;
      goto LABEL_34;
    }
    v23 = v90;
    if ( (int)NtfsPerformVerifyOperation(a1) < 0 )
    {
      ++NtfsVerifyNoncachedFail;
      _InterlockedAnd((volatile signed __int32 *)v23 + 1, 0xFFFEFFFE);
      _InterlockedOr((volatile signed __int32 *)v23 + 1, 0x8000000u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225624LL, 796473LL);
      NtfsRaiseStatusInternal(a1, -1073741672, 0, 0, 796473LL);
    }
    *(_DWORD *)(*(_QWORD *)(v23[30] + 16LL) + 48LL) &= ~2u;
    *((_DWORD *)Irp + 12) = v85;
    v50 = *((_DWORD *)&v16[4].Next + 2);
    HIDWORD(v16[4].Next) = v50;
    if ( *(_BYTE *)(a1 + 28) == 4 && *(PMDL **)(a1 + 72) == Irp && !v50 && *((_BYTE *)&v16[6].Next + 11) )
      *((_BYTE *)&v16[6].Next + 12) = 0;
    v21 = a6;
  }
  if ( (__int64)v29 < (__int64)v30 )
    goto LABEL_64;
  if ( v88 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_54;
    v47 = 796579LL;
    goto LABEL_114;
  }
  v77 = 1;
LABEL_65:
  if ( *((int *)Irp + 12) >= 0 )
  {
    if ( *((_BYTE *)&v16[6].Next + 11) )
    {
      v41 = NtfsFinishBuffers(a1, (__int64)Irp, a3, (__int64)v16[1].Next, v92, v83, (__int64)v16);
      if ( v41 < 0 )
        *((_DWORD *)Irp + 12) = v41;
    }
    v37 = *((_DWORD *)Irp + 12);
    if ( v37 >= 0 && (__int64)v29 < (__int64)v30 )
    {
      if ( v84 )
      {
        *((_DWORD *)Irp + 12) = v97;
        IoSetMasterIrpStatus(Irp, (unsigned int)v37);
      }
      else
      {
        v84 = 1;
        v97 = v37;
      }
      goto LABEL_94;
    }
  }
LABEL_69:
  v38 = *((_DWORD *)Irp + 12);
  if ( ((unsigned int)v38 <= 0x40000009 || v38 >= 1073741836) && (*(_DWORD *)(a3 + 496) & 8) != 0 )
  {
    v34 = v87;
    if ( *(_BYTE *)(a1 + 28) == 3
      && !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(a1, a3, (_DWORD)Irp, 0, 0, v87, (__int64)v16[1].Next) )
    {
      NtfsFixDataError(a1, v34, v78, a6);
    }
  }
  else
  {
    v34 = v87;
  }
  v28 = *((unsigned int *)Irp + 12);
  if ( NtfsStatusDebugFlags && (_DWORD)v28 )
    NtfsStatusTraceAndDebugInternal(0LL, v28, 796676LL);
  v86 = *((_DWORD *)Irp + 12);
LABEL_141:
  v51 = 1;
  if ( v88 )
  {
    v68 = v85;
    if ( NtfsStatusDebugFlags )
    {
      v69 = v85 < 0;
      if ( !v85 )
        goto LABEL_239;
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v85, 796741LL);
      v51 = 1;
    }
    v69 = v68 < 0;
LABEL_239:
    if ( v69 )
      v51 = 0;
    LOBYTE(Next) = 1;
    v70 = (unsigned int)v68;
    v71 = v88;
    NtfsExtendedCompleteRequestInternal(0LL, v88, v70, Next, v51);
    if ( a1 && *(_QWORD *)(a1 + 72) == v71 )
      *(_QWORD *)(a1 + 72) = 0LL;
  }
  if ( v77 && v83 == 1 && v79 && (**(_DWORD **)(a1 + 168) & 0xC000) == 0xC000 && v16[5].Next->Next )
    NtfsRestoreMdl(a1, Irp[1]);
  v52 = MemoryDescriptorList;
  if ( MemoryDescriptorList )
  {
    do
    {
      v67 = v52->Next;
      MmUnlockPages(v52);
      IoFreeMdl(v52);
      v52 = v67;
      MemoryDescriptorList = v67;
    }
    while ( v67 );
  }
  if ( !v80 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( v86 != 259 )
  {
    if ( a1 )
      v56 = *(_QWORD *)(a1 + 64);
    else
      v56 = *(_QWORD *)&Irp[23]->ByteCount + 336LL;
    v57 = v98;
    if ( v16[3].Next )
    {
      Irp[1]->ByteCount = *((_DWORD *)&v16[2].Next + 2);
      v58 = v57[2].Next;
      v59 = Irp[1];
      if ( v59 )
      {
        v60 = 0LL;
        if ( v59 == (PMDL)qword_1C00874D0 )
        {
          v60 = &qword_1C00874C8;
        }
        else if ( v59 == (PMDL)qword_1C00874E8 )
        {
          v60 = &qword_1C00874E0;
        }
        else if ( v59 == (PMDL)qword_1C0087500 )
        {
          v60 = &qword_1C00874F8;
        }
        else if ( v59 == (PMDL)qword_1C0087518 )
        {
          v60 = &qword_1C0087510;
        }
        else
        {
          v61 = *(_QWORD *)(v56 + 5192);
          if ( v59 == *(PMDL *)(v61 + 136) )
            v60 = (__int64 *)(v61 + 128);
        }
        if ( !v60 )
        {
          if ( (v59->MdlFlags & 1) != 0 )
            MmUnmapLockedPages(v59->MappedSystemVa, Irp[1]);
          IoFreeMdl(v59);
        }
      }
      if ( !v58 )
        goto LABEL_202;
      if ( v58 == (_SLIST_ENTRY *)qword_1C00874C8
        || v58 == (_SLIST_ENTRY *)qword_1C00874E0
        || v58 == (_SLIST_ENTRY *)qword_1C0087510 )
      {
        if ( !--dword_1C0087488 )
          _InterlockedExchange64(&qword_1C0087410, 0LL);
        goto LABEL_202;
      }
      v62 = *(_QWORD *)(v56 + 5192);
      if ( v58 == *(_SLIST_ENTRY **)(v62 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v62 + 8), 0LL);
        goto LABEL_202;
      }
      v63 = v58;
    }
    else
    {
      v66 = (__int64)v98[2].Next;
      if ( !v66 )
        goto LABEL_202;
      if ( NtfsFreeReservedBuffer(v56, v66) )
        goto LABEL_202;
      v63 = v73;
    }
    ExFreePoolWithTag(v63, 0);
LABEL_202:
    v64 = (struct _MDL *)v16[3].Next;
    if ( v64 )
    {
      Irp[1] = v64;
      Irp[14] = (PMDL)*((_QWORD *)&v16[3].Next + 1);
    }
    v65 = v16[6].Next;
    if ( v65 )
      NtfsDeleteMdlAndBuffer(v56, 0LL, v65);
    v16[3].Next = 0LL;
    *((_QWORD *)&v16[3].Next + 1) = 0LL;
    v16[2].Next = 0LL;
    v16[6].Next = 0LL;
    *((_DWORD *)&v16[2].Next + 2) = 0;
    if ( *((_DWORD *)&v16[5].Next + 2) != 8 )
      ExFreePoolWithTag(v16[5].Next, 0);
    if ( ((__int64)v16[7].Next & 3) != 0 )
      NtfsReleaseRangeInternal(&v16[7], v28);
    if ( v82 )
      NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, v16);
  }
  if ( v77 && v86 >= 0 )
    Irp[7] = (PMDL)v34;
  v53 = v86;
  if ( NtfsStatusDebugFlags && v86 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v86, 796890LL);
  return v53;
}
