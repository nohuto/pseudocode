/*
 * XREFs of TxfStartRm @ 0x1C016EF1C
 * Callers:
 *     TxfInitializeVolume @ 0x1C016AAAC (TxfInitializeVolume.c)
 *     TxfFsctlStartRm @ 0x1C0235F60 (TxfFsctlStartRm.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0027898 (TxfQueueDelayedRmWorkItem.c)
 *     TxfMarkRmForShutdown @ 0x1C002A2B8 (TxfMarkRmForShutdown.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C002CD48 (TxfUpdateHighestFlushedLsn.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C002CE00 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     TxfCreateTmInstance @ 0x1C002D494 (TxfCreateTmInstance.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00401D8 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_sq_guid_ @ 0x1C0048410 (WPP_SF_sq_guid_.c)
 *     WPP_SF_sdq_guid_ @ 0x1C0052C00 (WPP_SF_sdq_guid_.c)
 *     WPP_SF_sq_guid_DD @ 0x1C0052D30 (WPP_SF_sq_guid_DD.c)
 *     WPP_SF_sq_guid_Ds @ 0x1C0052DC0 (WPP_SF_sq_guid_Ds.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C0052E98 (WPP_SF_sq_guid__guid_.c)
 *     TxfAddTxfDataAttribute @ 0x1C00D4A7C (TxfAddTxfDataAttribute.c)
 *     TxfReadRmRootFlags @ 0x1C00DD494 (TxfReadRmRootFlags.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownRm @ 0x1C0152BF0 (TxfShutdownRm.c)
 *     TxfInitializeTxfDir @ 0x1C0165190 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0165BEC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C016EC2C (TxfCreateKtmResourceManagerObject.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0171244 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfMakeRmLive @ 0x1C0171C1C (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C01722BC (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C01726C0 (TxfScanForHighestTxfFileId.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172A7C (TxfTransMgrCheckpoint.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C017341C (TxfUpdateTopsMetadataStream.c)
 */

__int64 __fastcall TxfStartRm(_DWORD *a1, __int64 a2, int *a3, _BYTE *a4)
{
  __int64 v7; // rsi
  __int64 v8; // rbx
  ULONGLONG v9; // rax
  _BYTE *v10; // rdi
  _UNICODE_STRING *PoolWithTag; // rbx
  _UNICODE_STRING *v12; // r15
  _UNICODE_STRING *v13; // rcx
  USHORT v14; // ax
  WCHAR *v15; // rax
  struct _FAST_MUTEX *v16; // rdi
  struct _FAST_MUTEX *v17; // rcx
  USHORT v18; // ax
  UNICODE_STRING *v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  void *pvContext; // r8
  ULONG cbContext; // ecx
  ULONG fLogOptionFlag; // eax
  ULONG v25; // r9d
  int LogFile; // ebx
  ULONG v27; // ebx
  __int16 v28; // ax
  int v29; // edx
  int v30; // r8d
  __int64 v31; // rax
  __int64 v32; // rax
  bool v33; // zf
  void *v34; // rdx
  ULONG v35; // r10d
  ULONG v36; // eax
  _QWORD *v37; // rdi
  NTSTATUS v38; // eax
  PCLFS_MGMT_CLIENT_REGISTRATION v39; // r12
  PLOG_FILE_OBJECT *v40; // rdi
  const void **v41; // rbx
  struct _CLFS_MGMT_POLICY *v42; // r12
  USHORT v43; // ax
  _UNICODE_STRING *v44; // rbx
  HANDLE *v45; // rdi
  int TmInstance; // eax
  NTSTATUS v47; // eax
  NTSTATUS v48; // edx
  CLFS_INFORMATION *v49; // r13
  _QWORD *v50; // rcx
  unsigned __int32 v51; // ebx
  UUID *v52; // r13
  NTSTATUS restarted; // eax
  unsigned int v54; // eax
  __int64 v55; // r13
  __int64 v56; // rdi
  int v57; // r12d
  volatile signed __int64 *v58; // rbx
  __int64 v59; // r12
  NTSTATUS v60; // eax
  const CLFS_LSN *v61; // r13
  BOOLEAN v62; // al
  struct _FAST_MUTEX *v63; // rcx
  volatile signed __int64 *v64; // rdi
  signed __int64 v65; // rax
  __int64 v66; // r8
  __int64 v67; // r8
  __int64 v68; // r8
  unsigned __int64 v69; // rax
  __int64 v70; // r13
  unsigned __int64 v71; // rax
  __int64 v72; // rcx
  int v73; // r12d
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  unsigned __int64 v75; // rax
  __int64 v76; // r13
  unsigned __int64 v77; // rax
  __int64 v78; // rcx
  int v79; // r12d
  unsigned __int64 v80; // rax
  __int64 v81; // r13
  unsigned __int64 v82; // rax
  __int64 v83; // rcx
  int v84; // r12d
  signed __int64 v85; // rax
  __int64 v86; // r13
  __int64 v87; // rcx
  int v88; // r12d
  __int64 v89; // r8
  volatile signed __int64 *v90; // rbx
  signed __int64 v91; // rax
  unsigned int v92; // eax
  __int64 v93; // r13
  __int64 v94; // rcx
  int v95; // r12d
  _BYTE *v96; // r15
  _UNICODE_STRING *v97; // r15
  PWCH Buffer; // rcx
  int v100; // [rsp+118h] [rbp-1F8h]
  NTSTATUS VirtualDiskNestingLevel; // [rsp+118h] [rbp-1F8h]
  __int64 v102; // [rsp+120h] [rbp-1F0h]
  char v103; // [rsp+129h] [rbp-1E7h]
  char v104; // [rsp+12Ah] [rbp-1E6h]
  _BYTE v105[21]; // [rsp+12Bh] [rbp-1E5h] BYREF
  CLFS_LSN plsn1; // [rsp+140h] [rbp-1D0h] BYREF
  PUNICODE_STRING DestinationString; // [rsp+148h] [rbp-1C8h]
  PCUNICODE_STRING Source; // [rsp+150h] [rbp-1C0h]
  UUID *Uuid; // [rsp+158h] [rbp-1B8h]
  unsigned int v110; // [rsp+160h] [rbp-1B0h] BYREF
  ULONG NestingLevel; // [rsp+164h] [rbp-1ACh] BYREF
  ULONG v112; // [rsp+168h] [rbp-1A8h] BYREF
  ULONG pcbRestartBuffer; // [rsp+16Ch] [rbp-1A4h] BYREF
  _BYTE *v114; // [rsp+170h] [rbp-1A0h]
  PCLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+178h] [rbp-198h]
  void *Source1; // [rsp+180h] [rbp-190h]
  PVOID P; // [rsp+188h] [rbp-188h]
  ULONG pcbInfoBuffer; // [rsp+190h] [rbp-180h] BYREF
  ULONG v119; // [rsp+194h] [rbp-17Ch] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+198h] [rbp-178h] BYREF
  PVOID ppvRestartBuffer; // [rsp+1A0h] [rbp-170h] BYREF
  __int64 v122; // [rsp+1A8h] [rbp-168h] BYREF
  ULONGLONG ResultingSizeInContainers; // [rsp+1B0h] [rbp-160h] BYREF
  CLFS_LSN plsn; // [rsp+1B8h] [rbp-158h] BYREF
  _DWORD *v125; // [rsp+1C0h] [rbp-150h]
  __int64 v126; // [rsp+1C8h] [rbp-148h]
  CLFS_WRITE_ENTRY rgWriteEntries; // [rsp+1D0h] [rbp-140h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+1E8h] [rbp-128h]
  PERESOURCE Resource; // [rsp+1F0h] [rbp-120h]
  _UNICODE_STRING *v131; // [rsp+1F8h] [rbp-118h]
  ULONGLONG NewSizeInContainers; // [rsp+200h] [rbp-110h] BYREF
  _UNICODE_STRING *v133; // [rsp+208h] [rbp-108h]
  LARGE_INTEGER Interval; // [rsp+210h] [rbp-100h] BYREF
  signed __int64 v135; // [rsp+218h] [rbp-F8h]
  signed __int64 v136; // [rsp+220h] [rbp-F0h]
  signed __int64 v137; // [rsp+228h] [rbp-E8h]
  _UNICODE_STRING *v138; // [rsp+230h] [rbp-E0h]
  __int64 v139; // [rsp+238h] [rbp-D8h]
  __int64 v140; // [rsp+240h] [rbp-D0h]
  SIZE_T v141; // [rsp+248h] [rbp-C8h]
  _QWORD TransactionManagerInformation[3]; // [rsp+250h] [rbp-C0h] BYREF
  _QWORD v143[12]; // [rsp+268h] [rbp-A8h] BYREF

  v125 = a1;
  v139 = a2;
  v7 = *(_QWORD *)(a2 + 312);
  v126 = v7;
  v8 = *(_QWORD *)(v7 + 16);
  v102 = v8;
  v140 = v8;
  pcbRestartBuffer = 0;
  plsn.ullOffset = 0LL;
  v103 = 0;
  v105[1] = 0;
  *(_QWORD *)&v105[5] = 0LL;
  RegistrationData = 0LL;
  if ( (*a3 & 2) != 0 )
    v9 = (unsigned int)a3[4];
  else
    v9 = 2LL;
  NewSizeInContainers = v9;
  ResultingSizeInContainers = 0LL;
  Source1 = 0LL;
  Uuid = 0LL;
  P = 0LL;
  Source = 0LL;
  DestinationString = 0LL;
  TransactionManagerInformation[0] = 0LL;
  TransactionManagerInformation[1] = 0LL;
  v110 = 0;
  v10 = &v105[1];
  if ( a4 )
    v10 = a4;
  v114 = v10;
  if ( *v10 )
  {
    ExReleaseResourceLite((PERESOURCE)(v8 + 2160));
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
    v138 = PoolWithTag + 1;
    DestinationString = PoolWithTag + 1;
    v133 = PoolWithTag + 2;
    v13 = PoolWithTag + 3;
    v131 = PoolWithTag + 3;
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
      LogFile = TxfShutdownRm((__int64)a1, v7, 1, 0, 1, 0LL);
      v100 = LogFile;
      if ( LogFile < 0 )
        goto LABEL_102;
    }
    NtfsAcquireSharedVcb((__int64)a1, v102, 1);
    *v10 = 1;
    if ( (*(_DWORD *)(v102 + 4) & 0x8000823) == 1 )
    {
      v16 = (struct _FAST_MUTEX *)(v102 + 6232);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v102 + 6232));
      v17 = (struct _FAST_MUTEX *)(v102 + 6232);
      if ( (*(_DWORD *)(v102 + 6412) & 1) != 0 )
      {
        ExReleaseFastMutexUnsafe(v17);
        LogFile = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_139;
        v66 = 2648743LL;
        goto LABEL_138;
      }
      ExReleaseFastMutexUnsafe(v17);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 1, 0) )
      {
        LogFile = 1075380277;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_139;
        v66 = 2648763LL;
        goto LABEL_138;
      }
      if ( (*a3 & 0x200) != 0 )
        *(_DWORD *)(v7 + 128) |= 0x2000u;
      else
        *(_DWORD *)(v7 + 128) &= ~0x2000u;
      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFBFFFFFF);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v102 + 6232));
      ++*(_DWORD *)(v102 + 6408);
      KeResetEvent((PRKEVENT)(v102 + 6416));
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v102 + 6232));
      v103 = 1;
      NtfsAcquireSharedFcb((__int64)a1, a2, 0LL, 0);
      TxfReadRmRootFlags((__int64)a1, a2, &v110);
      NtfsReleaseFcbEx((__int64)a1, a2, 0);
      Resource = (PERESOURCE)(v102 + 2160);
      ExReleaseResourceLite((PERESOURCE)(v102 + 2160));
      *v114 = 0;
      if ( (v110 & 0x200000) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x21u,
            (__int64)&WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
            v7,
            v7 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 2648842LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, 0, 2648842LL);
      }
      if ( (*(_DWORD *)(v7 + 128) & 0x400) == 0 )
      {
        if ( *(_QWORD *)(v102 + 304)
           - (*(__int64 *)(v102 + 328) >> 8)
           - *(_QWORD *)(v102 + 6344)
           - *(_QWORD *)(v102 + 328) <= (*(unsigned int *)(v102 + 480) + 0x400000LL) >> *(_BYTE *)(v102 + 488) )
        {
          NtfsAllocateDiskFullContext((__int64)a1, 0x400000LL);
          LogFile = -1073741697;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_139;
          v66 = 2648870LL;
          goto LABEL_138;
        }
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v102 + 6352));
        *(_QWORD *)(v102 + 6344) += (*(unsigned int *)(v102 + 480) + 0x400000LL) >> *(_BYTE *)(v102 + 488);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v102 + 6352));
        *(_DWORD *)(v7 + 128) |= 0x400u;
      }
      v18 = *((_WORD *)a3 + 20);
      v19 = (UNICODE_STRING *)Source;
      Source->MaximumLength = v18;
      v19->Length = v18;
      v19->Buffer = (PWCH)(a3 + 11);
      if ( v19->Length > 0x1FEu )
      {
        LogFile = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_139;
        v66 = 2648888LL;
        goto LABEL_138;
      }
      RtlCopyUnicodeString(DestinationString, SourceString);
      RtlAppendUnicodeStringToString(DestinationString, Source);
      v20 = *(_DWORD *)(v7 + 128);
      if ( (v20 & 0x8000000) != 0 )
      {
        *(_DWORD *)(v7 + 128) = v20 & 0xF7FFFFFF;
        LogFile = -1072037879;
        v100 = -1072037879;
        goto LABEL_102;
      }
      NtfsPurgeFileRecordCache((__int64)a1);
      a1[1] |= 0x200u;
      v21 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL);
      if ( v7 == v21 )
        pvContext = *(void **)(*(_QWORD *)(v102 + 248) + 8LL);
      else
        pvContext = 0LL;
      cbContext = 336;
      if ( v7 != v21 )
        cbContext = 0;
      fLogOptionFlag = 24;
      if ( v7 != v21 )
        fLogOptionFlag = 8;
      v25 = 3;
      if ( v7 == v21 )
        v25 = 1;
      LogFile = ClfsCreateLogFile(
                  (PPLOG_FILE_OBJECT)(v7 + 496),
                  DestinationString,
                  0xC0000000,
                  v25,
                  0LL,
                  1u,
                  0,
                  0,
                  fLogOptionFlag,
                  pvContext,
                  cbContext);
      v100 = LogFile;
      a1[1] &= ~0x200u;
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
      NtfsAcquireExclusiveVcb((__int64)a1, v102, 1);
      *v114 = 1;
      if ( (*(_DWORD *)(v102 + 4) & 0x8000823) == 1 )
      {
        ExAcquireFastMutexUnsafe(v16);
        if ( (*(_DWORD *)(v102 + 6412) & 1) != 0 )
        {
          ExReleaseFastMutexUnsafe(v16);
          LogFile = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_139;
          v66 = 2649021LL;
          goto LABEL_138;
        }
        ExReleaseFastMutexUnsafe(v16);
        TxfInitializeRootDirScb((__int64)a1, v7, a2);
        TxfInitializeTxfDir(a1, (_QWORD *)v7, v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL), 1, v104);
        TxfInitializeTopsStream(a1, v7, v104);
        if ( (*(_DWORD *)(a2 + 4) & 0x40000) == 0 && v104 && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL) )
        {
          NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
          TxfAddTxfDataAttribute((int)a1, v7, a2, 0, 1, 0, 0LL);
          NtfsCheckpointCurrentTransaction((__int64)a1);
        }
        a1[1] |= 0x400u;
        NtfsCleanupIrpContext((__int64)a1, 0);
        ExReleaseResourceLite(Resource);
        *v114 = 0;
        if ( (*(_DWORD *)(a2 + 4) & 0x40000) == 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (a1[3] & 0x100000) == 0 )
          {
            WPP_SF_sq_guid_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x22u,
              (__int64)&WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids,
              (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
              v7,
              v7 + 672);
          }
          LogFile = -1072103418;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_101;
          v68 = 2649087LL;
          goto LABEL_171;
        }
        NtfsPurgeFileRecordCache((__int64)a1);
        LogFile = TxfMergeTopsDefaultSettingsWithSpecifiedSettings(a1, *(_QWORD *)(a2 + 312), a3, 0LL);
        v100 = LogFile;
        if ( LogFile )
          goto LABEL_102;
        v27 = 3;
        v28 = *((_WORD *)a3 + 19) & 3;
        if ( v28 == 1 )
        {
          *(_DWORD *)(v7 + 128) &= ~0x10u;
        }
        else
        {
          if ( v28 != 2 )
          {
            LogFile = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_139;
            v66 = 2649151LL;
            goto LABEL_138;
          }
          *(_DWORD *)(v7 + 128) |= 0x10u;
        }
        v29 = *(_DWORD *)(v7 + 128);
        v30 = *a3;
        if ( (*a3 & 0x3000) == 0x3000 )
        {
          LogFile = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_139;
          v66 = 2649173LL;
          goto LABEL_138;
        }
        v31 = *(_QWORD *)(v7 + 16);
        if ( v7 == *(_QWORD *)(v31 + 6224)
          && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 248) + 16LL) + 48LL) & 0x100) != 0
           || (dword_1C008F250 & 0x100000) == 0) )
        {
          if ( (v30 & 0x2000) == 0 )
          {
            LogFile = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v66 = 2649189LL;
LABEL_138:
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)LogFile, v66);
            }
LABEL_139:
            v100 = LogFile;
            goto LABEL_102;
          }
        }
        else
        {
          if ( (v30 & 0x1000) != 0 )
          {
            v29 &= ~0x40000u;
            *(_DWORD *)(v7 + 128) = v29;
            v30 = *a3;
          }
          if ( (v30 & 0x2000) == 0 )
          {
LABEL_48:
            if ( v104 )
            {
              *(_QWORD *)(v7 + 416) = CLFS_LSN_NULL_EXT;
              *(_QWORD *)(v7 + 424) = CLFS_LSN_NULL_EXT;
              *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
              NtfsPurgeFileRecordCache((__int64)a1);
              a1[1] |= 0x200u;
              v32 = *(_QWORD *)(v7 + 16);
              v33 = v7 == *(_QWORD *)(v32 + 6224);
              if ( v7 == *(_QWORD *)(v32 + 6224) )
                v34 = *(void **)(*(_QWORD *)(v102 + 248) + 8LL);
              else
                v34 = 0LL;
              v35 = 336;
              if ( v7 != *(_QWORD *)(v32 + 6224) )
                v35 = 0;
              v36 = 24;
              if ( v33 )
                v27 = 1;
              else
                v36 = 8;
              v37 = (_QWORD *)(v7 + 496);
              v38 = ClfsCreateLogFile(
                      (PPLOG_FILE_OBJECT)(v7 + 496),
                      DestinationString,
                      0xC0000000,
                      v27,
                      0LL,
                      2u,
                      0,
                      0,
                      v36,
                      v34,
                      v35);
              LogFile = v38;
              v100 = v38;
              a1[1] &= ~0x200u;
              if ( v38 < 0 )
                goto LABEL_177;
            }
            else
            {
              v37 = (_QWORD *)(v7 + 496);
            }
            if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL) )
            {
              v122 = 0LL;
              NestingLevel = 0;
              v112 = 0;
              ClfsPrivGetBaseLogFileFromFileObjectPointer(*v37, &v122);
              if ( v122 )
              {
                AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(v122 + 8));
                VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(AttachedDeviceReference, &NestingLevel, 0LL);
                ObfDereferenceObject(AttachedDeviceReference);
                if ( VirtualDiskNestingLevel >= 0 )
                {
                  v59 = v102;
                  if ( FsRtlGetVirtualDiskNestingLevel(*(PDEVICE_OBJECT *)(*(_QWORD *)(v102 + 248) + 16LL), &v112, 0LL) >= 0
                    && NestingLevel > v112 )
                  {
                    LogFile = -1073740761;
                    v100 = -1073740761;
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                      && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                    {
                      WPP_SF_sq_guid_DD(*((_QWORD *)WPP_GLOBAL_Control + 3));
                    }
                    goto LABEL_348;
                  }
                }
              }
            }
            v39 = RegistrationData;
            RegistrationData->Version = 1;
            v39->AdvanceTailCallback = (PCLFS_CLIENT_ADVANCE_TAIL_CALLBACK)TxfAdvanceBaseLsnRequiredNotification;
            v39->AdvanceTailCallbackData = (PVOID)v7;
            v39->LogGrowthCompleteCallback = (PCLFS_CLIENT_LFF_HANDLER_COMPLETE_CALLBACK)TxfLogFullHandlerCompletionNotification;
            v39->LogGrowthCompleteCallbackData = (PVOID)v7;
            v39->LogUnpinnedCallback = (PCLFS_CLIENT_LOG_UNPINNED_CALLBACK)TxfLogUnpinnedNotification;
            v39->LogUnpinnedCallbackData = (PVOID)v7;
            NtfsPurgeFileRecordCache((__int64)a1);
            a1[1] |= 0x200u;
            v40 = (PLOG_FILE_OBJECT *)(v7 + 496);
            v38 = ClfsMgmtRegisterManagedClient(*(PLOG_FILE_OBJECT *)(v7 + 496), v39, (PCLFS_MGMT_CLIENT)(v7 + 560));
            LogFile = v38;
            v100 = v38;
            a1[1] &= ~0x200u;
            if ( v38 >= 0 )
            {
              *(_BYTE *)(v7 + 572) = 1;
              v38 = TxfConvertRmPoliciesToClfsPolicies((_DWORD)a1);
              LogFile = v38;
              v100 = v38;
              if ( v38 >= 0 )
              {
                v41 = (const void **)v131;
                v42 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, v131->Length + 24LL, 0x30667854u);
                P = v42;
                memset(v42, 0, *(unsigned __int16 *)v41 + 24LL);
                v42->Version = 1;
                v42->LengthInBytes = *(unsigned __int16 *)v41 + 24;
                v42->PolicyFlags |= 1u;
                v42->PolicyType = ClfsMgmtPolicyNewContainerPrefix;
                v42->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = *(_WORD *)v41;
                memmove((char *)&v42->PolicyParameters + 2, v41[1], *(unsigned __int16 *)v41);
                NtfsPurgeFileRecordCache((__int64)a1);
                a1[1] |= 0x200u;
                LogFile = ClfsMgmtInstallPolicy(*v40, v42, *(unsigned __int16 *)v41 + 24);
                a1[1] &= ~0x200u;
                if ( LogFile == -1072037865 )
                  LogFile = 0;
                v100 = LogFile;
                if ( LogFile >= 0 )
                {
                  NtfsPurgeFileRecordCache((__int64)a1);
                  a1[1] |= 0x200u;
                  LogFile = ClfsMgmtSetLogFileSize(*v40, &NewSizeInContainers, &ResultingSizeInContainers, 0LL, 0LL);
                  a1[1] &= ~0x200u;
                  if ( LogFile == -1072037865 )
                    LogFile = 0;
                  v100 = LogFile;
                  if ( LogFile >= 0 || LogFile == -2145845239 && ResultingSizeInContainers >= 2 )
                  {
                    NtfsPurgeFileRecordCache((__int64)a1);
                    a1[1] |= 0x200u;
                    LogFile = ClfsCreateMarshallingArea(
                                *v40,
                                PagedPool,
                                0LL,
                                0LL,
                                0x40000u,
                                0xAu,
                                0x14u,
                                (PVOID *)(v7 + 512));
                    v100 = LogFile;
                    a1[1] &= ~0x200u;
                    if ( LogFile >= 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFBFFFF);
                      v43 = *((_WORD *)a3 + 18);
                      v44 = v133;
                      v133->MaximumLength = v43;
                      v44->Length = v43;
                      v44->Buffer = (PWCH)((char *)a3 + (unsigned int)a3[8]);
                      NtfsPurgeFileRecordCache((__int64)a1);
                      a1[1] |= 0x200u;
                      v45 = (HANDLE *)(v7 + 664);
                      TmInstance = TxfCreateTmInstance(v7, v44, (HANDLE *)(v7 + 664));
                      LogFile = TmInstance;
                      v100 = TmInstance;
                      a1[1] &= ~0x200u;
                      if ( TmInstance )
                        goto LABEL_386;
                      TmInstance = TxfUpdateTmInstanceSecurityDescriptor(v7);
                      LogFile = TmInstance;
                      v100 = TmInstance;
                      if ( TmInstance )
                        goto LABEL_386;
                      NtfsPurgeFileRecordCache((__int64)a1);
                      a1[1] |= 0x200u;
                      v47 = ZwRecoverTransactionManager(*v45);
                      v48 = v47;
                      a1[1] &= ~0x200u;
                      if ( v47 )
                      {
                        if ( v47 == -1073741801
                          || (v80 = (unsigned int)(v47 + 1073741697), (unsigned int)v80 <= 0x22)
                          && (v81 = 0x408000001LL, _bittest64(&v81, v80)) )
                        {
                          ++*((_DWORD *)TxfData + 3);
                        }
                        else if ( v48 == -1072037845
                               || v48 == -1073741202
                               || v48 == -1073741435
                               || v48 == -1073741496
                               || (v82 = (unsigned int)(v48 + 1073741667), (unsigned int)v82 <= 0x23)
                               && (v83 = 0x800000041LL, _bittest64(&v83, v82))
                               || (unsigned int)(v48 + 1073741811) <= 0x15
                               && (v84 = 2097219, _bittest(&v84, v48 + 1073741811))
                               || v48 == -2147483626
                               || v48 == -1072037841 )
                        {
                          ++*((_DWORD *)TxfData + 4);
                        }
                        LogFile = -1072103420;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_139;
                        v66 = 2649544LL;
                        goto LABEL_138;
                      }
                      v49 = (CLFS_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x76667854u);
                      *(_QWORD *)&v105[5] = v49;
                      pcbInfoBuffer = 120;
                      NtfsPurgeFileRecordCache((__int64)a1);
                      a1[1] |= 0x200u;
                      TmInstance = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v7 + 496), v49, &pcbInfoBuffer);
                      LogFile = TmInstance;
                      v100 = TmInstance;
                      a1[1] &= ~0x200u;
                      if ( TmInstance < 0
                        || (TmInstance = ZwQueryInformationTransactionManager(
                                           *v45,
                                           TransactionManagerLogInformation,
                                           TransactionManagerInformation,
                                           0x10u,
                                           0LL),
                            LogFile = TmInstance,
                            v100 = TmInstance,
                            TmInstance < 0) )
                      {
LABEL_386:
                        if ( LogFile == -1073741801 )
                          goto LABEL_104;
                        v75 = (unsigned int)(TmInstance + 1073741697);
                        if ( (unsigned int)v75 <= 0x22 )
                        {
                          v76 = 0x408000001LL;
                          if ( _bittest64(&v76, v75) )
                            goto LABEL_104;
                        }
                        if ( LogFile != -1072037845
                          && LogFile != -1073741202
                          && LogFile != -1073741435
                          && LogFile != -1073741496 )
                        {
                          v77 = (unsigned int)(LogFile + 1073741667);
                          if ( (unsigned int)v77 > 0x23 || (v78 = 0x800000041LL, !_bittest64(&v78, v77)) )
                          {
                            if ( (unsigned int)(LogFile + 1073741811) > 0x15
                              || (v79 = 2097219, !_bittest(&v79, LogFile + 1073741811)) )
                            {
                              if ( LogFile != -2147483626 && LogFile != -1072037841 )
                                goto LABEL_102;
                            }
                          }
                        }
LABEL_222:
                        ++*((_DWORD *)TxfData + 4);
                        goto LABEL_102;
                      }
                      v141 = RtlCompareMemory(
                               TransactionManagerInformation,
                               (const void *)(*(_QWORD *)&v105[5] + 104LL),
                               0x10uLL);
                      if ( v141 == 16 )
                        *(_DWORD *)(v7 + 128) |= 0x80000000;
                      v50 = Source1;
                      *(_QWORD *)Source1 = 0LL;
                      v50[1] = 0LL;
                      if ( RtlCompareMemory(v50, (const void *)(v7 + 672), 0x10uLL) == 16 )
                      {
                        while ( 1 )
                        {
                          v51 = ExUuidCreate(Uuid);
                          if ( v51 != -1073741267 )
                            break;
                          Interval.QuadPart = -10000000LL;
                          KeDelayExecutionThread(0, 0, &Interval);
                        }
                        if ( v51 && v51 != 1073872982 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal((__int64)a1, v51, 2649647LL);
                          NtfsRaiseStatusInternal((__int64)a1, v51, 0, 0, 2649647LL);
                        }
                        NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v7 + 288), 0);
                        v52 = Uuid;
                        TxfUpdateTopsMetadataStream(
                          (int)a1,
                          *(_QWORD *)(v7 + 288),
                          0,
                          (int)Uuid,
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
                        NtfsCheckpointCurrentTransaction((__int64)a1);
                        *(UUID *)(v7 + 672) = *v52;
                        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v7 + 288) + 168LL), 0);
                      }
                      if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 408)) )
                      {
                        rgWriteEntries.Buffer = 0LL;
                        *(_QWORD *)&rgWriteEntries.ByteLength = 0LL;
                        plsnUndoNext.ullOffset = 0LL;
                        plsn1.ullOffset = 0LL;
                        memset(v143, 0, 0x54uLL);
                        v105[0] = 0;
                        *(_DWORD *)(v7 + 128) &= ~2u;
                        NtfsPurgeFileRecordCache((__int64)a1);
                        a1[1] |= 0x200u;
                        restarted = ClfsReadRestartArea(
                                      *(PVOID *)(v7 + 512),
                                      &ppvRestartBuffer,
                                      &pcbRestartBuffer,
                                      &plsn,
                                      (PVOID *)(v7 + 520));
                        LogFile = restarted;
                        v100 = restarted;
                        a1[1] &= ~0x200u;
                        if ( restarted == -1073741801
                          || (v54 = restarted + 1073741697, v55 = 0x408000001LL, v54 <= 0x22)
                          && _bittest64(&v55, (int)v54) )
                        {
LABEL_104:
                          ++*((_DWORD *)TxfData + 3);
                          goto LABEL_102;
                        }
                        if ( LogFile == -1072037845
                          || LogFile == -1073741202
                          || LogFile == -1073741435
                          || LogFile == -1073741496
                          || (v56 = 0x800000041LL, (unsigned int)(LogFile + 1073741667) <= 0x23)
                          && _bittest64(&v56, LogFile + 1073741667)
                          || (v57 = 2097219, (unsigned int)(LogFile + 1073741811) <= 0x15)
                          && _bittest(&v57, LogFile + 1073741811) )
                        {
LABEL_191:
                          ++*((_DWORD *)TxfData + 4);
                          goto LABEL_102;
                        }
                        if ( LogFile == 1075445772 )
                        {
                          plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
                          LOWORD(v143[0]) = 1;
                          HIDWORD(v143[0]) = 24;
                          LODWORD(v143[8]) = 84;
                          rgWriteEntries.Buffer = v143;
                          rgWriteEntries.ByteLength = 84;
                          NtfsPurgeFileRecordCache((__int64)a1);
                          a1[1] |= 0x200u;
                          LogFile = ClfsReserveAndAppendLog(
                                      *(PVOID *)(v7 + 512),
                                      &rgWriteEntries,
                                      1u,
                                      &plsnUndoNext,
                                      &plsnUndoNext,
                                      0,
                                      0LL,
                                      0,
                                      &plsn1);
                          v100 = LogFile;
                          a1[1] &= ~0x200u;
                          if ( LogFile < 0 )
                            goto LABEL_252;
                          ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                          v58 = (volatile signed __int64 *)(v7 + 464);
                          if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 464)) )
                          {
                            do
                            {
                              v135 = _InterlockedCompareExchange64(v58, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                              v85 = _InterlockedCompareExchange64(v58, plsn1.ullOffset, v135);
                            }
                            while ( v135 != v85 );
                          }
                          ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                          KeWaitForSingleObject(*(PVOID *)(v7 + 184), Executive, 0, 0, 0LL);
                          v105[0] = 1;
                          LogFile = TxfTransMgrCheckpoint(
                                      (int)a1,
                                      v7,
                                      (int)&plsn1,
                                      (int)&plsn1,
                                      0LL,
                                      0,
                                      (__int64)v105,
                                      1,
                                      0,
                                      0);
                          v100 = LogFile;
                          if ( LogFile < 0 )
                            goto LABEL_252;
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
                              && (a1[3] & 0x100000) == 0 )
                            {
                              WPP_SF_sq_guid_(
                                *((_QWORD *)WPP_GLOBAL_Control + 3),
                                0x2Au,
                                (__int64)&WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids,
                                (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
                                v7,
                                v7 + 672);
                            }
                            LogFile = 0;
                            goto LABEL_101;
                          }
                          LogFile = TxfCreateKtmResourceManagerObject((__int64)a1, v7);
                          v100 = LogFile;
                          if ( LogFile >= 0 )
                          {
                            LogFile = TxfScanForHighestTxfFileId((_DWORD)a1);
                            v100 = LogFile;
                            if ( LogFile >= 0 )
                            {
                              _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
                              _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
                              LogFile = TxfMakeRmLive((_DWORD)a1);
                              v100 = LogFile;
                              if ( LogFile < 0 )
                                goto LABEL_102;
                              goto LABEL_98;
                            }
                          }
LABEL_252:
                          if ( LogFile != -1073741801
                            && ((unsigned int)(LogFile + 1073741697) > 0x22 || !_bittest64(&v55, LogFile + 1073741697)) )
                          {
                            if ( LogFile != -1072037845
                              && LogFile != -1073741202
                              && LogFile != -1073741435
                              && LogFile != -1073741496
                              && ((unsigned int)(LogFile + 1073741667) > 0x23 || !_bittest64(&v56, LogFile + 1073741667))
                              && ((unsigned int)(LogFile + 1073741811) > 0x15 || !_bittest(&v57, LogFile + 1073741811))
                              && LogFile != -2147483626
                              && LogFile != -1072037841 )
                            {
                              goto LABEL_102;
                            }
LABEL_265:
                            if ( !TxfBreakOnHardError )
                              goto LABEL_102;
                            goto LABEL_222;
                          }
                          goto LABEL_267;
                        }
                        if ( LogFile == -2147483626 || LogFile == -1072037841 )
                          goto LABEL_191;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                          && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                        {
                          WPP_SF_sq_guid_(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0x24u,
                            (__int64)&WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids,
                            (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
                            v7,
                            v7 + 672);
                        }
                        LogFile = -1072103418;
                        if ( !NtfsStatusDebugFlags )
                        {
LABEL_101:
                          v100 = LogFile;
LABEL_102:
                          v59 = v102;
LABEL_348:
                          v96 = v114;
                          if ( *v114 )
                          {
                            ExReleaseResourceLite((PERESOURCE)(v59 + 2160));
                            *v96 = 0;
                          }
                          v97 = v138;
                          Buffer = v138->Buffer;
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
                          if ( LogFile < 0 && v103 )
                          {
                            if ( LogFile != -1073741608
                              && LogFile != -1073741432
                              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                              && (!a1 || (a1[3] & 0x100000) == 0) )
                            {
                              WPP_SF_sq_guid_Ds(
                                *((_QWORD *)WPP_GLOBAL_Control + 3),
                                43LL,
                                (__int64)&WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids,
                                (__int64)"TxfStartRm",
                                v7,
                                v7 + 672,
                                LogFile,
                                (const struct _MCGEN_TRACE_CONTEXT *)byte_1C0063A38);
                            }
                            _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x8000u);
                            if ( TxfMarkRmForShutdown(v7) )
                            {
                              _InterlockedOr((volatile signed __int32 *)(v7 + 136), 4u);
                              TxfQueueDelayedRmWorkItem(v7);
                            }
                            LogFile = v100;
                          }
                          if ( *(_QWORD *)(v7 + 520) )
                          {
                            NtfsPurgeFileRecordCache((__int64)a1);
                            a1[1] |= 0x200u;
                            ClfsTerminateReadLog(*(PVOID *)(v7 + 520));
                            *(_QWORD *)(v7 + 520) = 0LL;
                            a1[1] &= ~0x200u;
                          }
                          return (unsigned int)LogFile;
                        }
                        v68 = 2649743LL;
LABEL_171:
                        NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, v68);
                        goto LABEL_101;
                      }
                      v119 = 120;
                      NtfsPurgeFileRecordCache((__int64)a1);
                      a1[1] |= 0x200u;
                      v60 = ClfsReadRestartArea(
                              *(PVOID *)(v7 + 512),
                              &ppvRestartBuffer,
                              &pcbRestartBuffer,
                              &plsn,
                              (PVOID *)(v7 + 520));
                      LogFile = v60;
                      v100 = v60;
                      a1[1] &= ~0x200u;
                      if ( v60 == 1075445772 )
                      {
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                          && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                        {
                          WPP_SF_sq_guid_(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0x25u,
                            (__int64)&WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids,
                            (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
                            v7,
                            v7 + 672);
                        }
                        LogFile = -1072103418;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_101;
                        v68 = 2649864LL;
                        goto LABEL_171;
                      }
                      if ( v60 < 0 )
                      {
                        if ( v60 != -1073741801 )
                        {
                          v92 = v60 + 1073741697;
                          if ( v92 > 0x22 || (v93 = 0x408000001LL, !_bittest64(&v93, (int)v92)) )
                          {
                            if ( LogFile != -1072037845
                              && LogFile != -1073741202
                              && LogFile != -1073741435
                              && LogFile != -1073741496 )
                            {
                              if ( (unsigned int)(LogFile + 1073741667) > 0x23
                                || (v94 = 0x800000041LL, !_bittest64(&v94, LogFile + 1073741667)) )
                              {
                                if ( (unsigned int)(LogFile + 1073741811) > 0x15
                                  || (v95 = 2097219, !_bittest(&v95, LogFile + 1073741811)) )
                                {
                                  if ( LogFile != -2147483626 && LogFile != -1072037841 )
                                    goto LABEL_102;
                                }
                              }
                            }
                            goto LABEL_265;
                          }
                        }
LABEL_267:
                        if ( !TxfBreakOnHardError )
                          goto LABEL_102;
                        goto LABEL_104;
                      }
                      if ( *((_DWORD *)ppvRestartBuffer + 26) == 44 )
                      {
                        if ( RtlCompareMemory((char *)ppvRestartBuffer + 88, (const void *)(v7 + 672), 0x10uLL) != 16 )
                        {
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                          {
                            WPP_SF_sq_guid__guid_(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              0x26u,
                              (__int64)&WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids,
                              (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
                              v7,
                              v7 + 672,
                              (__int64)ppvRestartBuffer + 88);
                          }
                          LogFile = -1072103418;
                          if ( !NtfsStatusDebugFlags )
                            goto LABEL_101;
                          v68 = 2649900LL;
                          goto LABEL_171;
                        }
                        if ( !*(_QWORD *)&v105[5] )
                          *(_QWORD *)&v105[5] = ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x77667854u);
                        memset(*(void **)&v105[5], 0, 0x78uLL);
                        NtfsPurgeFileRecordCache((__int64)a1);
                        a1[1] |= 0x200u;
                        LogFile = ClfsGetLogFileInformation(
                                    *(PLOG_FILE_OBJECT *)(v7 + 496),
                                    *(PCLFS_INFORMATION *)&v105[5],
                                    &v119);
                        v100 = LogFile;
                        a1[1] &= ~0x200u;
                        if ( LogFile )
                        {
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (*(_DWORD *)(v102 + 12) & 0x100000) == 0 )
                          {
                            WPP_SF_sdq_guid_(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              39LL,
                              (__int64)&WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids,
                              (__int64)"TxfStartRm",
                              LogFile,
                              v7,
                              v7 + 672);
                          }
                          if ( LogFile == -1073741801
                            || (unsigned int)(LogFile + 1073741697) <= 0x22
                            && (v86 = 0x408000001LL, _bittest64(&v86, LogFile + 1073741697)) )
                          {
                            if ( TxfBreakOnHardError )
                              ++*((_DWORD *)TxfData + 3);
                          }
                          else if ( LogFile == -1072037845
                                 || LogFile == -1073741202
                                 || LogFile == -1073741435
                                 || LogFile == -1073741496
                                 || (unsigned int)(LogFile + 1073741667) <= 0x23
                                 && (v87 = 0x800000041LL, _bittest64(&v87, LogFile + 1073741667))
                                 || (unsigned int)(LogFile + 1073741811) <= 0x15
                                 && (v88 = 2097219, _bittest(&v88, LogFile + 1073741811))
                                 || LogFile == -2147483626
                                 || LogFile == -1072037841 )
                          {
                            if ( TxfBreakOnHardError )
                              ++*((_DWORD *)TxfData + 4);
                          }
                          goto LABEL_102;
                        }
                        v61 = *(const CLFS_LSN **)&v105[5];
                        if ( ClfsLsnGreater(
                               (const CLFS_LSN *)(*(_QWORD *)&v105[5] + 72LL),
                               (const CLFS_LSN *)(v7 + 408))
                          && ClfsLsnGreater(v61 + 8, (const CLFS_LSN *)(v7 + 408)) )
                        {
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (a1[3] & 0x100000) == 0 )
                          {
                            WPP_SF_sq_guid_(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              0x28u,
                              (__int64)&WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids,
                              (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
                              v7,
                              v7 + 672);
                          }
                          LogFile = -1072103418;
                          if ( !NtfsStatusDebugFlags )
                            goto LABEL_318;
                          v89 = 2649963LL;
                        }
                        else
                        {
                          if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432))
                            || !ClfsLsnLess(
                                  (const CLFS_LSN *)(*(_QWORD *)&v105[5] + 88LL),
                                  (const CLFS_LSN *)(v7 + 432)) )
                          {
                            *(CLFS_LSN *)(v7 + 416) = v61[9];
                            if ( ClfsLsnGreater(v61 + 9, (const CLFS_LSN *)(v7 + 408)) )
                              _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x20000u);
                            *(_QWORD *)(v7 + 424) = *(_QWORD *)(*(_QWORD *)&v105[5] + 64LL);
                            *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
                            v62 = ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432));
                            v63 = *(struct _FAST_MUTEX **)(v7 + 472);
                            if ( v62 )
                            {
                              ExAcquireFastMutex(v63);
                              v90 = (volatile signed __int64 *)(v7 + 464);
                              if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 408), (const CLFS_LSN *)(v7 + 464)) )
                              {
                                do
                                {
                                  v137 = _InterlockedCompareExchange64(v90, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                                  v91 = _InterlockedCompareExchange64(v90, *(_QWORD *)(v7 + 408), v137);
                                }
                                while ( v137 != v91 );
                              }
                            }
                            else
                            {
                              ExAcquireFastMutex(v63);
                              v64 = (volatile signed __int64 *)(v7 + 464);
                              if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 432), (const CLFS_LSN *)(v7 + 464)) )
                              {
                                do
                                {
                                  v136 = _InterlockedCompareExchange64(v64, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                                  v65 = _InterlockedCompareExchange64(v64, *(_QWORD *)(v7 + 432), v136);
                                }
                                while ( v136 != v65 );
                              }
                            }
                            ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                            ExFreePoolWithTag(*(PVOID *)&v105[5], 0);
                            *(_QWORD *)&v105[5] = 0LL;
                            v56 = 0x800000041LL;
                            v55 = 0x408000001LL;
                            v57 = 2097219;
                            goto LABEL_94;
                          }
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (a1[3] & 0x100000) == 0 )
                          {
                            WPP_SF_sq_guid_(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              0x29u,
                              (__int64)&WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids,
                              (const struct _MCGEN_TRACE_CONTEXT *)"TxfStartRm",
                              v7,
                              v7 + 672);
                          }
                          LogFile = -1072103418;
                          if ( !NtfsStatusDebugFlags )
                          {
LABEL_318:
                            v100 = -1072103418;
                            goto LABEL_102;
                          }
                          v89 = 2649985LL;
                        }
                        NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, v89);
                        goto LABEL_318;
                      }
                      LogFile = -1072037879;
                      if ( NtfsStatusDebugFlags )
                      {
                        v66 = 2649879LL;
                        goto LABEL_138;
                      }
                      goto LABEL_139;
                    }
                  }
                }
                if ( LogFile == -1073741801 )
                {
LABEL_192:
                  ++*((_DWORD *)TxfData + 3);
                  goto LABEL_102;
                }
                v69 = (unsigned int)(LogFile + 1073741697);
LABEL_179:
                if ( (unsigned int)v69 > 0x22 || (v70 = 0x408000001LL, !_bittest64(&v70, v69)) )
                {
                  if ( LogFile != -1072037845
                    && LogFile != -1073741202
                    && LogFile != -1073741435
                    && LogFile != -1073741496 )
                  {
                    v71 = (unsigned int)(LogFile + 1073741667);
                    if ( (unsigned int)v71 > 0x23 || (v72 = 0x800000041LL, !_bittest64(&v72, v71)) )
                    {
                      if ( (unsigned int)(LogFile + 1073741811) > 0x15
                        || (v73 = 2097219, !_bittest(&v73, LogFile + 1073741811)) )
                      {
                        if ( LogFile != -2147483626 && LogFile != -1072037841 )
                          goto LABEL_102;
                      }
                    }
                  }
                  goto LABEL_191;
                }
                goto LABEL_192;
              }
            }
LABEL_177:
            if ( LogFile == -1073741801 )
              goto LABEL_192;
            v69 = (unsigned int)(v38 + 1073741697);
            goto LABEL_179;
          }
        }
        *(_DWORD *)(v7 + 128) = v29 | 0x40000;
        goto LABEL_48;
      }
      if ( NtfsStatusDebugFlags )
      {
        v67 = 2649007LL;
        goto LABEL_136;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v67 = 2648735LL;
LABEL_136:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v67);
    }
    LogFile = -1073741202;
    goto LABEL_139;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2648662LL);
  return 3221225634LL;
}
