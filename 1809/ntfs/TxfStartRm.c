/*
 * XREFs of TxfStartRm @ 0x1C015ADBC
 * Callers:
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     TxfFsctlStartRm @ 0x1C022A75C (TxfFsctlStartRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     TxfMarkRmForShutdown @ 0x1C00277D0 (TxfMarkRmForShutdown.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002C874 (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C002C9D8 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     TxfCreateTmInstance @ 0x1C002D06C (TxfCreateTmInstance.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C002D14C (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_sq_guid_ @ 0x1C0047F48 (WPP_SF_sq_guid_.c)
 *     WPP_SF_sdq_guid_ @ 0x1C0052B1C (WPP_SF_sdq_guid_.c)
 *     WPP_SF_sq_guid_DD @ 0x1C0052C4C (WPP_SF_sq_guid_DD.c)
 *     WPP_SF_sq_guid_Ds @ 0x1C0052CDC (WPP_SF_sq_guid_Ds.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C0052DB4 (WPP_SF_sq_guid__guid_.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     TxfAddTxfDataAttribute @ 0x1C014E76C (TxfAddTxfDataAttribute.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfDir @ 0x1C0155BE4 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C015773C (TxfInitializeRootDirScb.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01579C4 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C0157FC0 (TxfTransMgrCheckpoint.c)
 *     TxfReadRmRootFlags @ 0x1C015890C (TxfReadRmRootFlags.c)
 *     TxfMakeRmLive @ 0x1C01590F8 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0159790 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0159B90 (TxfScanForHighestTxfFileId.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C015D004 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C015D9E4 (TxfCreateKtmResourceManagerObject.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall TxfStartRm(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  __int64 v7; // rsi
  __int64 v8; // rbx
  ULONGLONG v9; // rax
  char *v10; // rdi
  _UNICODE_STRING *PoolWithTag; // rbx
  _UNICODE_STRING *v12; // r15
  _UNICODE_STRING *v13; // rcx
  USHORT v14; // ax
  WCHAR *v15; // rax
  struct _FAST_MUTEX *v16; // rdi
  struct _FAST_MUTEX *v17; // rcx
  int v18; // ecx
  unsigned int v19; // ecx
  USHORT v20; // ax
  UNICODE_STRING *v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  void *pvContext; // r8
  ULONG cbContext; // ecx
  ULONG fLogOptionFlag; // eax
  ULONG v27; // r9d
  NTSTATUS LogFile; // eax
  __int64 v29; // r8
  int RmLive; // ebx
  ULONG v31; // ebx
  __int16 v32; // ax
  int v33; // edx
  int v34; // r8d
  __int64 v35; // rax
  __int64 v36; // rcx
  void *v37; // rdx
  ULONG v38; // r10d
  ULONG v39; // eax
  _QWORD *v40; // rdi
  int MarshallingArea; // eax
  PCLFS_MGMT_CLIENT_REGISTRATION v42; // r12
  PLOG_FILE_OBJECT *v43; // rdi
  const void **v44; // rbx
  struct _CLFS_MGMT_POLICY *v45; // r12
  USHORT v46; // ax
  _UNICODE_STRING *v47; // rbx
  HANDLE *v48; // rdi
  NTSTATUS v49; // eax
  NTSTATUS v50; // edx
  CLFS_INFORMATION *v51; // r13
  _QWORD *v52; // rcx
  const void *v53; // r12
  unsigned __int32 v54; // ebx
  UUID *v55; // r12
  UUID v56; // xmm0
  NTSTATUS restarted; // eax
  unsigned int v58; // eax
  __int64 v59; // r12
  __int64 v60; // rdi
  int v61; // r13d
  int appended; // eax
  volatile signed __int64 *v63; // rbx
  __int64 v64; // r12
  NTSTATUS v65; // eax
  const CLFS_LSN *v66; // r13
  const CLFS_LSN *v67; // rbx
  BOOLEAN v68; // al
  volatile signed __int64 *v69; // rbx
  struct _FAST_MUTEX *v70; // rcx
  signed __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r8
  __int64 v74; // r8
  unsigned __int64 v75; // rax
  __int64 v76; // r12
  unsigned __int64 v77; // rax
  __int64 v78; // rcx
  int v79; // r13d
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  unsigned __int64 v81; // rax
  __int64 v82; // r12
  unsigned __int64 v83; // rax
  __int64 v84; // rcx
  int v85; // r13d
  unsigned int v86; // eax
  unsigned int v87; // eax
  signed __int64 v88; // rdx
  __int64 v89; // r12
  __int64 v90; // rcx
  int v91; // r13d
  signed __int64 v92; // rcx
  unsigned int v93; // eax
  __int64 v94; // r12
  __int64 v95; // rcx
  char *v96; // r15
  _UNICODE_STRING *v97; // r15
  PWCH Buffer; // rcx
  int v100; // [rsp+118h] [rbp-1D8h]
  NTSTATUS VirtualDiskNestingLevel; // [rsp+118h] [rbp-1D8h]
  __int64 v102; // [rsp+120h] [rbp-1D0h]
  char v103; // [rsp+129h] [rbp-1C7h]
  char v104; // [rsp+12Ah] [rbp-1C6h]
  char v105[21]; // [rsp+12Bh] [rbp-1C5h] BYREF
  PCUNICODE_STRING Source; // [rsp+140h] [rbp-1B0h]
  UUID *Uuid; // [rsp+148h] [rbp-1A8h]
  PUNICODE_STRING DestinationString; // [rsp+150h] [rbp-1A0h]
  unsigned int v109; // [rsp+158h] [rbp-198h] BYREF
  ULONG NestingLevel; // [rsp+15Ch] [rbp-194h] BYREF
  ULONG v111; // [rsp+160h] [rbp-190h] BYREF
  ULONG pcbRestartBuffer; // [rsp+164h] [rbp-18Ch] BYREF
  char *v113; // [rsp+168h] [rbp-188h]
  PCLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+170h] [rbp-180h]
  void *Source1; // [rsp+178h] [rbp-178h]
  CLFS_LSN plsn1; // [rsp+180h] [rbp-170h] BYREF
  PVOID P; // [rsp+188h] [rbp-168h]
  ULONG pcbInfoBuffer; // [rsp+190h] [rbp-160h] BYREF
  ULONG v119; // [rsp+194h] [rbp-15Ch] BYREF
  PVOID ppvRestartBuffer; // [rsp+198h] [rbp-158h] BYREF
  __int64 v121; // [rsp+1A0h] [rbp-150h] BYREF
  ULONGLONG ResultingSizeInContainers; // [rsp+1A8h] [rbp-148h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+1B0h] [rbp-140h] BYREF
  __int64 v124; // [rsp+1B8h] [rbp-138h]
  __int64 v125; // [rsp+1C0h] [rbp-130h]
  PCUNICODE_STRING SourceString; // [rsp+1D0h] [rbp-120h]
  PERESOURCE Resource; // [rsp+1D8h] [rbp-118h]
  _UNICODE_STRING *v129; // [rsp+1E0h] [rbp-110h]
  ULONGLONG NewSizeInContainers; // [rsp+1E8h] [rbp-108h] BYREF
  _UNICODE_STRING *v131; // [rsp+1F0h] [rbp-100h]
  LARGE_INTEGER Interval; // [rsp+1F8h] [rbp-F8h] BYREF
  CLFS_LSN plsn; // [rsp+200h] [rbp-F0h] BYREF
  _UNICODE_STRING *v134; // [rsp+208h] [rbp-E8h]
  __int64 v135; // [rsp+210h] [rbp-E0h]
  __int64 v136; // [rsp+218h] [rbp-D8h]
  CLFS_WRITE_ENTRY rgWriteEntries; // [rsp+220h] [rbp-D0h] BYREF
  SIZE_T v138; // [rsp+230h] [rbp-C0h]
  _BYTE TransactionManagerInformation[16]; // [rsp+238h] [rbp-B8h] BYREF
  _QWORD v140[12]; // [rsp+248h] [rbp-A8h] BYREF

  v124 = a1;
  v135 = a2;
  v7 = *(_QWORD *)(a2 + 312);
  v125 = v7;
  v8 = *(_QWORD *)(v7 + 16);
  v102 = v8;
  v136 = v8;
  pcbRestartBuffer = 0;
  v103 = 0;
  v105[1] = 0;
  *(_QWORD *)&v105[5] = 0LL;
  RegistrationData = 0LL;
  if ( (*(_DWORD *)a3 & 2) != 0 )
    v9 = *(unsigned int *)(a3 + 16);
  else
    v9 = 2LL;
  NewSizeInContainers = v9;
  ResultingSizeInContainers = 0LL;
  Source1 = 0LL;
  Uuid = 0LL;
  P = 0LL;
  Source = 0LL;
  DestinationString = 0LL;
  v109 = 0;
  v10 = &v105[1];
  if ( a4 )
    v10 = a4;
  v113 = v10;
  if ( *v10 )
  {
    ExReleaseResourceLite((PERESOURCE)(v8 + 2152));
    *v10 = 0;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 )
  {
    RegistrationData = (PCLFS_MGMT_CLIENT_REGISTRATION)ExAllocatePoolWithTag((POOL_TYPE)17, 0x38uLL, 0x75667854u);
    memset(RegistrationData, 0, sizeof(struct _CLFS_MGMT_CLIENT_REGISTRATION));
    Source1 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x30667854u);
    Uuid = (UUID *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x30667854u);
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x50uLL, 0x30667854u);
    Source = PoolWithTag;
    memset(PoolWithTag, 0, 0x50uLL);
    v12 = PoolWithTag + 1;
    v134 = PoolWithTag + 1;
    DestinationString = PoolWithTag + 1;
    v131 = PoolWithTag + 2;
    v13 = PoolWithTag + 3;
    v129 = PoolWithTag + 3;
    PoolWithTag += 4;
    SourceString = PoolWithTag;
    RtlInitUnicodeString(v13, L"%BLF%\\$TxfLogContainer");
    RtlInitUnicodeString(PoolWithTag, L"\\??\\log:");
    v14 = PoolWithTag->Length + 530;
    v12->MaximumLength = v14;
    v15 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v14, 0x30667854u);
    v12->Buffer = v15;
    memset(v15, 0, v12->MaximumLength);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) == 3 )
    {
      RmLive = TxfShutdownRm(a1, v7, 1, 0, 1, 0LL);
      v100 = RmLive;
      if ( RmLive < 0 )
        goto LABEL_102;
    }
    NtfsAcquireSharedVcb(a1, v102, 1);
    *v10 = 1;
    if ( (*(_DWORD *)(v102 + 4) & 0x8000823) == 1 )
    {
      v16 = (struct _FAST_MUTEX *)(v102 + 6232);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v102 + 6232));
      v17 = (struct _FAST_MUTEX *)(v102 + 6232);
      if ( (*(_DWORD *)(v102 + 6412) & 1) != 0 )
      {
        ExReleaseFastMutexUnsafe(v17);
        RmLive = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_327;
        v72 = 2648798LL;
        goto LABEL_326;
      }
      ExReleaseFastMutexUnsafe(v17);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 1, 0) )
      {
        RmLive = 1075380277;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_327;
        v72 = 2648818LL;
        goto LABEL_326;
      }
      v18 = *(_DWORD *)(v7 + 128);
      if ( (*(_DWORD *)a3 & 0x200) != 0 )
        v19 = v18 | 0x2000;
      else
        v19 = v18 & 0xFFFFDFFF;
      *(_DWORD *)(v7 + 128) = v19;
      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFBFFFFFF);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v102 + 6232));
      ++*(_DWORD *)(v102 + 6408);
      KeResetEvent((PRKEVENT)(v102 + 6416));
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v102 + 6232));
      v103 = 1;
      NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
      TxfReadRmRootFlags(a1, a2, &v109);
      NtfsReleaseFcbEx(a1, a2, 0);
      Resource = (PERESOURCE)(v102 + 2152);
      ExReleaseResourceLite((PERESOURCE)(v102 + 2152));
      *v113 = 0;
      if ( (v109 & 0x200000) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x21u,
            (__int64)&WPP_49661cd1adf53793461a816bf71983db_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
            v7,
            v7 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 2648897LL);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, 0, 2648897LL);
      }
      if ( (*(_DWORD *)(v7 + 128) & 0x400) == 0 )
      {
        if ( *(_QWORD *)(v102 + 296)
           - (*(__int64 *)(v102 + 320) >> 8)
           - *(_QWORD *)(v102 + 320)
           - *(_QWORD *)(v102 + 6344) <= (*(unsigned int *)(v102 + 472) + 0x400000LL) >> *(_BYTE *)(v102 + 480) )
        {
          NtfsAllocateDiskFullContext(a1, 0x400000LL);
          RmLive = -1073741697;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_327;
          v72 = 2648925LL;
          goto LABEL_326;
        }
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v102 + 6352));
        *(_QWORD *)(v102 + 6344) += (*(unsigned int *)(v102 + 472) + 0x400000LL) >> *(_BYTE *)(v102 + 480);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v102 + 6352));
        *(_DWORD *)(v7 + 128) |= 0x400u;
      }
      v20 = *(_WORD *)(a3 + 40);
      v21 = (UNICODE_STRING *)Source;
      Source->MaximumLength = v20;
      v21->Length = v20;
      v21->Buffer = (PWCH)(a3 + 44);
      if ( v21->Length > 0x1FEu )
      {
        RmLive = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_327;
        v72 = 2648943LL;
        goto LABEL_326;
      }
      RtlCopyUnicodeString(DestinationString, SourceString);
      RtlAppendUnicodeStringToString(DestinationString, Source);
      v22 = *(_DWORD *)(v7 + 128);
      if ( (v22 & 0x8000000) != 0 )
      {
        *(_DWORD *)(v7 + 128) = v22 & 0xF7FFFFFF;
        RmLive = -1072037879;
        v100 = -1072037879;
        goto LABEL_102;
      }
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v23 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL);
      if ( v7 == v23 )
        pvContext = *(void **)(*(_QWORD *)(v102 + 240) + 8LL);
      else
        pvContext = 0LL;
      cbContext = 336;
      if ( v7 != v23 )
        cbContext = 0;
      fLogOptionFlag = 24;
      if ( v7 != v23 )
        fLogOptionFlag = 8;
      v27 = 3;
      if ( v7 == v23 )
        v27 = 1;
      LogFile = ClfsCreateLogFile(
                  (PPLOG_FILE_OBJECT)(v7 + 496),
                  DestinationString,
                  0xC0000000,
                  v27,
                  0LL,
                  1u,
                  0,
                  0,
                  fLogOptionFlag,
                  pvContext,
                  cbContext);
      RmLive = LogFile;
      v100 = LogFile;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( LogFile == -1073741772 )
      {
        v104 = 1;
      }
      else
      {
        if ( LogFile < 0 )
          goto LABEL_102;
        v104 = 0;
      }
      LOBYTE(v29) = 1;
      NtfsAcquireExclusiveVcb(a1, v102, v29);
      *v113 = 1;
      if ( (*(_DWORD *)(v102 + 4) & 0x8000823) == 1 )
      {
        ExAcquireFastMutexUnsafe(v16);
        if ( (*(_DWORD *)(v102 + 6412) & 1) != 0 )
        {
          ExReleaseFastMutexUnsafe(v16);
          RmLive = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_327;
          v72 = 2649076LL;
        }
        else
        {
          ExReleaseFastMutexUnsafe(v16);
          TxfInitializeRootDirScb(a1, v7, a2);
          TxfInitializeTxfDir(a1, (_QWORD *)v7, v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL), 1, v104);
          TxfInitializeTopsStream(a1, v7, v104);
          if ( (*(_DWORD *)(a2 + 4) & 0x40000) == 0 && v104 && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL) )
          {
            NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
            TxfAddTxfDataAttribute(a1, v7, a2, 0, 1, 0, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
          }
          *(_DWORD *)(a1 + 4) |= 0x400u;
          NtfsCleanupIrpContext(a1, 0);
          ExReleaseResourceLite(Resource);
          *v113 = 0;
          if ( (*(_DWORD *)(a2 + 4) & 0x40000) == 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
            {
              WPP_SF_sq_guid_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x22u,
                (__int64)&WPP_49661cd1adf53793461a816bf71983db_Traceguids,
                (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
                v7,
                v7 + 672);
            }
            RmLive = -1072103418;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_101;
            v74 = 2649142LL;
            goto LABEL_169;
          }
          NtfsPurgeFileRecordCache(a1);
          RmLive = TxfMergeTopsDefaultSettingsWithSpecifiedSettings(a1, *(_QWORD *)(a2 + 312), a3, 0);
          v100 = RmLive;
          if ( RmLive )
            goto LABEL_102;
          v31 = 3;
          v32 = *(_WORD *)(a3 + 38) & 3;
          if ( v32 == 1 )
          {
            *(_DWORD *)(v7 + 128) &= ~0x10u;
          }
          else
          {
            if ( v32 != 2 )
            {
              RmLive = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                v72 = 2649206LL;
                goto LABEL_326;
              }
              goto LABEL_327;
            }
            *(_DWORD *)(v7 + 128) |= 0x10u;
          }
          v33 = *(_DWORD *)(v7 + 128);
          v34 = *(_DWORD *)a3;
          if ( (*(_DWORD *)a3 & 0x3000) == 0x3000 )
          {
            RmLive = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_327;
            v72 = 2649228LL;
          }
          else
          {
            v35 = *(_QWORD *)(v7 + 16);
            if ( v7 != *(_QWORD *)(v35 + 6224)
              || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 240) + 16LL) + 48LL) & 0x100) == 0
              && (dword_1C0090350 & 0x100000) != 0 )
            {
              if ( (v34 & 0x1000) != 0 )
              {
                v33 &= ~0x40000u;
                *(_DWORD *)(v7 + 128) = v33;
                v34 = *(_DWORD *)a3;
              }
              if ( (v34 & 0x2000) == 0 )
              {
LABEL_48:
                if ( v104 )
                {
                  *(_QWORD *)(v7 + 416) = CLFS_LSN_NULL_EXT;
                  *(_QWORD *)(v7 + 424) = CLFS_LSN_NULL_EXT;
                  *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
                  NtfsPurgeFileRecordCache(a1);
                  *(_DWORD *)(a1 + 4) |= 0x200u;
                  v36 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL);
                  if ( v7 == v36 )
                    v37 = *(void **)(*(_QWORD *)(v102 + 240) + 8LL);
                  else
                    v37 = 0LL;
                  v38 = 336;
                  if ( v7 != v36 )
                    v38 = 0;
                  v39 = 24;
                  if ( v7 == v36 )
                    v31 = 1;
                  else
                    v39 = 8;
                  v40 = (_QWORD *)(v7 + 496);
                  MarshallingArea = ClfsCreateLogFile(
                                      (PPLOG_FILE_OBJECT)(v7 + 496),
                                      DestinationString,
                                      0xC0000000,
                                      v31,
                                      0LL,
                                      2u,
                                      0,
                                      0,
                                      v39,
                                      v37,
                                      v38);
                  RmLive = MarshallingArea;
                  v100 = MarshallingArea;
                  *(_DWORD *)(a1 + 4) &= ~0x200u;
                  if ( MarshallingArea < 0 )
                    goto LABEL_175;
                }
                else
                {
                  v40 = (_QWORD *)(v7 + 496);
                }
                if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL) )
                {
                  v121 = 0LL;
                  NestingLevel = 0;
                  v111 = 0;
                  ClfsPrivGetBaseLogFileFromFileObjectPointer(*v40, &v121);
                  if ( v121 )
                  {
                    AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(v121 + 8));
                    VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(
                                                AttachedDeviceReference,
                                                &NestingLevel,
                                                0LL);
                    ObfDereferenceObject(AttachedDeviceReference);
                    if ( VirtualDiskNestingLevel >= 0 )
                    {
                      v64 = v102;
                      if ( FsRtlGetVirtualDiskNestingLevel(
                             *(PDEVICE_OBJECT *)(*(_QWORD *)(v102 + 240) + 16LL),
                             &v111,
                             0LL) >= 0
                        && NestingLevel > v111 )
                      {
                        RmLive = -1073740761;
                        v100 = -1073740761;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                          && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                        {
                          WPP_SF_sq_guid_DD(*((_QWORD *)WPP_GLOBAL_Control + 3));
                        }
                        goto LABEL_329;
                      }
                    }
                  }
                }
                v42 = RegistrationData;
                RegistrationData->Version = 1;
                v42->AdvanceTailCallback = (PCLFS_CLIENT_ADVANCE_TAIL_CALLBACK)TxfAdvanceBaseLsnRequiredNotification;
                v42->AdvanceTailCallbackData = (PVOID)v7;
                v42->LogGrowthCompleteCallback = (PCLFS_CLIENT_LFF_HANDLER_COMPLETE_CALLBACK)TxfLogFullHandlerCompletionNotification;
                v42->LogGrowthCompleteCallbackData = (PVOID)v7;
                v42->LogUnpinnedCallback = (PCLFS_CLIENT_LOG_UNPINNED_CALLBACK)TxfLogUnpinnedNotification;
                v42->LogUnpinnedCallbackData = (PVOID)v7;
                NtfsPurgeFileRecordCache(a1);
                *(_DWORD *)(a1 + 4) |= 0x200u;
                v43 = (PLOG_FILE_OBJECT *)(v7 + 496);
                MarshallingArea = ClfsMgmtRegisterManagedClient(
                                    *(PLOG_FILE_OBJECT *)(v7 + 496),
                                    v42,
                                    (PCLFS_MGMT_CLIENT)(v7 + 560));
                RmLive = MarshallingArea;
                v100 = MarshallingArea;
                *(_DWORD *)(a1 + 4) &= ~0x200u;
                if ( MarshallingArea >= 0 )
                {
                  *(_BYTE *)(v7 + 572) = 1;
                  MarshallingArea = TxfConvertRmPoliciesToClfsPolicies(a1);
                  RmLive = MarshallingArea;
                  v100 = MarshallingArea;
                  if ( MarshallingArea >= 0 )
                  {
                    v44 = (const void **)v129;
                    v45 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                        (POOL_TYPE)17,
                                                        v129->Length + 24LL,
                                                        0x30667854u);
                    P = v45;
                    memset(v45, 0, *(unsigned __int16 *)v44 + 24LL);
                    v45->Version = 1;
                    v45->LengthInBytes = *(unsigned __int16 *)v44 + 24;
                    v45->PolicyFlags |= 1u;
                    v45->PolicyType = ClfsMgmtPolicyNewContainerPrefix;
                    v45->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = *(_WORD *)v44;
                    memmove((char *)&v45->PolicyParameters + 2, v44[1], *(unsigned __int16 *)v44);
                    NtfsPurgeFileRecordCache(a1);
                    *(_DWORD *)(a1 + 4) |= 0x200u;
                    RmLive = ClfsMgmtInstallPolicy(*v43, v45, *(unsigned __int16 *)v44 + 24);
                    *(_DWORD *)(a1 + 4) &= ~0x200u;
                    if ( RmLive == -1072037865 )
                      RmLive = 0;
                    v100 = RmLive;
                    if ( RmLive < 0 )
                      goto LABEL_201;
                    NtfsPurgeFileRecordCache(a1);
                    *(_DWORD *)(a1 + 4) |= 0x200u;
                    RmLive = ClfsMgmtSetLogFileSize(*v43, &NewSizeInContainers, &ResultingSizeInContainers, 0LL, 0LL);
                    *(_DWORD *)(a1 + 4) &= ~0x200u;
                    if ( RmLive == -1072037865 )
                      RmLive = 0;
                    v100 = RmLive;
                    if ( RmLive < 0 && (RmLive != -2145845239 || ResultingSizeInContainers < 2) )
                    {
LABEL_201:
                      if ( RmLive == -1073741801 )
                        goto LABEL_251;
                      v75 = (unsigned int)(RmLive + 1073741697);
                      goto LABEL_177;
                    }
                    NtfsPurgeFileRecordCache(a1);
                    *(_DWORD *)(a1 + 4) |= 0x200u;
                    MarshallingArea = ClfsCreateMarshallingArea(
                                        *v43,
                                        PagedPool,
                                        0LL,
                                        0LL,
                                        0x40000u,
                                        0xAu,
                                        0x14u,
                                        (PVOID *)(v7 + 512));
                    RmLive = MarshallingArea;
                    v100 = MarshallingArea;
                    *(_DWORD *)(a1 + 4) &= ~0x200u;
                    if ( MarshallingArea >= 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFBFFFF);
                      v46 = *(_WORD *)(a3 + 36);
                      v47 = v131;
                      v131->MaximumLength = v46;
                      v47->Length = v46;
                      v47->Buffer = (PWCH)(a3 + *(unsigned int *)(a3 + 32));
                      NtfsPurgeFileRecordCache(a1);
                      *(_DWORD *)(a1 + 4) |= 0x200u;
                      v48 = (HANDLE *)(v7 + 664);
                      MarshallingArea = TxfCreateTmInstance(v7, v47, (HANDLE *)(v7 + 664));
                      RmLive = MarshallingArea;
                      v100 = MarshallingArea;
                      *(_DWORD *)(a1 + 4) &= ~0x200u;
                      if ( !MarshallingArea )
                      {
                        MarshallingArea = TxfUpdateTmInstanceSecurityDescriptor(v7);
                        RmLive = MarshallingArea;
                        v100 = MarshallingArea;
                        if ( !MarshallingArea )
                        {
                          NtfsPurgeFileRecordCache(a1);
                          *(_DWORD *)(a1 + 4) |= 0x200u;
                          v49 = ZwRecoverTransactionManager(*v48);
                          v50 = v49;
                          *(_DWORD *)(a1 + 4) &= ~0x200u;
                          if ( v49 )
                          {
                            if ( v49 == -1073741801
                              || (v81 = (unsigned int)(v49 + 1073741697), (unsigned int)v81 <= 0x22)
                              && (v82 = 0x408000001LL, _bittest64(&v82, v81)) )
                            {
                              ++*((_DWORD *)TxfData + 3);
                            }
                            else if ( v50 == -1072037845
                                   || v50 == -1073741202
                                   || v50 == -1073741435
                                   || v50 == -1073741496
                                   || (v83 = (unsigned int)(v50 + 1073741667), (unsigned int)v83 <= 0x23)
                                   && (v84 = 0x800000041LL, _bittest64(&v84, v83))
                                   || (unsigned int)(v50 + 1073741811) <= 0x15
                                   && (v85 = 2097219, _bittest(&v85, v50 + 1073741811))
                                   || v50 == -2147483626
                                   || v50 == -1072037841 )
                            {
                              ++*((_DWORD *)TxfData + 4);
                            }
                            RmLive = -1072103420;
                            if ( !NtfsStatusDebugFlags )
                              goto LABEL_327;
                            v72 = 2649599LL;
                            goto LABEL_326;
                          }
                          v51 = (CLFS_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x76667854u);
                          *(_QWORD *)&v105[5] = v51;
                          pcbInfoBuffer = 120;
                          NtfsPurgeFileRecordCache(a1);
                          *(_DWORD *)(a1 + 4) |= 0x200u;
                          MarshallingArea = ClfsGetLogFileInformation(
                                              *(PLOG_FILE_OBJECT *)(v7 + 496),
                                              v51,
                                              &pcbInfoBuffer);
                          RmLive = MarshallingArea;
                          v100 = MarshallingArea;
                          *(_DWORD *)(a1 + 4) &= ~0x200u;
                          if ( MarshallingArea >= 0 )
                          {
                            MarshallingArea = ZwQueryInformationTransactionManager(
                                                *v48,
                                                TransactionManagerLogInformation,
                                                TransactionManagerInformation,
                                                0x10u,
                                                0LL);
                            RmLive = MarshallingArea;
                            v100 = MarshallingArea;
                            if ( MarshallingArea >= 0 )
                            {
                              v138 = RtlCompareMemory(
                                       TransactionManagerInformation,
                                       (const void *)(*(_QWORD *)&v105[5] + 104LL),
                                       0x10uLL);
                              if ( v138 == 16 )
                                *(_DWORD *)(v7 + 128) |= 0x80000000;
                              v52 = Source1;
                              *(_QWORD *)Source1 = 0LL;
                              v52[1] = 0LL;
                              v53 = (const void *)(v7 + 672);
                              if ( RtlCompareMemory(v52, (const void *)(v7 + 672), 0x10uLL) == 16 )
                              {
                                while ( 1 )
                                {
                                  v54 = ExUuidCreate(Uuid);
                                  if ( v54 != -1073741267 )
                                    break;
                                  Interval.QuadPart = -10000000LL;
                                  KeDelayExecutionThread(0, 0, &Interval);
                                }
                                if ( v54 && v54 != 1073872982 )
                                {
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(a1, v54, 2649702LL);
                                  NtfsRaiseStatusInternal(a1, v54, 0, 0, 2649702LL);
                                }
                                NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v7 + 288), 0);
                                v55 = Uuid;
                                TxfUpdateTopsMetadataStream(
                                  a1,
                                  *(_QWORD *)(v7 + 288),
                                  0LL,
                                  Uuid,
                                  0LL,
                                  0LL,
                                  0LL,
                                  0LL,
                                  0LL,
                                  0LL,
                                  0LL,
                                  0LL,
                                  0LL,
                                  0LL,
                                  0LL,
                                  0LL,
                                  0LL);
                                NtfsCheckpointCurrentTransaction(a1);
                                v56 = *v55;
                                v53 = (const void *)(v7 + 672);
                                *(UUID *)(v7 + 672) = v56;
                                NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v7 + 288) + 168LL), 0);
                              }
                              if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 408)) )
                              {
                                v105[0] = 0;
                                *(_DWORD *)(v7 + 128) &= ~2u;
                                NtfsPurgeFileRecordCache(a1);
                                *(_DWORD *)(a1 + 4) |= 0x200u;
                                restarted = ClfsReadRestartArea(
                                              *(PVOID *)(v7 + 512),
                                              &ppvRestartBuffer,
                                              &pcbRestartBuffer,
                                              &plsn,
                                              (PVOID *)(v7 + 520));
                                RmLive = restarted;
                                v100 = restarted;
                                *(_DWORD *)(a1 + 4) &= ~0x200u;
                                if ( restarted == -1073741801
                                  || (v58 = restarted + 1073741697, v59 = 0x408000001LL, v58 <= 0x22)
                                  && _bittest64(&v59, (int)v58) )
                                {
                                  ++*((_DWORD *)TxfData + 3);
                                  goto LABEL_102;
                                }
                                if ( RmLive == -1072037845
                                  || RmLive == -1073741202
                                  || RmLive == -1073741435
                                  || RmLive == -1073741496
                                  || (v60 = 0x800000041LL, (unsigned int)(RmLive + 1073741667) <= 0x23)
                                  && _bittest64(&v60, RmLive + 1073741667)
                                  || (v61 = 2097219, (unsigned int)(RmLive + 1073741811) <= 0x15)
                                  && _bittest(&v61, RmLive + 1073741811) )
                                {
LABEL_106:
                                  ++*((_DWORD *)TxfData + 4);
                                  goto LABEL_102;
                                }
                                if ( RmLive == 1075445772 )
                                {
                                  plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
                                  memset(v140, 0, 0x54uLL);
                                  LOWORD(v140[0]) = 1;
                                  HIDWORD(v140[0]) = 24;
                                  LODWORD(v140[8]) = 84;
                                  rgWriteEntries.Buffer = v140;
                                  rgWriteEntries.ByteLength = 84;
                                  NtfsPurgeFileRecordCache(a1);
                                  *(_DWORD *)(a1 + 4) |= 0x200u;
                                  appended = ClfsReserveAndAppendLog(
                                               *(PVOID *)(v7 + 512),
                                               &rgWriteEntries,
                                               1u,
                                               &plsnUndoNext,
                                               &plsnUndoNext,
                                               0,
                                               0LL,
                                               0,
                                               &plsn1);
                                  RmLive = appended;
                                  v100 = appended;
                                  *(_DWORD *)(a1 + 4) &= ~0x200u;
                                  if ( appended < 0 )
                                    goto LABEL_235;
                                  ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                  v63 = (volatile signed __int64 *)(v7 + 464);
                                  if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 464)) )
                                  {
                                    do
                                      v88 = _InterlockedCompareExchange64(v63, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                                    while ( v88 != _InterlockedCompareExchange64(v63, plsn1.ullOffset, v88) );
                                  }
                                  ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                  KeWaitForSingleObject(*(PVOID *)(v7 + 184), Executive, 0, 0, 0LL);
                                  v105[0] = 1;
                                  appended = TxfTransMgrCheckpoint(a1, v7, &plsn1, &plsn1, 0LL, 0, v105, 1, 0, 0);
                                  RmLive = appended;
                                  v100 = appended;
                                  if ( appended < 0 )
                                    goto LABEL_235;
                                  TxfUpdateHighestFlushedLsn(v7, &plsn1);
LABEL_94:
                                  if ( (*(_DWORD *)(v7 + 128) & 2) != 0 )
                                  {
                                    _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
                                    _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
LABEL_98:
                                    *(_DWORD *)(v7 + 128) |= 0x20000u;
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
                                    {
                                      WPP_SF_sq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        0x2Au,
                                        (__int64)&WPP_49661cd1adf53793461a816bf71983db_Traceguids,
                                        (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
                                        v7,
                                        v7 + 672);
                                    }
                                    RmLive = 0;
                                    goto LABEL_101;
                                  }
                                  appended = TxfCreateKtmResourceManagerObject(a1, (PVOID)v7);
                                  RmLive = appended;
                                  v100 = appended;
                                  if ( appended >= 0 )
                                  {
                                    appended = TxfScanForHighestTxfFileId(a1, v7);
                                    RmLive = appended;
                                    v100 = appended;
                                    if ( appended >= 0 )
                                    {
                                      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
                                      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
                                      RmLive = TxfMakeRmLive((_QWORD *)a1, v7);
                                      v100 = RmLive;
                                      if ( RmLive < 0 )
                                        goto LABEL_102;
                                      goto LABEL_98;
                                    }
                                  }
LABEL_235:
                                  if ( RmLive != -1073741801 )
                                  {
                                    v86 = appended + 1073741697;
                                    if ( v86 > 0x22 || !_bittest64(&v59, (int)v86) )
                                    {
                                      if ( RmLive == -1072037845
                                        || RmLive == -1073741202
                                        || RmLive == -1073741435
                                        || RmLive == -1073741496
                                        || (unsigned int)(RmLive + 1073741667) <= 0x23
                                        && _bittest64(&v60, RmLive + 1073741667) )
                                      {
                                        goto LABEL_248;
                                      }
                                      v87 = RmLive + 1073741811;
                                      if ( (unsigned int)(RmLive + 1073741811) > 0x15 )
                                        goto LABEL_246;
                                      goto LABEL_245;
                                    }
                                  }
LABEL_250:
                                  if ( !TxfBreakOnHardError )
                                    goto LABEL_102;
                                  goto LABEL_251;
                                }
                                if ( RmLive == -2147483626 || RmLive == -1072037841 )
                                  goto LABEL_106;
                                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                  && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                                {
                                  WPP_SF_sq_guid_(
                                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                                    0x24u,
                                    (__int64)&WPP_49661cd1adf53793461a816bf71983db_Traceguids,
                                    (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
                                    v7,
                                    v7 + 672);
                                }
                                RmLive = -1072103418;
                                if ( !NtfsStatusDebugFlags )
                                {
LABEL_101:
                                  v100 = RmLive;
LABEL_102:
                                  v64 = v102;
LABEL_329:
                                  v96 = v113;
                                  if ( *v113 )
                                  {
                                    ExReleaseResourceLite((PERESOURCE)(v64 + 2152));
                                    *v96 = 0;
                                  }
                                  v97 = v134;
                                  Buffer = v134->Buffer;
                                  if ( Buffer )
                                  {
                                    ExFreePoolWithTag(Buffer, 0);
                                    v97->Buffer = 0LL;
                                  }
                                  if ( *(_QWORD *)&v105[5] )
                                    ExFreePoolWithTag(*(PVOID *)&v105[5], 0);
                                  if ( RegistrationData )
                                    ExFreePoolWithTag(RegistrationData, 0);
                                  if ( P )
                                    ExFreePoolWithTag(P, 0);
                                  if ( Source )
                                    ExFreePoolWithTag((PVOID)Source, 0);
                                  if ( Uuid )
                                    ExFreePoolWithTag(Uuid, 0);
                                  if ( Source1 )
                                    ExFreePoolWithTag(Source1, 0);
                                  if ( RmLive < 0 && v103 )
                                  {
                                    if ( RmLive != -1073741608
                                      && RmLive != -1073741432
                                      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                                    {
                                      WPP_SF_sq_guid_Ds(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        43LL,
                                        (__int64)&WPP_49661cd1adf53793461a816bf71983db_Traceguids,
                                        (__int64)"TxfStartRm",
                                        v7,
                                        v7 + 672,
                                        RmLive,
                                        (const struct _MCGEN_TRACE_CONTEXT *)byte_1C0063F58);
                                    }
                                    _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x8000u);
                                    if ( TxfMarkRmForShutdown(v7) )
                                    {
                                      _InterlockedOr((volatile signed __int32 *)(v7 + 136), 4u);
                                      TxfQueueDelayedRmWorkItem(v7);
                                    }
                                    RmLive = v100;
                                  }
                                  if ( *(_QWORD *)(v7 + 520) )
                                  {
                                    NtfsPurgeFileRecordCache(a1);
                                    *(_DWORD *)(a1 + 4) |= 0x200u;
                                    ClfsTerminateReadLog(*(PVOID *)(v7 + 520));
                                    *(_QWORD *)(v7 + 520) = 0LL;
                                    *(_DWORD *)(a1 + 4) &= ~0x200u;
                                  }
                                  return (unsigned int)RmLive;
                                }
                                v74 = 2649798LL;
LABEL_169:
                                NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, v74);
                                goto LABEL_101;
                              }
                              v119 = 120;
                              NtfsPurgeFileRecordCache(a1);
                              *(_DWORD *)(a1 + 4) |= 0x200u;
                              v65 = ClfsReadRestartArea(
                                      *(PVOID *)(v7 + 512),
                                      &ppvRestartBuffer,
                                      &pcbRestartBuffer,
                                      &plsn,
                                      (PVOID *)(v7 + 520));
                              RmLive = v65;
                              v100 = v65;
                              *(_DWORD *)(a1 + 4) &= ~0x200u;
                              if ( v65 == 1075445772 )
                              {
                                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                  && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                                {
                                  WPP_SF_sq_guid_(
                                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                                    0x25u,
                                    (__int64)&WPP_49661cd1adf53793461a816bf71983db_Traceguids,
                                    (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
                                    v7,
                                    (__int64)v53);
                                }
                                RmLive = -1072103418;
                                if ( !NtfsStatusDebugFlags )
                                  goto LABEL_101;
                                v74 = 2649919LL;
                                goto LABEL_169;
                              }
                              if ( v65 < 0 )
                              {
                                if ( v65 != -1073741801 )
                                {
                                  v93 = v65 + 1073741697;
                                  if ( v93 > 0x22 || (v94 = 0x408000001LL, !_bittest64(&v94, (int)v93)) )
                                  {
                                    switch ( RmLive )
                                    {
                                      case -1072037845:
                                        goto LABEL_248;
                                      case -1073741202:
                                        goto LABEL_248;
                                      case -1073741435:
                                        goto LABEL_248;
                                      case -1073741496:
                                        goto LABEL_248;
                                    }
                                    if ( (unsigned int)(RmLive + 1073741667) <= 0x23 )
                                    {
                                      v95 = 0x800000041LL;
                                      if ( _bittest64(&v95, RmLive + 1073741667) )
                                        goto LABEL_248;
                                    }
                                    v87 = RmLive + 1073741811;
                                    if ( (unsigned int)(RmLive + 1073741811) > 0x15 )
                                    {
LABEL_246:
                                      if ( RmLive != -2147483626 && RmLive != -1072037841 )
                                        goto LABEL_102;
LABEL_248:
                                      if ( !TxfBreakOnHardError )
                                        goto LABEL_102;
                                      goto LABEL_189;
                                    }
                                    v61 = 2097219;
LABEL_245:
                                    if ( _bittest(&v61, v87) )
                                      goto LABEL_248;
                                    goto LABEL_246;
                                  }
                                }
                                goto LABEL_250;
                              }
                              if ( *((_DWORD *)ppvRestartBuffer + 26) == 44 )
                              {
                                if ( RtlCompareMemory((char *)ppvRestartBuffer + 88, v53, 0x10uLL) == 16 )
                                {
                                  if ( !*(_QWORD *)&v105[5] )
                                    *(_QWORD *)&v105[5] = ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x77667854u);
                                  memset(*(void **)&v105[5], 0, 0x78uLL);
                                  NtfsPurgeFileRecordCache(a1);
                                  *(_DWORD *)(a1 + 4) |= 0x200u;
                                  RmLive = ClfsGetLogFileInformation(
                                             *(PLOG_FILE_OBJECT *)(v7 + 496),
                                             *(PCLFS_INFORMATION *)&v105[5],
                                             &v119);
                                  v100 = RmLive;
                                  *(_DWORD *)(a1 + 4) &= ~0x200u;
                                  if ( RmLive )
                                  {
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                                    {
                                      WPP_SF_sdq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        39LL,
                                        (__int64)&WPP_49661cd1adf53793461a816bf71983db_Traceguids,
                                        (__int64)"TxfStartRm",
                                        RmLive,
                                        v7,
                                        (__int64)v53);
                                    }
                                    if ( RmLive == -1073741801
                                      || (unsigned int)(RmLive + 1073741697) <= 0x22
                                      && (v89 = 0x408000001LL, _bittest64(&v89, RmLive + 1073741697)) )
                                    {
                                      if ( TxfBreakOnHardError )
                                        ++*((_DWORD *)TxfData + 3);
                                    }
                                    else if ( RmLive == -1072037845
                                           || RmLive == -1073741202
                                           || RmLive == -1073741435
                                           || RmLive == -1073741496
                                           || (unsigned int)(RmLive + 1073741667) <= 0x23
                                           && (v90 = 0x800000041LL, _bittest64(&v90, RmLive + 1073741667))
                                           || (unsigned int)(RmLive + 1073741811) <= 0x15
                                           && (v91 = 2097219, _bittest(&v91, RmLive + 1073741811))
                                           || RmLive == -2147483626
                                           || RmLive == -1072037841 )
                                    {
                                      if ( TxfBreakOnHardError )
                                        ++*((_DWORD *)TxfData + 4);
                                    }
                                    goto LABEL_102;
                                  }
                                  v66 = *(const CLFS_LSN **)&v105[5];
                                  v67 = (const CLFS_LSN *)(*(_QWORD *)&v105[5] + 72LL);
                                  if ( ClfsLsnGreater(
                                         (const CLFS_LSN *)(*(_QWORD *)&v105[5] + 72LL),
                                         (const CLFS_LSN *)(v7 + 408))
                                    && ClfsLsnGreater(v66 + 8, (const CLFS_LSN *)(v7 + 408)) )
                                  {
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
                                    {
                                      WPP_SF_sq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        0x28u,
                                        (__int64)&WPP_49661cd1adf53793461a816bf71983db_Traceguids,
                                        (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
                                        v7,
                                        (__int64)v53);
                                    }
                                    RmLive = -1072103418;
                                    if ( !NtfsStatusDebugFlags )
                                      goto LABEL_101;
                                    v74 = 2650018LL;
                                  }
                                  else
                                  {
                                    if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432))
                                      || !ClfsLsnLess(
                                            (const CLFS_LSN *)(*(_QWORD *)&v105[5] + 88LL),
                                            (const CLFS_LSN *)(v7 + 432)) )
                                    {
                                      *(CLFS_LSN *)(v7 + 416) = *v67;
                                      if ( ClfsLsnGreater(v67, (const CLFS_LSN *)(v7 + 408)) )
                                        _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x20000u);
                                      *(_QWORD *)(v7 + 424) = *(_QWORD *)(*(_QWORD *)&v105[5] + 64LL);
                                      *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
                                      v68 = ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432));
                                      v69 = (volatile signed __int64 *)(v7 + 464);
                                      v70 = *(struct _FAST_MUTEX **)(v7 + 472);
                                      if ( v68 )
                                      {
                                        ExAcquireFastMutex(v70);
                                        if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 408), (const CLFS_LSN *)(v7 + 464)) )
                                        {
                                          do
                                            v92 = _InterlockedCompareExchange64(
                                                    v69,
                                                    NtfsLarge0.QuadPart,
                                                    NtfsLarge0.QuadPart);
                                          while ( v92 != _InterlockedCompareExchange64(v69, *(_QWORD *)(v7 + 408), v92) );
                                        }
                                      }
                                      else
                                      {
                                        ExAcquireFastMutex(v70);
                                        if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 432), (const CLFS_LSN *)(v7 + 464)) )
                                        {
                                          do
                                            v71 = _InterlockedCompareExchange64(
                                                    v69,
                                                    NtfsLarge0.QuadPart,
                                                    NtfsLarge0.QuadPart);
                                          while ( v71 != _InterlockedCompareExchange64(v69, *(_QWORD *)(v7 + 432), v71) );
                                        }
                                      }
                                      ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                      ExFreePoolWithTag(*(PVOID *)&v105[5], 0);
                                      *(_QWORD *)&v105[5] = 0LL;
                                      v60 = 0x800000041LL;
                                      v59 = 0x408000001LL;
                                      v61 = 2097219;
                                      goto LABEL_94;
                                    }
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
                                    {
                                      WPP_SF_sq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        0x29u,
                                        (__int64)&WPP_49661cd1adf53793461a816bf71983db_Traceguids,
                                        (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
                                        v7,
                                        v7 + 672);
                                    }
                                    RmLive = -1072103418;
                                    if ( !NtfsStatusDebugFlags )
                                      goto LABEL_101;
                                    v74 = 2650040LL;
                                  }
                                }
                                else
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid__guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x26u,
                                      (__int64)&WPP_49661cd1adf53793461a816bf71983db_Traceguids,
                                      (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
                                      v7,
                                      (__int64)v53,
                                      (__int64)ppvRestartBuffer + 88);
                                  }
                                  RmLive = -1072103418;
                                  if ( !NtfsStatusDebugFlags )
                                    goto LABEL_101;
                                  v74 = 2649955LL;
                                }
                                goto LABEL_169;
                              }
                              RmLive = -1072037879;
                              if ( NtfsStatusDebugFlags )
                              {
                                v72 = 2649934LL;
                                goto LABEL_326;
                              }
LABEL_327:
                              v100 = RmLive;
                              goto LABEL_102;
                            }
                          }
                        }
                      }
                    }
                  }
                }
LABEL_175:
                if ( RmLive == -1073741801 )
                  goto LABEL_251;
                v75 = (unsigned int)(MarshallingArea + 1073741697);
LABEL_177:
                if ( (unsigned int)v75 > 0x22 || (v76 = 0x408000001LL, !_bittest64(&v76, v75)) )
                {
                  if ( RmLive != -1072037845 && RmLive != -1073741202 && RmLive != -1073741435 && RmLive != -1073741496 )
                  {
                    v77 = (unsigned int)(RmLive + 1073741667);
                    if ( (unsigned int)v77 > 0x23 || (v78 = 0x800000041LL, !_bittest64(&v78, v77)) )
                    {
                      if ( (unsigned int)(RmLive + 1073741811) > 0x15
                        || (v79 = 2097219, !_bittest(&v79, RmLive + 1073741811)) )
                      {
                        if ( RmLive != -2147483626 && RmLive != -1072037841 )
                          goto LABEL_102;
                      }
                    }
                  }
LABEL_189:
                  ++*((_DWORD *)TxfData + 4);
                  goto LABEL_102;
                }
LABEL_251:
                ++*((_DWORD *)TxfData + 3);
                goto LABEL_102;
              }
LABEL_47:
              *(_DWORD *)(v7 + 128) = v33 | 0x40000;
              goto LABEL_48;
            }
            if ( (v34 & 0x2000) != 0 )
              goto LABEL_47;
            RmLive = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_327;
            v72 = 2649244LL;
          }
        }
LABEL_326:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)RmLive, v72);
        goto LABEL_327;
      }
      if ( NtfsStatusDebugFlags )
      {
        v73 = 2649062LL;
        goto LABEL_136;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v73 = 2648790LL;
LABEL_136:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v73);
    }
    RmLive = -1073741202;
    goto LABEL_327;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2648717LL);
  return 3221225634LL;
}
