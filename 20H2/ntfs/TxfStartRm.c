/*
 * XREFs of TxfStartRm @ 0x1C0198494
 * Callers:
 *     TxfInitializeVolume @ 0x1C018FDD4 (TxfInitializeVolume.c)
 *     TxfFsctlStartRm @ 0x1C0261230 (TxfFsctlStartRm.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     TxfMarkRmForShutdown @ 0x1C002AC48 (TxfMarkRmForShutdown.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002F85C (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C002F9C0 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     TxfCreateTmInstance @ 0x1C0030088 (TxfCreateTmInstance.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0030170 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042190 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_sq_guid_ @ 0x1C004AAC0 (WPP_SF_sq_guid_.c)
 *     WPP_SF_sdq_guid_ @ 0x1C00573B8 (WPP_SF_sdq_guid_.c)
 *     WPP_SF_sq_guid_DD @ 0x1C00574E8 (WPP_SF_sq_guid_DD.c)
 *     WPP_SF_sq_guid_Ds @ 0x1C0057578 (WPP_SF_sq_guid_Ds.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C0057650 (WPP_SF_sq_guid__guid_.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownRm @ 0x1C0167CC0 (TxfShutdownRm.c)
 *     TxfAddTxfDataAttribute @ 0x1C017A5FC (TxfAddTxfDataAttribute.c)
 *     TxfInitializeTopsStream @ 0x1C0192038 (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfDir @ 0x1C01942E8 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0194D7C (TxfInitializeRootDirScb.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0195024 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C019563C (TxfTransMgrCheckpoint.c)
 *     TxfReadRmRootFlags @ 0x1C0195FAC (TxfReadRmRootFlags.c)
 *     TxfMakeRmLive @ 0x1C01967E4 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0196E24 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0197248 (TxfScanForHighestTxfFileId.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C019A730 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C019B0F8 (TxfCreateKtmResourceManagerObject.c)
 */

__int64 __fastcall TxfStartRm(_DWORD *a1, __int64 a2, unsigned int *a3, char *a4)
{
  unsigned int *v4; // rdi
  __int64 v7; // rsi
  __int64 v8; // r13
  ULONGLONG v9; // rax
  char *v10; // rbx
  struct _CLFS_MGMT_CLIENT_REGISTRATION *PoolWithTag; // rax
  _UNICODE_STRING *v12; // rbx
  _UNICODE_STRING *v13; // r15
  _UNICODE_STRING *v14; // rcx
  USHORT v15; // ax
  WCHAR *v16; // rax
  __int64 v17; // r8
  struct _FAST_MUTEX *v18; // rcx
  int v19; // ecx
  unsigned int v20; // ecx
  USHORT v21; // ax
  UNICODE_STRING *v22; // rcx
  _UNICODE_STRING *v23; // rbx
  int v24; // eax
  __int64 v25; // rdx
  void *pvContext; // r8
  ULONG cbContext; // ecx
  ULONG fLogOptionFlag; // eax
  ULONG v29; // r9d
  NTSTATUS LogFile; // eax
  int RmLive; // ebx
  struct _FAST_MUTEX *v32; // rcx
  ULONG v33; // ebx
  __int16 v34; // ax
  int v35; // edx
  __int64 v36; // rax
  __int64 v37; // rcx
  void *v38; // rdx
  ULONG v39; // r10d
  ULONG v40; // eax
  _QWORD *v41; // r12
  int MarshallingArea; // eax
  PCLFS_MGMT_CLIENT_REGISTRATION v43; // r12
  const void **v44; // rbx
  struct _CLFS_MGMT_POLICY *v45; // r12
  struct _CLFS_MGMT_POLICY *v46; // rdx
  PLOG_FILE_OBJECT *v47; // r12
  USHORT v48; // ax
  _UNICODE_STRING *v49; // rbx
  HANDLE *v50; // rdi
  NTSTATUS v51; // eax
  NTSTATUS v52; // edx
  CLFS_INFORMATION *v53; // r13
  void *v54; // rcx
  unsigned __int32 v55; // ebx
  UUID *v56; // r13
  NTSTATUS restarted; // eax
  unsigned int v58; // eax
  __int64 v59; // r12
  __int64 v60; // rdi
  int v61; // r13d
  int appended; // eax
  volatile signed __int64 *v63; // rbx
  NTSTATUS v64; // eax
  __int64 v65; // rdx
  PCLFS_INFORMATION v66; // r13
  CLS_LSN *p_BaseLsn; // rbx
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
  int v100; // [rsp+118h] [rbp-1E8h]
  NTSTATUS VirtualDiskNestingLevel; // [rsp+118h] [rbp-1E8h]
  char v102; // [rsp+11Dh] [rbp-1E3h]
  char v103; // [rsp+11Eh] [rbp-1E2h]
  char v104; // [rsp+11Fh] [rbp-1E1h] BYREF
  char v105; // [rsp+120h] [rbp-1E0h] BYREF
  PCLFS_INFORMATION pinfoBuffer; // [rsp+128h] [rbp-1D8h]
  CLFS_LSN plsn1; // [rsp+138h] [rbp-1C8h] BYREF
  char *v108; // [rsp+140h] [rbp-1C0h]
  PCUNICODE_STRING Source; // [rsp+148h] [rbp-1B8h]
  UUID *Uuid; // [rsp+150h] [rbp-1B0h]
  int v111; // [rsp+158h] [rbp-1A8h] BYREF
  ULONG NestingLevel; // [rsp+15Ch] [rbp-1A4h] BYREF
  ULONG v113; // [rsp+160h] [rbp-1A0h] BYREF
  ULONG pcbInfoBuffer; // [rsp+164h] [rbp-19Ch] BYREF
  ULONG pcbRestartBuffer; // [rsp+168h] [rbp-198h] BYREF
  PCLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+170h] [rbp-190h]
  void *Source1; // [rsp+178h] [rbp-188h]
  __int64 v118; // [rsp+180h] [rbp-180h]
  PUNICODE_STRING DestinationString; // [rsp+188h] [rbp-178h]
  PVOID P; // [rsp+190h] [rbp-170h]
  PVOID ppvRestartBuffer; // [rsp+198h] [rbp-168h] BYREF
  ULONG v122; // [rsp+1A0h] [rbp-160h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+1A8h] [rbp-158h] BYREF
  _DWORD *v124; // [rsp+1B0h] [rbp-150h]
  __int64 v125; // [rsp+1B8h] [rbp-148h] BYREF
  ULONGLONG ResultingSizeInContainers; // [rsp+1C0h] [rbp-140h] BYREF
  LARGE_INTEGER Interval; // [rsp+1C8h] [rbp-138h] BYREF
  CLFS_LSN plsn; // [rsp+1D0h] [rbp-130h] BYREF
  __int64 v129; // [rsp+1D8h] [rbp-128h]
  PCUNICODE_STRING SourceString; // [rsp+1E8h] [rbp-118h]
  unsigned int *v132; // [rsp+1F0h] [rbp-110h]
  _UNICODE_STRING *v133; // [rsp+1F8h] [rbp-108h]
  ULONGLONG NewSizeInContainers; // [rsp+200h] [rbp-100h] BYREF
  _UNICODE_STRING *v135; // [rsp+208h] [rbp-F8h]
  _UNICODE_STRING *v136; // [rsp+210h] [rbp-F0h]
  __int64 v137; // [rsp+218h] [rbp-E8h]
  __int64 v138; // [rsp+220h] [rbp-E0h]
  CLFS_WRITE_ENTRY rgWriteEntries; // [rsp+228h] [rbp-D8h] BYREF
  SIZE_T v140; // [rsp+238h] [rbp-C8h]
  __int128 TransactionManagerInformation; // [rsp+240h] [rbp-C0h] BYREF
  _QWORD v142[12]; // [rsp+258h] [rbp-A8h] BYREF

  v4 = a3;
  v132 = a3;
  v124 = a1;
  v137 = a2;
  v7 = *(_QWORD *)(a2 + 312);
  v129 = v7;
  v8 = *(_QWORD *)(v7 + 16);
  v118 = v8;
  v138 = v8;
  ppvRestartBuffer = 0LL;
  pcbRestartBuffer = 0;
  plsn.ullOffset = 0LL;
  v103 = 0;
  v105 = 0;
  pinfoBuffer = 0LL;
  RegistrationData = 0LL;
  if ( (*a3 & 2) != 0 )
    v9 = a3[4];
  else
    v9 = 2LL;
  NewSizeInContainers = v9;
  ResultingSizeInContainers = 0LL;
  Source1 = 0LL;
  Uuid = 0LL;
  P = 0LL;
  Source = 0LL;
  DestinationString = 0LL;
  TransactionManagerInformation = 0LL;
  pcbInfoBuffer = 0;
  v111 = 0;
  v10 = &v105;
  if ( a4 )
    v10 = a4;
  v108 = v10;
  if ( *v10 )
  {
    NtfsReleaseVcb((__int64)a1, v8);
    *v10 = 0;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 )
  {
    PoolWithTag = (struct _CLFS_MGMT_CLIENT_REGISTRATION *)ExAllocatePoolWithTag(
                                                             (POOL_TYPE)(PoolType | 0x10),
                                                             0x38uLL,
                                                             0x75667854u);
    RegistrationData = PoolWithTag;
    *(_OWORD *)&PoolWithTag->Version = 0LL;
    *(_OWORD *)&PoolWithTag->AdvanceTailCallbackData = 0LL;
    *(_OWORD *)&PoolWithTag->LogGrowthCompleteCallbackData = 0LL;
    PoolWithTag->LogUnpinnedCallbackData = 0LL;
    Source1 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x30667854u);
    Uuid = (UUID *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x30667854u);
    v12 = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, 0x30667854u);
    Source = v12;
    memset(v12, 0, 0x50uLL);
    v13 = v12 + 1;
    v136 = v12 + 1;
    DestinationString = v12 + 1;
    v135 = v12 + 2;
    v14 = v12 + 3;
    v133 = v12 + 3;
    v12 += 4;
    SourceString = v12;
    RtlInitUnicodeString(v14, L"%BLF%\\$TxfLogContainer");
    RtlInitUnicodeString(v12, L"\\??\\log:");
    v15 = v12->Length + 530;
    v13->MaximumLength = v15;
    v16 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x30667854u);
    v13->Buffer = v16;
    memset(v16, 0, v13->MaximumLength);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) == 3 )
    {
      RmLive = TxfShutdownRm((__int64)a1, v7, 1, 0, 1, 0LL);
      v100 = RmLive;
      if ( RmLive < 0 )
        goto LABEL_334;
    }
    NtfsAcquireSharedVcb((__int64)a1, v8, 1);
    *v108 = 1;
    if ( (*(_DWORD *)(v8 + 4) & 0x8000823) == 1 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6304));
      v18 = (struct _FAST_MUTEX *)(v8 + 6304);
      if ( (*(_DWORD *)(v8 + 6484) & 1) != 0 )
      {
        ExReleaseFastMutexUnsafe(v18);
        RmLive = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_333;
        v72 = 2648788LL;
        goto LABEL_332;
      }
      ExReleaseFastMutexUnsafe(v18);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 1, 0) )
      {
        RmLive = 1075380277;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_333;
        v72 = 2648808LL;
        goto LABEL_332;
      }
      v19 = *(_DWORD *)(v7 + 128);
      if ( (*v4 & 0x200) != 0 )
        v20 = v19 | 0x2000;
      else
        v20 = v19 & 0xFFFFDFFF;
      *(_DWORD *)(v7 + 128) = v20;
      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFBFFFFFF);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6304));
      ++*(_DWORD *)(v8 + 6480);
      KeResetEvent((PRKEVENT)(v8 + 6488));
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6304));
      v103 = 1;
      NtfsAcquireSharedFcb((__int64)a1, a2, 0LL, 0);
      TxfReadRmRootFlags((__int64)a1, a2, &v111);
      NtfsReleaseFcbEx((__int64)a1, a2, 0);
      NtfsReleaseVcb((__int64)a1, v8);
      *v108 = 0;
      if ( (v111 & 0x200000) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[4] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x21u,
            (__int64)&WPP_eede0a2ff31b3d72dc3f74d1c48e8673_Traceguids,
            "TxfStartRm",
            v7,
            v7 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 2648887LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, 0, 2648887LL);
      }
      if ( (*(_DWORD *)(v7 + 128) & 0x400) == 0 )
      {
        if ( *(_QWORD *)(v8 + 304) - (*(__int64 *)(v8 + 328) >> 8) - *(_QWORD *)(v8 + 6416) - *(_QWORD *)(v8 + 328) <= (*(unsigned int *)(v8 + 480) + 0x400000LL) >> *(_BYTE *)(v8 + 488) )
        {
          NtfsAllocateDiskFullContext((__int64)a1, 0x400000LL);
          RmLive = -1073741697;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_333;
          v72 = 2648915LL;
          goto LABEL_332;
        }
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6424));
        *(_QWORD *)(v8 + 6416) += (*(unsigned int *)(v8 + 480) + 0x400000LL) >> *(_BYTE *)(v8 + 488);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6424));
        *(_DWORD *)(v7 + 128) |= 0x400u;
      }
      v21 = *((_WORD *)v4 + 20);
      v22 = (UNICODE_STRING *)Source;
      Source->MaximumLength = v21;
      v22->Length = v21;
      v22->Buffer = (PWCH)(v4 + 11);
      if ( v22->Length > 0x1FEu )
      {
        RmLive = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_333;
        v72 = 2648933LL;
        goto LABEL_332;
      }
      v23 = DestinationString;
      RtlCopyUnicodeString(DestinationString, SourceString);
      RtlAppendUnicodeStringToString(v23, Source);
      v24 = *(_DWORD *)(v7 + 128);
      if ( (v24 & 0x8000000) != 0 )
      {
        *(_DWORD *)(v7 + 128) = v24 & 0xF7FFFFFF;
        RmLive = -1072037879;
        v100 = -1072037879;
        goto LABEL_334;
      }
      NtfsPurgeFileRecordCache((__int64)a1);
      a1[1] |= 0x200u;
      v25 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6296LL);
      if ( v7 == v25 )
        pvContext = *(void **)(*(_QWORD *)(v8 + 248) + 8LL);
      else
        pvContext = 0LL;
      cbContext = 336;
      if ( v7 != v25 )
        cbContext = 0;
      fLogOptionFlag = 24;
      if ( v7 != v25 )
        fLogOptionFlag = 8;
      v29 = 3;
      if ( v7 == v25 )
        v29 = 1;
      LogFile = ClfsCreateLogFile(
                  (PPLOG_FILE_OBJECT)(v7 + 496),
                  v23,
                  0xC0000000,
                  v29,
                  0LL,
                  1u,
                  0,
                  0,
                  fLogOptionFlag,
                  pvContext,
                  cbContext);
      RmLive = LogFile;
      v100 = LogFile;
      a1[1] &= ~0x200u;
      if ( LogFile == -1073741772 )
      {
        v102 = 1;
      }
      else
      {
        if ( LogFile < 0 )
          goto LABEL_334;
        v102 = 0;
      }
      NtfsAcquireExclusiveVcb((__int64)a1, v8, 1);
      *v108 = 1;
      if ( (*(_DWORD *)(v8 + 4) & 0x8000823) == 1 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6304));
        v32 = (struct _FAST_MUTEX *)(v8 + 6304);
        if ( (*(_DWORD *)(v8 + 6484) & 1) != 0 )
        {
          ExReleaseFastMutexUnsafe(v32);
          RmLive = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_333;
          v72 = 2649066LL;
        }
        else
        {
          ExReleaseFastMutexUnsafe(v32);
          TxfInitializeRootDirScb((__int64)a1, v7, (_QWORD *)a2);
          TxfInitializeTxfDir(a1, (_QWORD *)v7, v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6296LL), 1, v102);
          TxfInitializeTopsStream(a1, v7, v102);
          if ( (*(_DWORD *)(a2 + 4) & 0x40000) == 0 && v102 && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6296LL) )
          {
            NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
            TxfAddTxfDataAttribute((int)a1, v7, a2, 0, 1, 0, 0LL);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
          a1[1] |= 0x400u;
          NtfsCleanupIrpContext((__int64)a1, 0);
          NtfsReleaseVcb((__int64)a1, v8);
          *v108 = 0;
          if ( (*(_DWORD *)(a2 + 4) & 0x40000) == 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (a1[4] & 0x100000) == 0 )
            {
              WPP_SF_sq_guid_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x22u,
                (__int64)&WPP_eede0a2ff31b3d72dc3f74d1c48e8673_Traceguids,
                "TxfStartRm",
                v7,
                v7 + 672);
            }
            RmLive = -1072103418;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_101;
            v74 = 2649132LL;
            goto LABEL_169;
          }
          NtfsPurgeFileRecordCache((__int64)a1);
          RmLive = TxfMergeTopsDefaultSettingsWithSpecifiedSettings((__int64)a1, *(_QWORD *)(a2 + 312), (__int64)v4);
          v100 = RmLive;
          if ( RmLive )
            goto LABEL_334;
          v33 = 3;
          v34 = *((_WORD *)v4 + 19) & 3;
          if ( v34 == 1 )
          {
            *(_DWORD *)(v7 + 128) &= ~0x10u;
          }
          else
          {
            if ( v34 != 2 )
            {
              RmLive = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                v72 = 2649196LL;
                goto LABEL_332;
              }
              goto LABEL_333;
            }
            *(_DWORD *)(v7 + 128) |= 0x10u;
          }
          v35 = *(_DWORD *)(v7 + 128);
          v17 = *v4;
          if ( (*v4 & 0x3000) == 0x3000 )
          {
            RmLive = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_333;
            v72 = 2649218LL;
          }
          else
          {
            v36 = *(_QWORD *)(v7 + 16);
            if ( v7 != *(_QWORD *)(v36 + 6296)
              || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 248) + 16LL) + 48LL) & 0x100) == 0
              && (dword_1C0096350 & 0x100000) != 0 )
            {
              if ( (v17 & 0x1000) != 0 )
              {
                v35 &= ~0x40000u;
                *(_DWORD *)(v7 + 128) = v35;
                LODWORD(v17) = *v4;
              }
              if ( (v17 & 0x2000) == 0 )
              {
LABEL_48:
                if ( v102 )
                {
                  *(_QWORD *)(v7 + 416) = CLFS_LSN_NULL_EXT;
                  *(_QWORD *)(v7 + 424) = CLFS_LSN_NULL_EXT;
                  *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
                  NtfsPurgeFileRecordCache((__int64)a1);
                  a1[1] |= 0x200u;
                  v37 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6296LL);
                  if ( v7 == v37 )
                    v38 = *(void **)(*(_QWORD *)(v8 + 248) + 8LL);
                  else
                    v38 = 0LL;
                  v39 = 336;
                  if ( v7 != v37 )
                    v39 = 0;
                  v40 = 24;
                  if ( v7 == v37 )
                    v33 = 1;
                  else
                    v40 = 8;
                  v41 = (_QWORD *)(v7 + 496);
                  MarshallingArea = ClfsCreateLogFile(
                                      (PPLOG_FILE_OBJECT)(v7 + 496),
                                      DestinationString,
                                      0xC0000000,
                                      v33,
                                      0LL,
                                      2u,
                                      0,
                                      0,
                                      v40,
                                      v38,
                                      v39);
                  RmLive = MarshallingArea;
                  v100 = MarshallingArea;
                  a1[1] &= ~0x200u;
                  if ( MarshallingArea < 0 )
                    goto LABEL_175;
                }
                else
                {
                  v41 = (_QWORD *)(v7 + 496);
                }
                if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6296LL) )
                {
                  v125 = 0LL;
                  NestingLevel = 0;
                  v113 = 0;
                  ClfsPrivGetBaseLogFileFromFileObjectPointer(*v41, &v125);
                  if ( v125 )
                  {
                    AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(v125 + 8));
                    VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(
                                                AttachedDeviceReference,
                                                &NestingLevel,
                                                0LL);
                    ObfDereferenceObject(AttachedDeviceReference);
                    if ( VirtualDiskNestingLevel >= 0
                      && FsRtlGetVirtualDiskNestingLevel(*(PDEVICE_OBJECT *)(*(_QWORD *)(v8 + 248) + 16LL), &v113, 0LL) >= 0 )
                    {
                      v17 = v113;
                      if ( NestingLevel > v113 )
                      {
                        RmLive = -1073740761;
                        v100 = -1073740761;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                          && (*(_DWORD *)(v8 + 16) & 0x100000) == 0 )
                        {
                          WPP_SF_sq_guid_DD(*((_QWORD *)WPP_GLOBAL_Control + 3));
                        }
                        goto LABEL_334;
                      }
                    }
                    v4 = v132;
                  }
                }
                v43 = RegistrationData;
                RegistrationData->Version = 1;
                v43->AdvanceTailCallback = (PCLFS_CLIENT_ADVANCE_TAIL_CALLBACK)TxfAdvanceBaseLsnRequiredNotification;
                v43->AdvanceTailCallbackData = (PVOID)v7;
                v43->LogGrowthCompleteCallback = (PCLFS_CLIENT_LFF_HANDLER_COMPLETE_CALLBACK)TxfLogFullHandlerCompletionNotification;
                v43->LogGrowthCompleteCallbackData = (PVOID)v7;
                v43->LogUnpinnedCallback = (PCLFS_CLIENT_LOG_UNPINNED_CALLBACK)TxfLogUnpinnedNotification;
                v43->LogUnpinnedCallbackData = (PVOID)v7;
                NtfsPurgeFileRecordCache((__int64)a1);
                a1[1] |= 0x200u;
                MarshallingArea = ClfsMgmtRegisterManagedClient(
                                    *(PLOG_FILE_OBJECT *)(v7 + 496),
                                    v43,
                                    (PCLFS_MGMT_CLIENT)(v7 + 560));
                RmLive = MarshallingArea;
                v100 = MarshallingArea;
                a1[1] &= ~0x200u;
                if ( MarshallingArea >= 0 )
                {
                  *(_BYTE *)(v7 + 572) = 1;
                  MarshallingArea = TxfConvertRmPoliciesToClfsPolicies((int)a1);
                  RmLive = MarshallingArea;
                  v100 = MarshallingArea;
                  if ( MarshallingArea >= 0 )
                  {
                    v44 = (const void **)v133;
                    v45 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                        (POOL_TYPE)(PoolType | 0x10),
                                                        v133->Length + 24LL,
                                                        0x30667854u);
                    P = v45;
                    memset(v45, 0, *(unsigned __int16 *)v44 + 24LL);
                    v45->Version = 1;
                    v45->LengthInBytes = *(unsigned __int16 *)v44 + 24;
                    v45->PolicyFlags |= 1u;
                    v45->PolicyType = ClfsMgmtPolicyNewContainerPrefix;
                    v45->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = *(_WORD *)v44;
                    memmove((char *)&v45->PolicyParameters + 2, v44[1], *(unsigned __int16 *)v44);
                    NtfsPurgeFileRecordCache((__int64)a1);
                    a1[1] |= 0x200u;
                    v46 = v45;
                    v47 = (PLOG_FILE_OBJECT *)(v7 + 496);
                    RmLive = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), v46, *(unsigned __int16 *)v44 + 24);
                    a1[1] &= ~0x200u;
                    if ( RmLive == -1072037865 )
                      RmLive = 0;
                    v100 = RmLive;
                    if ( RmLive < 0 )
                      goto LABEL_200;
                    NtfsPurgeFileRecordCache((__int64)a1);
                    a1[1] |= 0x200u;
                    RmLive = ClfsMgmtSetLogFileSize(*v47, &NewSizeInContainers, &ResultingSizeInContainers, 0LL, 0LL);
                    a1[1] &= ~0x200u;
                    if ( RmLive == -1072037865 )
                      RmLive = 0;
                    v100 = RmLive;
                    if ( RmLive < 0 && (RmLive != -2145845239 || ResultingSizeInContainers < 2) )
                    {
LABEL_200:
                      if ( RmLive == -1073741801 )
                        goto LABEL_257;
                      v75 = (unsigned int)(RmLive + 1073741697);
LABEL_177:
                      if ( (unsigned int)v75 > 0x22 || (v76 = 0x408000001LL, !_bittest64(&v76, v75)) )
                      {
                        if ( RmLive != -1072037845
                          && RmLive != -1073741202
                          && RmLive != -1073741435
                          && RmLive != -1073741496 )
                        {
                          v77 = (unsigned int)(RmLive + 1073741667);
                          if ( (unsigned int)v77 > 0x23 || (v78 = 0x800000041LL, !_bittest64(&v78, v77)) )
                          {
                            if ( (unsigned int)(RmLive + 1073741811) > 0x15
                              || (v79 = 2097219, !_bittest(&v79, RmLive + 1073741811)) )
                            {
                              if ( RmLive != -2147483626 && RmLive != -1072037841 )
                                goto LABEL_334;
                            }
                          }
                        }
LABEL_189:
                        ++*((_DWORD *)TxfData + 4);
                        goto LABEL_334;
                      }
LABEL_257:
                      ++*((_DWORD *)TxfData + 3);
                      goto LABEL_334;
                    }
                    NtfsPurgeFileRecordCache((__int64)a1);
                    a1[1] |= 0x200u;
                    MarshallingArea = ClfsCreateMarshallingArea(
                                        *v47,
                                        PoolType,
                                        0LL,
                                        0LL,
                                        0x40000u,
                                        0xAu,
                                        0x14u,
                                        (PVOID *)(v7 + 512));
                    RmLive = MarshallingArea;
                    v100 = MarshallingArea;
                    a1[1] &= ~0x200u;
                    if ( MarshallingArea >= 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFBFFFF);
                      v48 = *((_WORD *)v4 + 18);
                      v49 = v135;
                      v135->MaximumLength = v48;
                      v49->Length = v48;
                      v49->Buffer = (PWCH)((char *)v4 + v4[8]);
                      NtfsPurgeFileRecordCache((__int64)a1);
                      a1[1] |= 0x200u;
                      v50 = (HANDLE *)(v7 + 664);
                      MarshallingArea = TxfCreateTmInstance(v7, v49, (HANDLE *)(v7 + 664));
                      RmLive = MarshallingArea;
                      v100 = MarshallingArea;
                      a1[1] &= ~0x200u;
                      if ( !MarshallingArea )
                      {
                        MarshallingArea = TxfUpdateTmInstanceSecurityDescriptor(v7);
                        RmLive = MarshallingArea;
                        v100 = MarshallingArea;
                        if ( !MarshallingArea )
                        {
                          NtfsPurgeFileRecordCache((__int64)a1);
                          a1[1] |= 0x200u;
                          v51 = ZwRecoverTransactionManager(*v50);
                          v52 = v51;
                          a1[1] &= ~0x200u;
                          if ( v51 )
                          {
                            if ( v51 == -1073741801
                              || (v81 = (unsigned int)(v51 + 1073741697), (unsigned int)v81 <= 0x22)
                              && (v82 = 0x408000001LL, _bittest64(&v82, v81)) )
                            {
                              ++*((_DWORD *)TxfData + 3);
                            }
                            else if ( v52 == -1072037845
                                   || v52 == -1073741202
                                   || v52 == -1073741435
                                   || v52 == -1073741496
                                   || (v83 = (unsigned int)(v52 + 1073741667), (unsigned int)v83 <= 0x23)
                                   && (v84 = 0x800000041LL, _bittest64(&v84, v83))
                                   || (unsigned int)(v52 + 1073741811) <= 0x15
                                   && (v85 = 2097219, _bittest(&v85, v52 + 1073741811))
                                   || v52 == -2147483626
                                   || v52 == -1072037841 )
                            {
                              ++*((_DWORD *)TxfData + 4);
                            }
                            RmLive = -1072103420;
                            if ( !NtfsStatusDebugFlags )
                              goto LABEL_333;
                            v72 = 2649589LL;
                            goto LABEL_332;
                          }
                          v53 = (CLFS_INFORMATION *)ExAllocatePoolWithTag(
                                                      (POOL_TYPE)(PoolType | 0x10),
                                                      0x78uLL,
                                                      0x76667854u);
                          pinfoBuffer = v53;
                          pcbInfoBuffer = 120;
                          NtfsPurgeFileRecordCache((__int64)a1);
                          a1[1] |= 0x200u;
                          MarshallingArea = ClfsGetLogFileInformation(*v47, v53, &pcbInfoBuffer);
                          RmLive = MarshallingArea;
                          v100 = MarshallingArea;
                          a1[1] &= ~0x200u;
                          if ( MarshallingArea >= 0 )
                          {
                            MarshallingArea = ZwQueryInformationTransactionManager(
                                                *v50,
                                                TransactionManagerLogInformation,
                                                &TransactionManagerInformation,
                                                0x10u,
                                                0LL);
                            RmLive = MarshallingArea;
                            v100 = MarshallingArea;
                            if ( MarshallingArea >= 0 )
                            {
                              v140 = RtlCompareMemory(&TransactionManagerInformation, &pinfoBuffer->Identity, 0x10uLL);
                              if ( v140 == 16 )
                                *(_DWORD *)(v7 + 128) |= 0x80000000;
                              v54 = Source1;
                              *(_OWORD *)Source1 = 0LL;
                              if ( RtlCompareMemory(v54, (const void *)(v7 + 672), 0x10uLL) == 16 )
                              {
                                while ( 1 )
                                {
                                  v55 = ExUuidCreate(Uuid);
                                  if ( v55 != -1073741267 )
                                    break;
                                  Interval.QuadPart = -10000000LL;
                                  KeDelayExecutionThread(0, 0, &Interval);
                                }
                                if ( v55 && v55 != 1073872982 )
                                {
                                  if ( NtfsStatusDebugFlags
                                    && (((v55 - 294) & 0xFFFFFFFA) != 0 || v55 == 295)
                                    && v55 < 0xFFFFFFED
                                    && v55 != -1073741608
                                    && v55 != -1073741802
                                    && v55 + 2147483643 > 1
                                    && v55 != 259 )
                                  {
                                    NtfsStatusTraceAndDebugInternal((__int64)a1, v55, 2649692LL);
                                  }
                                  NtfsRaiseStatusInternal((__int64)a1, v55, 0, 0, 2649692LL);
                                }
                                NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v7 + 288), 0);
                                v56 = Uuid;
                                TxfUpdateTopsMetadataStream(
                                  (__int64)a1,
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
                                NtfsCheckpointCurrentTransaction((__int64)a1);
                                *(UUID *)(v7 + 672) = *v56;
                                NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v7 + 288) + 168LL), 0);
                              }
                              if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 408)) )
                              {
                                rgWriteEntries = 0LL;
                                plsnUndoNext.ullOffset = 0LL;
                                plsn1.ullOffset = 0LL;
                                v104 = 0;
                                *(_DWORD *)(v7 + 128) &= ~2u;
                                NtfsPurgeFileRecordCache((__int64)a1);
                                a1[1] |= 0x200u;
                                restarted = ClfsReadRestartArea(
                                              *(PVOID *)(v7 + 512),
                                              &ppvRestartBuffer,
                                              &pcbRestartBuffer,
                                              &plsn,
                                              (PVOID *)(v7 + 520));
                                RmLive = restarted;
                                v100 = restarted;
                                a1[1] &= ~0x200u;
                                if ( restarted == -1073741801
                                  || (v58 = restarted + 1073741697, v59 = 0x408000001LL, v58 <= 0x22)
                                  && _bittest64(&v59, (int)v58) )
                                {
                                  ++*((_DWORD *)TxfData + 3);
                                  goto LABEL_334;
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
LABEL_105:
                                  ++*((_DWORD *)TxfData + 4);
                                  goto LABEL_334;
                                }
                                if ( RmLive == 1075445772 )
                                {
                                  plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
                                  memset(v142, 0, 0x54uLL);
                                  LOWORD(v142[0]) = 1;
                                  HIDWORD(v142[0]) = 24;
                                  LODWORD(v142[8]) = 84;
                                  rgWriteEntries.Buffer = v142;
                                  rgWriteEntries.ByteLength = 84;
                                  NtfsPurgeFileRecordCache((__int64)a1);
                                  a1[1] |= 0x200u;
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
                                  a1[1] &= ~0x200u;
                                  if ( appended < 0 )
                                    goto LABEL_241;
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
                                  v104 = 1;
                                  appended = TxfTransMgrCheckpoint(
                                               (__int64)a1,
                                               v7,
                                               &plsn1,
                                               &plsn1,
                                               0LL,
                                               0,
                                               &v104,
                                               1,
                                               0,
                                               0);
                                  RmLive = appended;
                                  v100 = appended;
                                  if ( appended < 0 )
                                    goto LABEL_241;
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
                                      && (a1[4] & 0x100000) == 0 )
                                    {
                                      WPP_SF_sq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        0x2Au,
                                        (__int64)&WPP_eede0a2ff31b3d72dc3f74d1c48e8673_Traceguids,
                                        "TxfStartRm",
                                        v7,
                                        v7 + 672);
                                    }
                                    RmLive = 0;
                                    goto LABEL_101;
                                  }
                                  appended = TxfCreateKtmResourceManagerObject((_DWORD)a1, (PVOID)v7);
                                  RmLive = appended;
                                  v100 = appended;
                                  if ( appended >= 0 )
                                  {
                                    appended = TxfScanForHighestTxfFileId((__int64)a1, v7);
                                    RmLive = appended;
                                    v100 = appended;
                                    if ( appended >= 0 )
                                    {
                                      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
                                      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
                                      RmLive = TxfMakeRmLive((__int64)a1, v7);
                                      v100 = RmLive;
                                      if ( RmLive >= 0 )
                                        goto LABEL_98;
LABEL_334:
                                      v96 = v108;
                                      if ( *v108 )
                                      {
                                        NtfsReleaseVcb((__int64)a1, v118);
                                        *v96 = 0;
                                      }
                                      v97 = v136;
                                      Buffer = v136->Buffer;
                                      if ( Buffer )
                                      {
                                        ExFreePoolWithTag(Buffer, 0);
                                        v97->Buffer = 0LL;
                                      }
                                      if ( pinfoBuffer )
                                        ExFreePoolWithTag(pinfoBuffer, 0);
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
                                          && (!a1 || (a1[4] & 0x100000) == 0) )
                                        {
                                          WPP_SF_sq_guid_Ds(
                                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                                            (__int64)byte_1C0068E28,
                                            v17,
                                            0LL,
                                            v7,
                                            v7 + 672,
                                            RmLive,
                                            byte_1C0068E28);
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
                                        NtfsPurgeFileRecordCache((__int64)a1);
                                        a1[1] |= 0x200u;
                                        ClfsTerminateReadLog(*(PVOID *)(v7 + 520));
                                        *(_QWORD *)(v7 + 520) = 0LL;
                                        a1[1] &= ~0x200u;
                                      }
                                      return (unsigned int)RmLive;
                                    }
                                  }
LABEL_241:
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
                                        goto LABEL_254;
                                      }
                                      v87 = RmLive + 1073741811;
                                      if ( (unsigned int)(RmLive + 1073741811) > 0x15 )
                                        goto LABEL_252;
                                      goto LABEL_251;
                                    }
                                  }
LABEL_256:
                                  if ( !TxfBreakOnHardError )
                                    goto LABEL_334;
                                  goto LABEL_257;
                                }
                                if ( RmLive == -2147483626 || RmLive == -1072037841 )
                                  goto LABEL_105;
                                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                  && (*(_DWORD *)(v118 + 16) & 0x100000) == 0 )
                                {
                                  WPP_SF_sq_guid_(
                                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                                    0x24u,
                                    (__int64)&WPP_eede0a2ff31b3d72dc3f74d1c48e8673_Traceguids,
                                    "TxfStartRm",
                                    v7,
                                    v7 + 672);
                                }
                                RmLive = -1072103418;
                                if ( !NtfsStatusDebugFlags )
                                  goto LABEL_101;
                                v74 = 2649788LL;
                                goto LABEL_169;
                              }
                              v122 = 120;
                              NtfsPurgeFileRecordCache((__int64)a1);
                              a1[1] |= 0x200u;
                              v64 = ClfsReadRestartArea(
                                      *(PVOID *)(v7 + 512),
                                      &ppvRestartBuffer,
                                      &pcbRestartBuffer,
                                      &plsn,
                                      (PVOID *)(v7 + 520));
                              RmLive = v64;
                              v100 = v64;
                              a1[1] &= ~0x200u;
                              if ( v64 == 1075445772 )
                              {
                                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                  && (*(_DWORD *)(v118 + 16) & 0x100000) == 0 )
                                {
                                  WPP_SF_sq_guid_(
                                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                                    0x25u,
                                    (__int64)&WPP_eede0a2ff31b3d72dc3f74d1c48e8673_Traceguids,
                                    "TxfStartRm",
                                    v7,
                                    v7 + 672);
                                }
                                RmLive = -1072103418;
                                if ( !NtfsStatusDebugFlags )
                                  goto LABEL_101;
                                v74 = 2649909LL;
                                goto LABEL_169;
                              }
                              if ( v64 < 0 )
                              {
                                if ( v64 != -1073741801 )
                                {
                                  v93 = v64 + 1073741697;
                                  if ( v93 > 0x22 || (v94 = 0x408000001LL, !_bittest64(&v94, (int)v93)) )
                                  {
                                    switch ( RmLive )
                                    {
                                      case -1072037845:
                                        goto LABEL_254;
                                      case -1073741202:
                                        goto LABEL_254;
                                      case -1073741435:
                                        goto LABEL_254;
                                      case -1073741496:
                                        goto LABEL_254;
                                    }
                                    if ( (unsigned int)(RmLive + 1073741667) <= 0x23 )
                                    {
                                      v95 = 0x800000041LL;
                                      if ( _bittest64(&v95, RmLive + 1073741667) )
                                        goto LABEL_254;
                                    }
                                    v87 = RmLive + 1073741811;
                                    if ( (unsigned int)(RmLive + 1073741811) > 0x15 )
                                    {
LABEL_252:
                                      if ( RmLive != -2147483626 && RmLive != -1072037841 )
                                        goto LABEL_334;
LABEL_254:
                                      if ( !TxfBreakOnHardError )
                                        goto LABEL_334;
                                      goto LABEL_189;
                                    }
                                    v61 = 2097219;
LABEL_251:
                                    if ( _bittest(&v61, v87) )
                                      goto LABEL_254;
                                    goto LABEL_252;
                                  }
                                }
                                goto LABEL_256;
                              }
                              if ( *((_DWORD *)ppvRestartBuffer + 26) == 44 )
                              {
                                if ( RtlCompareMemory((char *)ppvRestartBuffer + 88, (const void *)(v7 + 672), 0x10uLL) == 16 )
                                {
                                  if ( !pinfoBuffer )
                                    pinfoBuffer = (PCLFS_INFORMATION)ExAllocatePoolWithTag(
                                                                       (POOL_TYPE)(PoolType | 0x10),
                                                                       0x78uLL,
                                                                       0x77667854u);
                                  memset(pinfoBuffer, 0, sizeof(CLFS_INFORMATION));
                                  NtfsPurgeFileRecordCache((__int64)a1);
                                  a1[1] |= 0x200u;
                                  RmLive = ClfsGetLogFileInformation(
                                             *(PLOG_FILE_OBJECT *)(v7 + 496),
                                             pinfoBuffer,
                                             &v122);
                                  v100 = RmLive;
                                  a1[1] &= ~0x200u;
                                  if ( RmLive )
                                  {
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (*(_DWORD *)(v118 + 16) & 0x100000) == 0 )
                                    {
                                      WPP_SF_sdq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        v65,
                                        v17,
                                        0LL,
                                        RmLive,
                                        v7,
                                        v7 + 672);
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
                                    goto LABEL_334;
                                  }
                                  v66 = pinfoBuffer;
                                  p_BaseLsn = &pinfoBuffer->BaseLsn;
                                  if ( ClfsLsnGreater(&pinfoBuffer->BaseLsn, (const CLFS_LSN *)(v7 + 408))
                                    && ClfsLsnGreater(&v66->MinArchiveTailLsn, (const CLFS_LSN *)(v7 + 408)) )
                                  {
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (a1[4] & 0x100000) == 0 )
                                    {
                                      WPP_SF_sq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        0x28u,
                                        (__int64)&WPP_eede0a2ff31b3d72dc3f74d1c48e8673_Traceguids,
                                        "TxfStartRm",
                                        v7,
                                        v7 + 672);
                                    }
                                    RmLive = -1072103418;
                                    if ( !NtfsStatusDebugFlags )
                                      goto LABEL_101;
                                    v74 = 2650008LL;
                                  }
                                  else
                                  {
                                    if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432))
                                      || !ClfsLsnLess(&pinfoBuffer->LastLsn, (const CLFS_LSN *)(v7 + 432)) )
                                    {
                                      *(CLS_LSN *)(v7 + 416) = *p_BaseLsn;
                                      if ( ClfsLsnGreater(p_BaseLsn, (const CLFS_LSN *)(v7 + 408)) )
                                        _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x20000u);
                                      *(_QWORD *)(v7 + 424) = pinfoBuffer->MinArchiveTailLsn.ullOffset;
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
                                      ExFreePoolWithTag(pinfoBuffer, 0);
                                      pinfoBuffer = 0LL;
                                      v60 = 0x800000041LL;
                                      v59 = 0x408000001LL;
                                      v61 = 2097219;
                                      goto LABEL_94;
                                    }
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (a1[4] & 0x100000) == 0 )
                                    {
                                      WPP_SF_sq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        0x29u,
                                        (__int64)&WPP_eede0a2ff31b3d72dc3f74d1c48e8673_Traceguids,
                                        "TxfStartRm",
                                        v7,
                                        v7 + 672);
                                    }
                                    RmLive = -1072103418;
                                    if ( !NtfsStatusDebugFlags )
                                      goto LABEL_101;
                                    v74 = 2650030LL;
                                  }
                                }
                                else
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(v118 + 16) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid__guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x26u,
                                      (__int64)&WPP_eede0a2ff31b3d72dc3f74d1c48e8673_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      v7 + 672,
                                      (__int64)ppvRestartBuffer + 88);
                                  }
                                  RmLive = -1072103418;
                                  if ( !NtfsStatusDebugFlags )
                                    goto LABEL_101;
                                  v74 = 2649945LL;
                                }
LABEL_169:
                                NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, v74);
LABEL_101:
                                v100 = RmLive;
                                goto LABEL_334;
                              }
                              RmLive = -1072037879;
                              if ( NtfsStatusDebugFlags )
                              {
                                v72 = 2649924LL;
                                goto LABEL_332;
                              }
LABEL_333:
                              v100 = RmLive;
                              goto LABEL_334;
                            }
                          }
                        }
                      }
                    }
                  }
                }
LABEL_175:
                if ( RmLive == -1073741801 )
                  goto LABEL_257;
                v75 = (unsigned int)(MarshallingArea + 1073741697);
                goto LABEL_177;
              }
LABEL_47:
              *(_DWORD *)(v7 + 128) = v35 | 0x40000;
              goto LABEL_48;
            }
            if ( (v17 & 0x2000) != 0 )
              goto LABEL_47;
            RmLive = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_333;
            v72 = 2649234LL;
          }
        }
LABEL_332:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)RmLive, v72);
        goto LABEL_333;
      }
      if ( NtfsStatusDebugFlags )
      {
        v73 = 2649052LL;
        goto LABEL_136;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v73 = 2648780LL;
LABEL_136:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v73);
    }
    RmLive = -1073741202;
    goto LABEL_333;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2648707LL);
  return 3221225634LL;
}
