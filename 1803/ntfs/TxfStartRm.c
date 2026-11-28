/*
 * XREFs of TxfStartRm @ 0x1C014FEA4
 * Callers:
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     TxfFsctlStartRm @ 0x1C0201E10 (TxfFsctlStartRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     TxfMarkRmForShutdown @ 0x1C0024910 (TxfMarkRmForShutdown.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0029408 (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0029550 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     TxfCreateTmInstance @ 0x1C0029B3C (TxfCreateTmInstance.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0029C18 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_sq_guid_ @ 0x1C0043D20 (WPP_SF_sq_guid_.c)
 *     WPP_SF_sdq_guid_ @ 0x1C004E88C (WPP_SF_sdq_guid_.c)
 *     WPP_SF_sq_guid_DD @ 0x1C004E9BC (WPP_SF_sq_guid_DD.c)
 *     WPP_SF_sq_guid_Ds @ 0x1C004EA4C (WPP_SF_sq_guid_Ds.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C004EB24 (WPP_SF_sq_guid__guid_.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     TxfAddTxfDataAttribute @ 0x1C0123078 (TxfAddTxfDataAttribute.c)
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 *     TxfInitializeTxfDir @ 0x1C0147588 (TxfInitializeTxfDir.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     TxfInitializeRootDirScb @ 0x1C014CA28 (TxfInitializeRootDirScb.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C014CCA8 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C014D28C (TxfTransMgrCheckpoint.c)
 *     TxfReadRmRootFlags @ 0x1C014DB2C (TxfReadRmRootFlags.c)
 *     TxfMakeRmLive @ 0x1C014E2EC (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C014E948 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C014ED40 (TxfScanForHighestTxfFileId.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0151F20 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C01528E0 (TxfCreateKtmResourceManagerObject.c)
 */

__int64 __fastcall TxfStartRm(_DWORD *a1, __int64 a2, unsigned int *a3, char *a4)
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
  __int64 v16; // r8
  struct _FAST_MUTEX *v17; // rdi
  struct _FAST_MUTEX *v18; // rcx
  int v19; // ecx
  unsigned int v20; // ecx
  USHORT v21; // ax
  UNICODE_STRING *v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  void *pvContext; // r8
  ULONG cbContext; // ecx
  ULONG fLogOptionFlag; // eax
  ULONG v28; // r9d
  NTSTATUS LogFile; // eax
  int RmLive; // ebx
  _DWORD *v31; // r8
  char v32; // r9
  ULONG v33; // ebx
  __int16 v34; // ax
  int v35; // edx
  __int64 v36; // rax
  __int64 v37; // rcx
  void *v38; // rdx
  ULONG v39; // r10d
  ULONG v40; // eax
  _QWORD *v41; // rdi
  int MarshallingArea; // eax
  PCLFS_MGMT_CLIENT_REGISTRATION v43; // r12
  PLOG_FILE_OBJECT *v44; // rdi
  const void **v45; // rbx
  struct _CLFS_MGMT_POLICY *v46; // r12
  USHORT v47; // ax
  _UNICODE_STRING *v48; // rbx
  HANDLE *v49; // rdi
  NTSTATUS v50; // eax
  NTSTATUS v51; // edx
  CLFS_INFORMATION *v52; // r13
  _QWORD *v53; // rcx
  const void *v54; // r12
  unsigned __int32 v55; // ebx
  UUID *v56; // r12
  UUID v57; // xmm0
  NTSTATUS restarted; // eax
  unsigned int v59; // eax
  __int64 v60; // r12
  __int64 v61; // rdi
  int v62; // r13d
  int appended; // eax
  volatile signed __int64 *v64; // rbx
  __int64 v65; // r12
  NTSTATUS v66; // eax
  __int64 v67; // rdx
  const CLFS_LSN *v68; // r13
  const CLFS_LSN *v69; // rbx
  BOOLEAN v70; // al
  volatile signed __int64 *v71; // rbx
  struct _FAST_MUTEX *v72; // rcx
  signed __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r8
  __int64 v76; // r8
  unsigned __int64 v77; // rax
  __int64 v78; // r12
  unsigned __int64 v79; // rax
  __int64 v80; // rcx
  int v81; // r13d
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  unsigned __int64 v83; // rax
  __int64 v84; // r12
  unsigned __int64 v85; // rax
  __int64 v86; // rcx
  int v87; // r13d
  unsigned int v88; // eax
  unsigned int v89; // eax
  signed __int64 v90; // rdx
  __int64 v91; // r12
  __int64 v92; // rcx
  int v93; // r13d
  signed __int64 v94; // rcx
  unsigned int v95; // eax
  __int64 v96; // r12
  __int64 v97; // rcx
  char *v98; // r15
  _UNICODE_STRING *v99; // r15
  PWCH Buffer; // rcx
  int v102; // [rsp+118h] [rbp-1D8h]
  NTSTATUS VirtualDiskNestingLevel; // [rsp+118h] [rbp-1D8h]
  __int64 v104; // [rsp+120h] [rbp-1D0h]
  char v105; // [rsp+129h] [rbp-1C7h]
  char v106; // [rsp+12Ah] [rbp-1C6h]
  char v107[21]; // [rsp+12Bh] [rbp-1C5h] BYREF
  PCUNICODE_STRING Source; // [rsp+140h] [rbp-1B0h]
  UUID *Uuid; // [rsp+148h] [rbp-1A8h]
  PUNICODE_STRING DestinationString; // [rsp+150h] [rbp-1A0h]
  unsigned int v111; // [rsp+158h] [rbp-198h] BYREF
  ULONG NestingLevel; // [rsp+15Ch] [rbp-194h] BYREF
  ULONG v113; // [rsp+160h] [rbp-190h] BYREF
  ULONG pcbRestartBuffer; // [rsp+164h] [rbp-18Ch] BYREF
  char *v115; // [rsp+168h] [rbp-188h]
  PCLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+170h] [rbp-180h]
  void *Source1; // [rsp+178h] [rbp-178h]
  CLFS_LSN plsn1; // [rsp+180h] [rbp-170h] BYREF
  PVOID P; // [rsp+188h] [rbp-168h]
  ULONG pcbInfoBuffer; // [rsp+190h] [rbp-160h] BYREF
  ULONG v121; // [rsp+194h] [rbp-15Ch] BYREF
  PVOID ppvRestartBuffer; // [rsp+198h] [rbp-158h] BYREF
  __int64 v123; // [rsp+1A0h] [rbp-150h] BYREF
  ULONGLONG ResultingSizeInContainers; // [rsp+1A8h] [rbp-148h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+1B0h] [rbp-140h] BYREF
  _DWORD *v126; // [rsp+1B8h] [rbp-138h]
  __int64 v127; // [rsp+1C0h] [rbp-130h]
  PCUNICODE_STRING SourceString; // [rsp+1D0h] [rbp-120h]
  PERESOURCE Resource; // [rsp+1D8h] [rbp-118h]
  _UNICODE_STRING *v131; // [rsp+1E0h] [rbp-110h]
  ULONGLONG NewSizeInContainers; // [rsp+1E8h] [rbp-108h] BYREF
  _UNICODE_STRING *v133; // [rsp+1F0h] [rbp-100h]
  LARGE_INTEGER Interval; // [rsp+1F8h] [rbp-F8h] BYREF
  CLFS_LSN plsn; // [rsp+200h] [rbp-F0h] BYREF
  _UNICODE_STRING *v136; // [rsp+208h] [rbp-E8h]
  __int64 v137; // [rsp+210h] [rbp-E0h]
  __int64 v138; // [rsp+218h] [rbp-D8h]
  CLFS_WRITE_ENTRY rgWriteEntries; // [rsp+220h] [rbp-D0h] BYREF
  SIZE_T v140; // [rsp+230h] [rbp-C0h]
  _BYTE TransactionManagerInformation[16]; // [rsp+238h] [rbp-B8h] BYREF
  _QWORD v142[12]; // [rsp+248h] [rbp-A8h] BYREF

  v126 = a1;
  v137 = a2;
  v7 = *(_QWORD *)(a2 + 288);
  v127 = v7;
  v8 = *(_QWORD *)(v7 + 16);
  v104 = v8;
  v138 = v8;
  pcbRestartBuffer = 0;
  v105 = 0;
  v107[1] = 0;
  *(_QWORD *)&v107[5] = 0LL;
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
  v111 = 0;
  v10 = &v107[1];
  if ( a4 )
    v10 = a4;
  v115 = v10;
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
    v136 = PoolWithTag + 1;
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
      RmLive = TxfShutdownRm((__int64)a1, v7, 1, 0, 1, 0LL);
      v102 = RmLive;
      if ( RmLive < 0 )
        goto LABEL_102;
    }
    NtfsAcquireSharedVcb((__int64)a1, v104, 1);
    *v10 = 1;
    if ( (*(_DWORD *)(v104 + 4) & 0x8000823) == 1 )
    {
      v17 = (struct _FAST_MUTEX *)(v104 + 5952);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v104 + 5952));
      v18 = (struct _FAST_MUTEX *)(v104 + 5952);
      if ( (*(_DWORD *)(v104 + 6132) & 1) != 0 )
      {
        ExReleaseFastMutexUnsafe(v18);
        RmLive = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_327;
        v74 = 2648721LL;
        goto LABEL_326;
      }
      ExReleaseFastMutexUnsafe(v18);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 1, 0) )
      {
        RmLive = 1075380277;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_327;
        v74 = 2648741LL;
        goto LABEL_326;
      }
      v19 = *(_DWORD *)(v7 + 128);
      if ( (*a3 & 0x200) != 0 )
        v20 = v19 | 0x2000;
      else
        v20 = v19 & 0xFFFFDFFF;
      *(_DWORD *)(v7 + 128) = v20;
      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFBFFFFFF);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v104 + 5952));
      ++*(_DWORD *)(v104 + 6128);
      KeResetEvent((PRKEVENT)(v104 + 6136));
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v104 + 5952));
      v105 = 1;
      NtfsAcquireSharedFcb((__int64)a1, a2, 0LL, 0);
      TxfReadRmRootFlags((__int64)a1, a2, &v111);
      NtfsReleaseFcbEx((__int64)a1, a2, 0);
      Resource = (PERESOURCE)(v104 + 2152);
      ExReleaseResourceLite((PERESOURCE)(v104 + 2152));
      *v115 = 0;
      if ( (v111 & 0x200000) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x21u,
            (__int64)&WPP_7b7048e2e12530e9e58ee7f810a7f106_Traceguids,
            "TxfStartRm",
            v7,
            v7 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 2648820LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, 0, 2648820LL);
      }
      if ( (*(_DWORD *)(v7 + 128) & 0x400) == 0 )
      {
        if ( *(_QWORD *)(v104 + 296)
           - (*(__int64 *)(v104 + 320) >> 8)
           - *(_QWORD *)(v104 + 6064)
           - *(_QWORD *)(v104 + 320) <= (*(unsigned int *)(v104 + 472) + 0x400000LL) >> *(_BYTE *)(v104 + 480) )
        {
          NtfsAllocateDiskFullContext((__int64)a1, 0x400000LL);
          RmLive = -1073741697;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_327;
          v74 = 2648848LL;
          goto LABEL_326;
        }
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v104 + 6072));
        *(_QWORD *)(v104 + 6064) += (*(unsigned int *)(v104 + 472) + 0x400000LL) >> *(_BYTE *)(v104 + 480);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v104 + 6072));
        *(_DWORD *)(v7 + 128) |= 0x400u;
      }
      v21 = *((_WORD *)a3 + 20);
      v22 = (UNICODE_STRING *)Source;
      Source->MaximumLength = v21;
      v22->Length = v21;
      v22->Buffer = (PWCH)(a3 + 11);
      if ( v22->Length > 0x1FEu )
      {
        RmLive = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_327;
        v74 = 2648866LL;
        goto LABEL_326;
      }
      RtlCopyUnicodeString(DestinationString, SourceString);
      RtlAppendUnicodeStringToString(DestinationString, Source);
      v23 = *(_DWORD *)(v7 + 128);
      if ( (v23 & 0x8000000) != 0 )
      {
        *(_DWORD *)(v7 + 128) = v23 & 0xF7FFFFFF;
        RmLive = -1072037879;
        v102 = -1072037879;
        goto LABEL_102;
      }
      NtfsPurgeFileRecordCache((__int64)a1);
      a1[1] |= 0x200u;
      v24 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 5944LL);
      if ( v7 == v24 )
        pvContext = *(void **)(*(_QWORD *)(v104 + 240) + 8LL);
      else
        pvContext = 0LL;
      cbContext = 336;
      if ( v7 != v24 )
        cbContext = 0;
      fLogOptionFlag = 24;
      if ( v7 != v24 )
        fLogOptionFlag = 8;
      v28 = 3;
      if ( v7 == v24 )
        v28 = 1;
      LogFile = ClfsCreateLogFile(
                  (PPLOG_FILE_OBJECT)(v7 + 496),
                  DestinationString,
                  0xC0000000,
                  v28,
                  0LL,
                  1u,
                  0,
                  0,
                  fLogOptionFlag,
                  pvContext,
                  cbContext);
      RmLive = LogFile;
      v102 = LogFile;
      a1[1] &= ~0x200u;
      if ( LogFile == -1073741772 )
      {
        v106 = 1;
      }
      else
      {
        if ( LogFile < 0 )
          goto LABEL_102;
        v106 = 0;
      }
      NtfsAcquireExclusiveVcb((__int64)a1, v104, 1);
      *v115 = 1;
      if ( (*(_DWORD *)(v104 + 4) & 0x8000823) == 1 )
      {
        ExAcquireFastMutexUnsafe(v17);
        if ( (*(_DWORD *)(v104 + 6132) & 1) != 0 )
        {
          ExReleaseFastMutexUnsafe(v17);
          RmLive = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_327;
          v74 = 2648999LL;
        }
        else
        {
          ExReleaseFastMutexUnsafe(v17);
          TxfInitializeRootDirScb((__int64)a1, v7, a2);
          TxfInitializeTxfDir(a1, (_QWORD *)v7, v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 5944LL), 1, v106);
          TxfInitializeTopsStream(a1, v7, v106);
          if ( (*(_DWORD *)(a2 + 4) & 0x40000) == 0 && v106 && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 5944LL) )
          {
            NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
            TxfAddTxfDataAttribute((int)a1, v7, a2, 0, 1, 0, 0LL);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
          a1[1] |= 0x400u;
          NtfsCleanupIrpContext((__int64)a1, 0, v31);
          ExReleaseResourceLite(Resource);
          *v115 = 0;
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
                (__int64)&WPP_7b7048e2e12530e9e58ee7f810a7f106_Traceguids,
                "TxfStartRm",
                v7,
                v7 + 672);
            }
            RmLive = -1072103418;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_101;
            v76 = 2649065LL;
            goto LABEL_169;
          }
          NtfsPurgeFileRecordCache((__int64)a1);
          RmLive = TxfMergeTopsDefaultSettingsWithSpecifiedSettings(
                     (__int64)a1,
                     *(_QWORD *)(a2 + 288),
                     (__int64)a3,
                     v32);
          v102 = RmLive;
          if ( RmLive )
            goto LABEL_102;
          v33 = 3;
          v34 = *((_WORD *)a3 + 19) & 3;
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
                v74 = 2649129LL;
                goto LABEL_326;
              }
              goto LABEL_327;
            }
            *(_DWORD *)(v7 + 128) |= 0x10u;
          }
          v35 = *(_DWORD *)(v7 + 128);
          v16 = *a3;
          if ( (*a3 & 0x3000) == 0x3000 )
          {
            RmLive = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_327;
            v74 = 2649151LL;
          }
          else
          {
            v36 = *(_QWORD *)(v7 + 16);
            if ( v7 != *(_QWORD *)(v36 + 5944)
              || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 240) + 16LL) + 48LL) & 0x100) == 0
              && (dword_1C0087210 & 0x100000) != 0 )
            {
              if ( (v16 & 0x1000) != 0 )
              {
                v35 &= ~0x40000u;
                *(_DWORD *)(v7 + 128) = v35;
                LODWORD(v16) = *a3;
              }
              if ( (v16 & 0x2000) == 0 )
              {
LABEL_48:
                if ( v106 )
                {
                  *(_QWORD *)(v7 + 416) = CLFS_LSN_NULL_EXT;
                  *(_QWORD *)(v7 + 424) = CLFS_LSN_NULL_EXT;
                  *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
                  NtfsPurgeFileRecordCache((__int64)a1);
                  a1[1] |= 0x200u;
                  v37 = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 5944LL);
                  if ( v7 == v37 )
                    v38 = *(void **)(*(_QWORD *)(v104 + 240) + 8LL);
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
                  v102 = MarshallingArea;
                  a1[1] &= ~0x200u;
                  if ( MarshallingArea < 0 )
                    goto LABEL_175;
                }
                else
                {
                  v41 = (_QWORD *)(v7 + 496);
                }
                if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 5944LL) )
                {
                  v123 = 0LL;
                  NestingLevel = 0;
                  v113 = 0;
                  ClfsPrivGetBaseLogFileFromFileObjectPointer(*v41, &v123);
                  if ( v123 )
                  {
                    AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(v123 + 8));
                    VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(
                                                AttachedDeviceReference,
                                                &NestingLevel,
                                                0LL);
                    ObfDereferenceObject(AttachedDeviceReference);
                    if ( VirtualDiskNestingLevel >= 0 )
                    {
                      v65 = v104;
                      if ( FsRtlGetVirtualDiskNestingLevel(
                             *(PDEVICE_OBJECT *)(*(_QWORD *)(v104 + 240) + 16LL),
                             &v113,
                             0LL) >= 0 )
                      {
                        v16 = v113;
                        if ( NestingLevel > v113 )
                        {
                          RmLive = -1073740761;
                          v102 = -1073740761;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                            && (*(_DWORD *)(v104 + 12) & 0x100000) == 0 )
                          {
                            WPP_SF_sq_guid_DD(*((_QWORD *)WPP_GLOBAL_Control + 3));
                          }
                          goto LABEL_329;
                        }
                      }
                    }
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
                v44 = (PLOG_FILE_OBJECT *)(v7 + 496);
                MarshallingArea = ClfsMgmtRegisterManagedClient(
                                    *(PLOG_FILE_OBJECT *)(v7 + 496),
                                    v43,
                                    (PCLFS_MGMT_CLIENT)(v7 + 560));
                RmLive = MarshallingArea;
                v102 = MarshallingArea;
                a1[1] &= ~0x200u;
                if ( MarshallingArea >= 0 )
                {
                  *(_BYTE *)(v7 + 572) = 1;
                  MarshallingArea = TxfConvertRmPoliciesToClfsPolicies((int)a1);
                  RmLive = MarshallingArea;
                  v102 = MarshallingArea;
                  if ( MarshallingArea >= 0 )
                  {
                    v45 = (const void **)v131;
                    v46 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                        (POOL_TYPE)17,
                                                        v131->Length + 24LL,
                                                        0x30667854u);
                    P = v46;
                    memset(v46, 0, *(unsigned __int16 *)v45 + 24LL);
                    v46->Version = 1;
                    v46->LengthInBytes = *(unsigned __int16 *)v45 + 24;
                    v46->PolicyFlags |= 1u;
                    v46->PolicyType = ClfsMgmtPolicyNewContainerPrefix;
                    v46->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = *(_WORD *)v45;
                    memmove((char *)&v46->PolicyParameters + 2, v45[1], *(unsigned __int16 *)v45);
                    NtfsPurgeFileRecordCache((__int64)a1);
                    a1[1] |= 0x200u;
                    RmLive = ClfsMgmtInstallPolicy(*v44, v46, *(unsigned __int16 *)v45 + 24);
                    a1[1] &= ~0x200u;
                    if ( RmLive == -1072037865 )
                      RmLive = 0;
                    v102 = RmLive;
                    if ( RmLive < 0 )
                      goto LABEL_200;
                    NtfsPurgeFileRecordCache((__int64)a1);
                    a1[1] |= 0x200u;
                    RmLive = ClfsMgmtSetLogFileSize(*v44, &NewSizeInContainers, &ResultingSizeInContainers, 0LL, 0LL);
                    a1[1] &= ~0x200u;
                    if ( RmLive == -1072037865 )
                      RmLive = 0;
                    v102 = RmLive;
                    if ( RmLive < 0 && (RmLive != -2145845239 || ResultingSizeInContainers < 2) )
                    {
LABEL_200:
                      if ( RmLive == -1073741801 )
                        goto LABEL_251;
                      v77 = (unsigned int)(RmLive + 1073741697);
                      goto LABEL_177;
                    }
                    NtfsPurgeFileRecordCache((__int64)a1);
                    a1[1] |= 0x200u;
                    MarshallingArea = ClfsCreateMarshallingArea(
                                        *v44,
                                        PagedPool,
                                        0LL,
                                        0LL,
                                        0x40000u,
                                        0xAu,
                                        0x14u,
                                        (PVOID *)(v7 + 512));
                    RmLive = MarshallingArea;
                    v102 = MarshallingArea;
                    a1[1] &= ~0x200u;
                    if ( MarshallingArea >= 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFBFFFF);
                      v47 = *((_WORD *)a3 + 18);
                      v48 = v133;
                      v133->MaximumLength = v47;
                      v48->Length = v47;
                      v48->Buffer = (PWCH)((char *)a3 + a3[8]);
                      NtfsPurgeFileRecordCache((__int64)a1);
                      a1[1] |= 0x200u;
                      v49 = (HANDLE *)(v7 + 664);
                      MarshallingArea = TxfCreateTmInstance(v7, v48, (HANDLE *)(v7 + 664));
                      RmLive = MarshallingArea;
                      v102 = MarshallingArea;
                      a1[1] &= ~0x200u;
                      if ( !MarshallingArea )
                      {
                        MarshallingArea = TxfUpdateTmInstanceSecurityDescriptor(v7);
                        RmLive = MarshallingArea;
                        v102 = MarshallingArea;
                        if ( !MarshallingArea )
                        {
                          NtfsPurgeFileRecordCache((__int64)a1);
                          a1[1] |= 0x200u;
                          v50 = ZwRecoverTransactionManager(*v49);
                          v51 = v50;
                          a1[1] &= ~0x200u;
                          if ( v50 )
                          {
                            if ( v50 == -1073741801
                              || (v83 = (unsigned int)(v50 + 1073741697), (unsigned int)v83 <= 0x22)
                              && (v84 = 0x408000001LL, _bittest64(&v84, v83)) )
                            {
                              ++*((_DWORD *)TxfData + 3);
                            }
                            else if ( v51 == -1072037845
                                   || v51 == -1073741202
                                   || v51 == -1073741435
                                   || v51 == -1073741496
                                   || (v85 = (unsigned int)(v51 + 1073741667), (unsigned int)v85 <= 0x23)
                                   && (v86 = 0x800000041LL, _bittest64(&v86, v85))
                                   || (unsigned int)(v51 + 1073741811) <= 0x15
                                   && (v87 = 2097219, _bittest(&v87, v51 + 1073741811))
                                   || v51 == -2147483626
                                   || v51 == -1072037841 )
                            {
                              ++*((_DWORD *)TxfData + 4);
                            }
                            RmLive = -1072103420;
                            if ( !NtfsStatusDebugFlags )
                              goto LABEL_327;
                            v74 = 2649522LL;
                            goto LABEL_326;
                          }
                          v52 = (CLFS_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x76667854u);
                          *(_QWORD *)&v107[5] = v52;
                          pcbInfoBuffer = 120;
                          NtfsPurgeFileRecordCache((__int64)a1);
                          a1[1] |= 0x200u;
                          MarshallingArea = ClfsGetLogFileInformation(
                                              *(PLOG_FILE_OBJECT *)(v7 + 496),
                                              v52,
                                              &pcbInfoBuffer);
                          RmLive = MarshallingArea;
                          v102 = MarshallingArea;
                          a1[1] &= ~0x200u;
                          if ( MarshallingArea >= 0 )
                          {
                            MarshallingArea = ZwQueryInformationTransactionManager(
                                                *v49,
                                                TransactionManagerLogInformation,
                                                TransactionManagerInformation,
                                                0x10u,
                                                0LL);
                            RmLive = MarshallingArea;
                            v102 = MarshallingArea;
                            if ( MarshallingArea >= 0 )
                            {
                              v140 = RtlCompareMemory(
                                       TransactionManagerInformation,
                                       (const void *)(*(_QWORD *)&v107[5] + 104LL),
                                       0x10uLL);
                              if ( v140 == 16 )
                                *(_DWORD *)(v7 + 128) |= 0x80000000;
                              v53 = Source1;
                              *(_QWORD *)Source1 = 0LL;
                              v53[1] = 0LL;
                              v54 = (const void *)(v7 + 672);
                              if ( RtlCompareMemory(v53, (const void *)(v7 + 672), 0x10uLL) == 16 )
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
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal((__int64)a1, v55, 2649625LL);
                                  NtfsRaiseStatusInternal((__int64)a1, v55, 0, 0, 2649625LL);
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
                                v57 = *v56;
                                v54 = (const void *)(v7 + 672);
                                *(UUID *)(v7 + 672) = v57;
                                NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v7 + 288) + 168LL), 0);
                              }
                              if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 408)) )
                              {
                                v107[0] = 0;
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
                                v102 = restarted;
                                a1[1] &= ~0x200u;
                                if ( restarted == -1073741801
                                  || (v59 = restarted + 1073741697, v60 = 0x408000001LL, v59 <= 0x22)
                                  && _bittest64(&v60, (int)v59) )
                                {
                                  ++*((_DWORD *)TxfData + 3);
                                  goto LABEL_102;
                                }
                                if ( RmLive == -1072037845
                                  || RmLive == -1073741202
                                  || RmLive == -1073741435
                                  || RmLive == -1073741496
                                  || (v61 = 0x800000041LL, (unsigned int)(RmLive + 1073741667) <= 0x23)
                                  && _bittest64(&v61, RmLive + 1073741667)
                                  || (v62 = 2097219, (unsigned int)(RmLive + 1073741811) <= 0x15)
                                  && _bittest(&v62, RmLive + 1073741811) )
                                {
LABEL_106:
                                  ++*((_DWORD *)TxfData + 4);
                                  goto LABEL_102;
                                }
                                if ( RmLive != 1075445772 )
                                {
                                  if ( RmLive != -2147483626 && RmLive != -1072037841 )
                                  {
                                    v65 = v104;
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (*(_DWORD *)(v104 + 12) & 0x100000) == 0 )
                                    {
                                      WPP_SF_sq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        0x24u,
                                        (__int64)&WPP_7b7048e2e12530e9e58ee7f810a7f106_Traceguids,
                                        "TxfStartRm",
                                        v7,
                                        v7 + 672);
                                    }
                                    RmLive = -1072103418;
                                    if ( NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 2649721LL);
                                    v102 = -1072103418;
                                    goto LABEL_329;
                                  }
                                  goto LABEL_106;
                                }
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
                                v102 = appended;
                                a1[1] &= ~0x200u;
                                if ( appended < 0 )
                                  goto LABEL_235;
                                ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                v64 = (volatile signed __int64 *)(v7 + 464);
                                if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 464)) )
                                {
                                  do
                                    v90 = _InterlockedCompareExchange64(v64, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                                  while ( v90 != _InterlockedCompareExchange64(v64, plsn1.ullOffset, v90) );
                                }
                                ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                KeWaitForSingleObject(*(PVOID *)(v7 + 184), Executive, 0, 0, 0LL);
                                v107[0] = 1;
                                appended = TxfTransMgrCheckpoint((__int64)a1, v7, &plsn1, &plsn1, 0LL, 0, v107, 1, 0, 0);
                                RmLive = appended;
                                v102 = appended;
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
                                    && (a1[3] & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x2Au,
                                      (__int64)&WPP_7b7048e2e12530e9e58ee7f810a7f106_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      v7 + 672);
                                  }
                                  RmLive = 0;
                                  goto LABEL_101;
                                }
                                appended = TxfCreateKtmResourceManagerObject((_DWORD)a1, (PVOID)v7);
                                RmLive = appended;
                                v102 = appended;
                                if ( appended >= 0 )
                                {
                                  appended = TxfScanForHighestTxfFileId((__int64)a1, v7);
                                  RmLive = appended;
                                  v102 = appended;
                                  if ( appended >= 0 )
                                  {
                                    _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
                                    _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
                                    RmLive = TxfMakeRmLive((__int64)a1, v7);
                                    v102 = RmLive;
                                    if ( RmLive < 0 )
                                      goto LABEL_102;
                                    goto LABEL_98;
                                  }
                                }
LABEL_235:
                                if ( RmLive != -1073741801 )
                                {
                                  v88 = appended + 1073741697;
                                  if ( v88 > 0x22 || !_bittest64(&v60, (int)v88) )
                                  {
                                    if ( RmLive == -1072037845
                                      || RmLive == -1073741202
                                      || RmLive == -1073741435
                                      || RmLive == -1073741496
                                      || (unsigned int)(RmLive + 1073741667) <= 0x23
                                      && _bittest64(&v61, RmLive + 1073741667) )
                                    {
                                      goto LABEL_248;
                                    }
                                    v89 = RmLive + 1073741811;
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
                              v121 = 120;
                              NtfsPurgeFileRecordCache((__int64)a1);
                              a1[1] |= 0x200u;
                              v66 = ClfsReadRestartArea(
                                      *(PVOID *)(v7 + 512),
                                      &ppvRestartBuffer,
                                      &pcbRestartBuffer,
                                      &plsn,
                                      (PVOID *)(v7 + 520));
                              RmLive = v66;
                              v102 = v66;
                              a1[1] &= ~0x200u;
                              if ( v66 == 1075445772 )
                              {
                                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                  && (*(_DWORD *)(v104 + 12) & 0x100000) == 0 )
                                {
                                  WPP_SF_sq_guid_(
                                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                                    0x25u,
                                    (__int64)&WPP_7b7048e2e12530e9e58ee7f810a7f106_Traceguids,
                                    "TxfStartRm",
                                    v7,
                                    (__int64)v54);
                                }
                                RmLive = -1072103418;
                                if ( !NtfsStatusDebugFlags )
                                  goto LABEL_101;
                                v76 = 2649842LL;
                                goto LABEL_169;
                              }
                              if ( v66 < 0 )
                              {
                                if ( v66 != -1073741801 )
                                {
                                  v95 = v66 + 1073741697;
                                  if ( v95 > 0x22 || (v96 = 0x408000001LL, !_bittest64(&v96, (int)v95)) )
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
                                      v97 = 0x800000041LL;
                                      if ( _bittest64(&v97, RmLive + 1073741667) )
                                        goto LABEL_248;
                                    }
                                    v89 = RmLive + 1073741811;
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
                                    v62 = 2097219;
LABEL_245:
                                    if ( _bittest(&v62, v89) )
                                      goto LABEL_248;
                                    goto LABEL_246;
                                  }
                                }
                                goto LABEL_250;
                              }
                              if ( *((_DWORD *)ppvRestartBuffer + 26) == 44 )
                              {
                                if ( RtlCompareMemory((char *)ppvRestartBuffer + 88, v54, 0x10uLL) == 16 )
                                {
                                  if ( !*(_QWORD *)&v107[5] )
                                    *(_QWORD *)&v107[5] = ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x77667854u);
                                  memset(*(void **)&v107[5], 0, 0x78uLL);
                                  NtfsPurgeFileRecordCache((__int64)a1);
                                  a1[1] |= 0x200u;
                                  RmLive = ClfsGetLogFileInformation(
                                             *(PLOG_FILE_OBJECT *)(v7 + 496),
                                             *(PCLFS_INFORMATION *)&v107[5],
                                             &v121);
                                  v102 = RmLive;
                                  a1[1] &= ~0x200u;
                                  if ( RmLive )
                                  {
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (*(_DWORD *)(v104 + 12) & 0x100000) == 0 )
                                    {
                                      WPP_SF_sdq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        v67,
                                        v16,
                                        0LL,
                                        RmLive,
                                        v7,
                                        (__int64)v54);
                                    }
                                    if ( RmLive == -1073741801
                                      || (unsigned int)(RmLive + 1073741697) <= 0x22
                                      && (v91 = 0x408000001LL, _bittest64(&v91, RmLive + 1073741697)) )
                                    {
                                      if ( TxfBreakOnHardError )
                                        ++*((_DWORD *)TxfData + 3);
                                    }
                                    else if ( RmLive == -1072037845
                                           || RmLive == -1073741202
                                           || RmLive == -1073741435
                                           || RmLive == -1073741496
                                           || (unsigned int)(RmLive + 1073741667) <= 0x23
                                           && (v92 = 0x800000041LL, _bittest64(&v92, RmLive + 1073741667))
                                           || (unsigned int)(RmLive + 1073741811) <= 0x15
                                           && (v93 = 2097219, _bittest(&v93, RmLive + 1073741811))
                                           || RmLive == -2147483626
                                           || RmLive == -1072037841 )
                                    {
                                      if ( TxfBreakOnHardError )
                                        ++*((_DWORD *)TxfData + 4);
                                    }
                                    goto LABEL_102;
                                  }
                                  v68 = *(const CLFS_LSN **)&v107[5];
                                  v69 = (const CLFS_LSN *)(*(_QWORD *)&v107[5] + 72LL);
                                  if ( ClfsLsnGreater(
                                         (const CLFS_LSN *)(*(_QWORD *)&v107[5] + 72LL),
                                         (const CLFS_LSN *)(v7 + 408))
                                    && ClfsLsnGreater(v68 + 8, (const CLFS_LSN *)(v7 + 408)) )
                                  {
                                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                      && (a1[3] & 0x100000) == 0 )
                                    {
                                      WPP_SF_sq_guid_(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        0x28u,
                                        (__int64)&WPP_7b7048e2e12530e9e58ee7f810a7f106_Traceguids,
                                        "TxfStartRm",
                                        v7,
                                        (__int64)v54);
                                    }
                                    RmLive = -1072103418;
                                    if ( !NtfsStatusDebugFlags )
                                      goto LABEL_101;
                                    v76 = 2649941LL;
                                  }
                                  else
                                  {
                                    if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432))
                                      || !ClfsLsnLess(
                                            (const CLFS_LSN *)(*(_QWORD *)&v107[5] + 88LL),
                                            (const CLFS_LSN *)(v7 + 432)) )
                                    {
                                      *(CLFS_LSN *)(v7 + 416) = *v69;
                                      if ( ClfsLsnGreater(v69, (const CLFS_LSN *)(v7 + 408)) )
                                        _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x20000u);
                                      *(_QWORD *)(v7 + 424) = *(_QWORD *)(*(_QWORD *)&v107[5] + 64LL);
                                      *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
                                      v70 = ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432));
                                      v71 = (volatile signed __int64 *)(v7 + 464);
                                      v72 = *(struct _FAST_MUTEX **)(v7 + 472);
                                      if ( v70 )
                                      {
                                        ExAcquireFastMutex(v72);
                                        if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 408), (const CLFS_LSN *)(v7 + 464)) )
                                        {
                                          do
                                            v94 = _InterlockedCompareExchange64(
                                                    v71,
                                                    NtfsLarge0.QuadPart,
                                                    NtfsLarge0.QuadPart);
                                          while ( v94 != _InterlockedCompareExchange64(v71, *(_QWORD *)(v7 + 408), v94) );
                                        }
                                      }
                                      else
                                      {
                                        ExAcquireFastMutex(v72);
                                        if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 432), (const CLFS_LSN *)(v7 + 464)) )
                                        {
                                          do
                                            v73 = _InterlockedCompareExchange64(
                                                    v71,
                                                    NtfsLarge0.QuadPart,
                                                    NtfsLarge0.QuadPart);
                                          while ( v73 != _InterlockedCompareExchange64(v71, *(_QWORD *)(v7 + 432), v73) );
                                        }
                                      }
                                      ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
                                      ExFreePoolWithTag(*(PVOID *)&v107[5], 0);
                                      *(_QWORD *)&v107[5] = 0LL;
                                      v61 = 0x800000041LL;
                                      v60 = 0x408000001LL;
                                      v62 = 2097219;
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
                                        (__int64)&WPP_7b7048e2e12530e9e58ee7f810a7f106_Traceguids,
                                        "TxfStartRm",
                                        v7,
                                        (__int64)v54);
                                    }
                                    RmLive = -1072103418;
                                    if ( !NtfsStatusDebugFlags )
                                      goto LABEL_101;
                                    v76 = 2649963LL;
                                  }
                                }
                                else
                                {
                                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (*(_DWORD *)(v104 + 12) & 0x100000) == 0 )
                                  {
                                    WPP_SF_sq_guid__guid_(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x26u,
                                      (__int64)&WPP_7b7048e2e12530e9e58ee7f810a7f106_Traceguids,
                                      "TxfStartRm",
                                      v7,
                                      (__int64)v54,
                                      (__int64)ppvRestartBuffer + 88);
                                  }
                                  RmLive = -1072103418;
                                  if ( !NtfsStatusDebugFlags )
                                    goto LABEL_101;
                                  v76 = 2649878LL;
                                }
LABEL_169:
                                NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, v76);
LABEL_101:
                                v102 = RmLive;
LABEL_102:
                                v65 = v104;
LABEL_329:
                                v98 = v115;
                                if ( *v115 )
                                {
                                  ExReleaseResourceLite((PERESOURCE)(v65 + 2152));
                                  *v98 = 0;
                                }
                                v99 = v136;
                                Buffer = v136->Buffer;
                                if ( Buffer )
                                {
                                  ExFreePoolWithTag(Buffer, 0);
                                  v99->Buffer = 0LL;
                                }
                                if ( *(_QWORD *)&v107[5] )
                                  ExFreePoolWithTag(*(PVOID *)&v107[5], 0);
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
                                if ( RmLive < 0 && v105 )
                                {
                                  if ( RmLive != -1073741608
                                    && RmLive != -1073741432
                                    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                    && (!a1 || (a1[3] & 0x100000) == 0) )
                                  {
                                    WPP_SF_sq_guid_Ds(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      (__int64)byte_1C005E848,
                                      v16,
                                      0LL,
                                      v7,
                                      v7 + 672,
                                      RmLive,
                                      byte_1C005E848);
                                  }
                                  _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x8000u);
                                  if ( TxfMarkRmForShutdown(v7) )
                                  {
                                    _InterlockedOr((volatile signed __int32 *)(v7 + 136), 4u);
                                    TxfQueueDelayedRmWorkItem(v7);
                                  }
                                  RmLive = v102;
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
                              RmLive = -1072037879;
                              if ( NtfsStatusDebugFlags )
                              {
                                v74 = 2649857LL;
                                goto LABEL_326;
                              }
LABEL_327:
                              v102 = RmLive;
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
                v77 = (unsigned int)(MarshallingArea + 1073741697);
LABEL_177:
                if ( (unsigned int)v77 > 0x22 || (v78 = 0x408000001LL, !_bittest64(&v78, v77)) )
                {
                  if ( RmLive != -1072037845 && RmLive != -1073741202 && RmLive != -1073741435 && RmLive != -1073741496 )
                  {
                    v79 = (unsigned int)(RmLive + 1073741667);
                    if ( (unsigned int)v79 > 0x23 || (v80 = 0x800000041LL, !_bittest64(&v80, v79)) )
                    {
                      if ( (unsigned int)(RmLive + 1073741811) > 0x15
                        || (v81 = 2097219, !_bittest(&v81, RmLive + 1073741811)) )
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
              *(_DWORD *)(v7 + 128) = v35 | 0x40000;
              goto LABEL_48;
            }
            if ( (v16 & 0x2000) != 0 )
              goto LABEL_47;
            RmLive = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_327;
            v74 = 2649167LL;
          }
        }
LABEL_326:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)RmLive, v74);
        goto LABEL_327;
      }
      if ( NtfsStatusDebugFlags )
      {
        v75 = 2648985LL;
        goto LABEL_136;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v75 = 2648713LL;
LABEL_136:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v75);
    }
    RmLive = -1073741202;
    goto LABEL_327;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2648640LL);
  return 3221225634LL;
}
