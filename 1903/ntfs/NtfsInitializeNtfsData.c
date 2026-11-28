/*
 * XREFs of NtfsInitializeNtfsData @ 0x1C026A258
 * Callers:
 *     DriverEntry @ 0x1C0268944 (DriverEntry.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

void __fastcall NtfsInitializeNtfsData(struct _DRIVER_OBJECT *a1, __int64 a2, unsigned __int16 a3)
{
  _WORD *v6; // rdi
  bool v7; // zf
  int v8; // eax
  unsigned int i; // esi
  unsigned __int64 v10; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // r15
  ULONG v12; // eax
  unsigned __int8 *v13; // r14
  ULONG v14; // eax
  unsigned __int8 *v15; // r12
  ULONG v16; // ebx
  ACL *v17; // rsi
  NTSTATUS Acl; // ebx
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  _WORD *v20; // rax
  unsigned __int32 Status; // [rsp+44h] [rbp-D4h]
  _QWORD InputBuffer[4]; // [rsp+88h] [rbp-90h] BYREF
  _BYTE SecurityDescriptor[40]; // [rsp+A8h] [rbp-70h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+D0h] [rbp-48h] BYREF

  v6 = 0LL;
  qword_1C008EEE0 = (__int64)&qword_1C008EED8;
  qword_1C008EED8 = (__int64)&qword_1C008EED8;
  KeInitializeSpinLock(&SpinLock);
  qword_1C008F398 = (__int64)&Entry;
  Entry = &Entry;
  WorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsDiskFlushContextWorkItemProcessing;
  WorkItem.Parameter = 0LL;
  WorkItem.List.Flink = 0LL;
  KeInitializeGuardedMutex(&stru_1C008F3C8);
  qword_1C008F408 = (__int64)&qword_1C008F400;
  qword_1C008F400 = (__int64)&qword_1C008F400;
  qword_1C008F420 = 0LL;
  qword_1C008F428 = 0LL;
  qword_1C008F410 = 0LL;
  dword_1C008F434 = 8;
  DriverObject = a1;
  qword_1C008EED0 = a2;
  ExInitializeResourceLite(&Resource);
  KeInitializeGuardedMutex(&stru_1C008F278);
  ExInitializeResourceLite(&stru_1C008EF60);
  KeInitializeTimer(&stru_1C008EFF8);
  KeInitializeDpc(&stru_1C008F038, (PKDEFERRED_ROUTINE)NtfsSpotVerifyTimerDpcRoutine, 0LL);
  stru_1C008F090.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsSpotVerifyExpiry;
  stru_1C008F090.Parameter = 0LL;
  stru_1C008F090.List.Flink = 0LL;
  dword_1C008F0C8 = 900000;
  NtfsMaxDelayCloseCount = 0x4000;
  if ( MmIsThisAnNtAsSystem() )
  {
    dword_1C008F0DC = 64;
    dword_1C008F250 |= 0x4000000u;
  }
  else
  {
    dword_1C008F0DC = 16;
  }
  NtfsMinDelayCloseCount = 4 * NtfsMaxDelayCloseCount / 5u;
  v7 = (unsigned __int8)FsRtlIsMobileOS() == 0;
  v8 = NtfsMinDelayCloseCount;
  if ( v7 )
    v8 = 2 * NtfsMinDelayCloseCount;
  NtfsThrottleCreates = v8;
  dword_1C008F0DC *= a3;
  dword_1C008ED40 = 3015426;
  word_1C008ED44 = 46;
  NtfsIoContextLookasideList = (__int64)ExAllocatePoolWithTag(
                                          (POOL_TYPE)532,
                                          (unsigned __int64)(unsigned int)NtfsNumberProcessors << 7,
                                          0x4966744Eu);
  NtfsIrpContextLookasideList = (__int64)ExAllocatePoolWithTag(
                                           (POOL_TYPE)532,
                                           (unsigned __int64)(unsigned int)NtfsNumberProcessors << 7,
                                           0x6966744Eu);
  NtfsCompressCtxLookasideList = (__int64)ExAllocatePoolWithTag(
                                            (POOL_TYPE)532,
                                            (unsigned __int64)(unsigned int)NtfsNumberProcessors << 7,
                                            0x7066744Eu);
  for ( i = 0; i < NtfsNumberProcessors; ++i )
  {
    v10 = (unsigned __int64)i << 7;
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)(v10 + NtfsIoContextLookasideList),
      0LL,
      0LL,
      0x210u,
      0x60uLL,
      0x4966744Eu,
      0);
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)(v10 + NtfsIrpContextLookasideList),
      0LL,
      0LL,
      0x200u,
      0x260uLL,
      0x6966744Eu,
      0);
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)(v10 + NtfsCompressCtxLookasideList),
      0LL,
      0LL,
      0x210u,
      0xC0uLL,
      0x7066744Eu,
      0);
  }
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&NtfsFcbNonpagedDataLookasideList,
    (PALLOCATE_FUNCTION)NtfsAllocateNonpagedFcb,
    (PFREE_FUNCTION)NtfsFreeNonpagedDataFcb,
    0x200u,
    0x158uLL,
    0x7866744Eu,
    0);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&NtfsFcbNonpagedIndexLookasideList,
    (PALLOCATE_FUNCTION)NtfsAllocateNonpagedFcb,
    (PFREE_FUNCTION)NtfsFreeNonpagedIndexFcb,
    0x200u,
    0xF0uLL,
    0x7866744Eu,
    0);
  ExInitializeNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList, 0LL, 0LL, 0x210u, 0x38uLL, 0x7866744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsKeventLookasideList, 0LL, 0LL, 0x210u, 0x18uLL, 0x4B66744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsScbNonpagedLookasideList, 0LL, 0LL, 0x210u, 0x48uLL, 0x6E66744Eu, 0);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList,
    0LL,
    0LL,
    0x210u,
    0x68uLL,
    0x5466744Eu,
    0);
  ExInitializeNPagedLookasideList(&NtfsMarkUnusedContextLookasideList, 0LL, 0LL, 0x210u, 0x48uLL, 0x7566744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList, 0LL, 0LL, 0x200u, 0x40uLL, 0x6354744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsOffloadIoContextLookasideList, 0LL, 0LL, 0x200u, 0x50uLL, 0x694F744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsTPMapLookasideList, 0LL, 0LL, 0x200u, 0x30uLL, 0x6D54744Eu, 0);
  ExInitializeNPagedLookasideList(
    &NtfsDeviceManageDataSetAttributesLookasideList,
    0LL,
    0LL,
    0x210u,
    0x400uLL,
    0x7254744Eu,
    0);
  ExInitializeNPagedLookasideList(&NtfsFileOffloadLookasideList, 0LL, 0LL, 0x200u, 0x1000uLL, 0x6F54744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsDiskFlushContextLookasideList, 0LL, 0LL, 0x200u, 0x50uLL, 0x6654744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsDelayedAllocationLookasideList, 0LL, 0LL, 0x200u, 0x60uLL, 0x6166744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsAlignedMdlContextLookasideList, 0LL, 0LL, 0x210u, 0x30uLL, 0x4166744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList, 0LL, 0LL, 0x210u, 0x48uLL, 0x5241744Eu, 0);
  ExInitializePagedLookasideList((PPAGED_LOOKASIDE_LIST)&NtfsCcbLookasideList, 0LL, 0LL, 0x10u, 0xD0uLL, 0x4366744Eu, 0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsCcbDataLookasideList,
    0LL,
    0LL,
    0x10u,
    0x88uLL,
    0x6366744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList,
    0LL,
    0LL,
    0x10u,
    0xB0uLL,
    0x4466744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsFcbDataLookasideList,
    0LL,
    0LL,
    0x10u,
    0x540uLL,
    0x6666744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsFcbIndexLookasideList,
    0LL,
    0LL,
    0x10u,
    0x610uLL,
    0x4666744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList,
    0LL,
    0LL,
    0x10u,
    0x170uLL,
    0x4566744Eu,
    0);
  ExInitializePagedLookasideList((PPAGED_LOOKASIDE_LIST)&NtfsLcbLookasideList, 0LL, 0LL, 0x10u, 0xD8uLL, 0x6C66744Eu, 0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsFileRecordsToDeleteLookasideList,
    0LL,
    0LL,
    0x10u,
    0x18uLL,
    0x4E66744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsScbDataLookasideList,
    0LL,
    0LL,
    0x10u,
    0x260uLL,
    0x7366744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList,
    0LL,
    0LL,
    0x10u,
    0x70uLL,
    0x7372744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsDeallocatedClustersLookasideList,
    0LL,
    0LL,
    0,
    0x40uLL,
    0x6466744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsMftViewReferenceLookasideList,
    0LL,
    0LL,
    0x10u,
    0x2000uLL,
    0x6D46744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsRangeTrackLocalStructLookasideList,
    0LL,
    0LL,
    0,
    0x98uLL,
    0x7472744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList,
    0LL,
    0LL,
    0,
    0x58uLL,
    0x6563744Eu,
    0);
  KeInitializeGuardedMutex(&stru_1C008F668);
  if ( qword_1C008F6A0 )
    memset(qword_1C008F6A0, 0, 0x1F0uLL);
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&qword_1C008F6A0);
  qword_1C008F0F0 = (__int64)NtfsAcquireScbForLazyWrite;
  qword_1C008F0F8 = (__int64)NtfsReleaseScbFromLazyWrite;
  qword_1C008F100 = (__int64)NtfsAcquireScbForReadAhead;
  qword_1C008F108 = (__int64)NtfsReleaseScbFromReadAhead;
  dword_1C008F640 = 10;
  dword_1C008F650 = 1000;
  word_1C008F660 = 256;
  NtfsMapLogfileInDaxMode = 0;
  qword_1C008F0D0 = (__int64)IoGetCurrentProcess();
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4A66744Eu);
  SeCaptureSubjectContext(PoolWithTag);
  v12 = RtlLengthRequiredSid(2u);
  v13 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, v12, 0x4A66744Eu);
  RtlInitializeSid(v13, &IdentifierAuthority, 2u);
  *RtlSubAuthoritySid(v13, 0) = 32;
  *RtlSubAuthoritySid(v13, 1u) = 544;
  v14 = RtlLengthRequiredSid(1u);
  v15 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, v14, 0x4A66744Eu);
  RtlInitializeSid(v15, &IdentifierAuthority, 1u);
  *RtlSubAuthoritySid(v15, 0) = 18;
  v16 = 4 * (v13[1] + v15[1]) + 56;
  v17 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)17, v16, 0x4A66744Eu);
  Acl = RtlCreateAcl(v17, v16, 2u);
  Status = Acl;
  if ( Acl >= 0 )
  {
    Acl = RtlAddAccessAllowedAce(v17, 2u, 0x10000000u, v15);
    Status = Acl;
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAce(v17, 2u, 0x10000000u, v13);
      Status = Acl;
      if ( Acl >= 0 )
      {
        Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
        Status = Acl;
        if ( Acl >= 0 )
        {
          Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v17, 0);
          Status = Acl;
          if ( Acl >= 0 )
          {
            FileObjectGenericMapping = IoGetFileObjectGenericMapping();
            Acl = SeAssignSecurity(
                    0LL,
                    SecurityDescriptor,
                    &::SecurityDescriptor,
                    0,
                    PoolWithTag,
                    FileObjectGenericMapping,
                    PagedPool);
            Status = Acl;
            if ( Acl < 0 )
            {
              ::SecurityDescriptor = 0LL;
            }
            else
            {
              Length = RtlLengthSecurityDescriptor(::SecurityDescriptor);
              FastMutex.Count = 1;
              FastMutex.Owner = 0LL;
              FastMutex.Contention = 0;
              KeInitializeEvent(&FastMutex.Event, SynchronizationEvent, 0);
              word_1C008F6F8 = 8;
              qword_1C008F6E8 = 255LL;
              qword_1C008F6F0 = MEMORY[0xFFFFF78000000014];
              v20 = ExAllocatePoolWithTag(PagedPool, 0x118uLL, 0x4A66744Eu);
              v6 = v20;
              if ( v20 )
              {
                memset(v20, 0, 0x118uLL);
                *v6 = 0;
                v6[1] = 280;
                *((_QWORD *)v6 + 1) = qword_1C008F6F0;
                v6[8] = word_1C008F6F8;
                v6[9] = 24;
                memset(InputBuffer, 0, sizeof(InputBuffer));
                LODWORD(InputBuffer[3]) = 16;
                InputBuffer[0] = v6;
                InputBuffer[1] = 280LL;
                ZwPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0);
                byte_1C008F6A8 = 1;
              }
            }
          }
        }
      }
    }
  }
  SeReleaseSubjectContext(PoolWithTag);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v17 )
    ExFreePoolWithTag(v17, 0);
  ExFreePoolWithTag(v13, 0);
  ExFreePoolWithTag(v15, 0);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  if ( Acl < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, Status, 1707046LL);
    ExRaiseStatus(Status);
  }
  NtfsData[0] = 138413824;
  xmmword_1C008F358 = 0LL;
  qword_1C008F370 = 0LL;
  qword_1C008F368 = 0LL;
  byte_1C008F350 = 0;
}
