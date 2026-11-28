/*
 * XREFs of TxfInitializeVolume @ 0x1C01898D8
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C00563C0 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsCommonFileSystemControl @ 0x1C0106B34 (NtfsCommonFileSystemControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0131F10 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsSetIrpContextVcb @ 0x1C00170B4 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002FCF8 (NtfsReleaseVcbCheckDelete.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0055108 (TxfConvertRmStartFailureStatusCode.c)
 *     WPP_SF_sD @ 0x1C00570A0 (WPP_SF_sD.c)
 *     WPP_SF_sDDq @ 0x1C0057120 (WPP_SF_sDDq.c)
 *     WPP_SF_sDq @ 0x1C0057198 (WPP_SF_sDq.c)
 *     WPP_SF_sqdD @ 0x1C0057634 (WPP_SF_sqdD.c)
 *     WPP_SF_ssq_guid_D @ 0x1C00576B8 (WPP_SF_ssq_guid_D.c)
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0107DF4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsDeviceIoControl @ 0x1C0131BF4 (NtfsDeviceIoControl.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     TxfShutdownRm @ 0x1C016BCB0 (TxfShutdownRm.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6AC (TxfDeleteTxfRmcb.c)
 *     TxfMakeRmLive @ 0x1C017F2A0 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0180F50 (TxfStartRm.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0185A28 (TxfInitializeTxfSystemDirectory.c)
 *     TxfRollforwardUndo @ 0x1C01A9910 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AA884 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C01ADCEC (TxfCleanTxfDir.c)
 */

unsigned __int64 __fastcall TxfInitializeVolume(__int64 a1, char a2)
{
  __int64 v2; // r14
  __int64 v3; // r15
  ULONG_PTR v4; // r13
  int RmLive; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  _UNICODE_STRING *PoolWithTag; // rdi
  _UNICODE_STRING *v9; // rcx
  _UNICODE_STRING *v10; // rbx
  int v11; // eax
  struct _FAST_MUTEX *v12; // rcx
  _QWORD *v13; // rdi
  int v14; // r8d
  const UNICODE_STRING *v15; // rax
  __int64 v16; // rax
  const UNICODE_STRING *v17; // rsi
  PUNICODE_STRING v18; // r13
  const UNICODE_STRING *v19; // rdi
  PCUNICODE_STRING v20; // r12
  const UNICODE_STRING *v21; // r15
  __int64 v22; // rdx
  PUNICODE_STRING v23; // r14
  __int64 v24; // rbx
  size_t v25; // r8
  char *v26; // rbx
  unsigned int v27; // eax
  int started; // eax
  int v29; // eax
  __int64 v30; // rdi
  __int64 v31; // r8
  __int64 v32; // rbx
  __int64 v33; // rdx
  bool v34; // zf
  __int64 v35; // r9
  __int64 v36; // rcx
  unsigned __int64 result; // rax
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // ecx
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r14
  int v45; // r14d
  const char *v46; // r8
  PVOID InputBuffer; // [rsp+20h] [rbp-118h]
  int v48; // [rsp+50h] [rbp-E8h]
  int v49[2]; // [rsp+58h] [rbp-E0h] BYREF
  char v50; // [rsp+60h] [rbp-D8h]
  bool v51; // [rsp+61h] [rbp-D7h]
  unsigned __int16 v52; // [rsp+64h] [rbp-D4h]
  PVOID v53; // [rsp+70h] [rbp-C8h]
  __int64 v54; // [rsp+78h] [rbp-C0h]
  PVOID P; // [rsp+80h] [rbp-B8h]
  PVOID v56; // [rsp+88h] [rbp-B0h]
  __int64 v57; // [rsp+90h] [rbp-A8h]
  PUNICODE_STRING DestinationString; // [rsp+98h] [rbp-A0h]
  PCUNICODE_STRING v59; // [rsp+A0h] [rbp-98h]
  PCUNICODE_STRING Source; // [rsp+A8h] [rbp-90h]
  PCUNICODE_STRING v61; // [rsp+B0h] [rbp-88h]
  PUNICODE_STRING Destination; // [rsp+B8h] [rbp-80h]
  __int64 v63; // [rsp+C0h] [rbp-78h]
  _BYTE v64[32]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v65; // [rsp+F8h] [rbp-40h]
  char v68; // [rsp+150h] [rbp+18h] BYREF
  int v69; // [rsp+158h] [rbp+20h]

  v2 = a1;
  memset(v64, 0, sizeof(v64));
  v65 = 0LL;
  *(_QWORD *)v49 = 0LL;
  v53 = 0LL;
  P = 0LL;
  v68 = 0;
  v52 = 0;
  v50 = 0;
  v56 = 0LL;
  v51 = 0;
  v3 = *(_QWORD *)(a1 + 6296);
  v54 = v3;
  v63 = v3;
  v57 = v3;
  v4 = NtfsInitializeTopLevelIrp((__int64)v64, 3, a1);
  RmLive = NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v49);
  v48 = RmLive;
  if ( !*(_QWORD *)v49 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
    result = (unsigned __int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = WPP_SF_sD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, v38, "TxfInitializeVolume", RmLive);
    }
    if ( RmLive == -1073741801
      || (result = (unsigned int)(RmLive + 1073741697), (unsigned int)result <= 0x22)
      && (v39 = 0x408000001LL, _bittest64(&v39, result)) )
    {
      if ( TxfBreakOnHardError )
      {
        result = (unsigned __int64)TxfData;
        ++*((_DWORD *)TxfData + 3);
      }
    }
    else if ( RmLive == -1072037845
           || RmLive == -1073741202
           || RmLive == -1073741435
           || RmLive == -1073741496
           || (result = (unsigned int)(RmLive + 1073741667), (unsigned int)result <= 0x23)
           && (v40 = 0x800000041LL, _bittest64(&v40, result))
           || (result = (unsigned int)(RmLive + 1073741811), (unsigned int)result <= 0x15)
           && (v41 = 2097219, _bittest(&v41, result))
           || RmLive == -2147483626
           || RmLive == -1072037841 )
    {
      if ( TxfBreakOnHardError )
      {
        result = (unsigned __int64)TxfData;
        ++*((_DWORD *)TxfData + 4);
      }
    }
    return result;
  }
  v6 = *(_QWORD *)v49;
  NtfsSetIrpContextVcb(*(__int64 *)v49, v2);
  NtfsUpdateIrpContextWithTopLevel(v7, v4);
  *(_DWORD *)(v6 + 12) |= 0x10001u;
  *(_DWORD *)(v6 + 428) |= 0x100000u;
  if ( (*(_DWORD *)(v2 + 24) & 0x100000) != 0 )
    goto LABEL_93;
  while ( 1 )
  {
    if ( TxfSkipStart || (dword_1C0095350 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2646723LL);
      RmLive = -1072103419;
      goto LABEL_43;
    }
    if ( RmLive == -1073741432 )
      NtfsCheckpointForLogFileFull(*(__int64 *)v49);
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, 0x30667854u);
    P = PoolWithTag;
    memset(PoolWithTag, 0, 0x50uLL);
    DestinationString = PoolWithTag;
    Destination = PoolWithTag + 1;
    v9 = PoolWithTag + 2;
    Source = PoolWithTag + 2;
    v10 = PoolWithTag + 3;
    v59 = PoolWithTag + 3;
    PoolWithTag += 4;
    v61 = PoolWithTag;
    RtlInitUnicodeString(v9, L"$TxfLog");
    RtlInitUnicodeString(v10, L"::TxfLog");
    RtlInitUnicodeString(PoolWithTag, L"::KtmLog");
    NtfsAcquireExclusiveVcb(*(__int64 *)v49, v2, 1);
    v68 = 1;
    v11 = *(_DWORD *)(v2 + 4);
    if ( (v11 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2646768LL);
      RmLive = -1073741662;
      goto LABEL_43;
    }
    if ( *(_BYTE *)(v2 + 778) < 3u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 2646774LL);
      RmLive = -1073741156;
      goto LABEL_43;
    }
    if ( (v11 & 0x8000823) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v31 = 2646786LL;
        goto LABEL_49;
      }
LABEL_50:
      RmLive = -1073741202;
LABEL_43:
      v48 = RmLive;
      goto LABEL_79;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6304));
    v12 = (struct _FAST_MUTEX *)(v2 + 6304);
    if ( (*(_DWORD *)(v2 + 6484) & 1) != 0 )
    {
      ExReleaseFastMutexUnsafe(v12);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2646800LL);
      RmLive = -1073741790;
      goto LABEL_43;
    }
    ExReleaseFastMutexUnsafe(v12);
    v51 = (*(_DWORD *)(v3 + 136) & 0x80000) != 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFF7FFFF);
    if ( !v50 )
    {
      v13 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8uLL, 0x30667854u);
      v56 = v13;
      *v13 = 0LL;
      v14 = NtfsDeviceIoControl(*(__int64 *)v49, *(_DEVICE_OBJECT **)(v2 + 224), 0x560038u, 0, v13, 8u, v13, 8u, 0LL);
      if ( v14 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!*(_QWORD *)v49 || (*(_DWORD *)(*(_QWORD *)v49 + 16LL) & 0x100000) == 0) )
        {
          LODWORD(InputBuffer) = v14;
          WPP_SF_sDq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_bcdd2a676e7132f0c4443f5b4725bacc_Traceguids,
            "TxfInitializeVolume",
            InputBuffer,
            v2);
        }
      }
      else
      {
        v50 = 1;
        if ( (*v13 & 0x2000000000000000LL) != 0 )
          *(_DWORD *)(v2 + 6484) |= 4u;
      }
    }
    RmLive = v48;
    if ( v48 == -31 || (*(_DWORD *)(v3 + 136) & 0x1000000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFEFFFFFF);
      _InterlockedAdd((volatile signed __int32 *)(v2 + 260), 1u);
      v32 = *(_QWORD *)v49;
      NtfsReleaseVcb(*(__int64 *)v49, v2);
      v68 = 0;
      *(_DWORD *)(v32 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v33 = *(_QWORD *)(v32 + 144);
        if ( v33 == v32 + 144 )
          break;
        NtfsReleaseFcbEx(v32, v33 - 80, 0);
      }
      TxfShutdownRm(v32, v3, 0, 1, 0, 0LL);
      v48 = TxfResetRm(v32, v3, *(_QWORD *)(v2 + 32));
      NtfsAcquireExclusiveVcb(v32, v2, 1);
      v68 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
      RmLive = v48;
      if ( v48 < 0 )
        goto LABEL_79;
      if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v31 = 2646942LL;
LABEL_49:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v31);
        }
        goto LABEL_50;
      }
    }
    v15 = *(const UNICODE_STRING **)(v2 + 6280);
    if ( v15
      || (v15 = (const UNICODE_STRING *)TxfInitializeTxfSystemDirectory(
                                          *(__int64 *)v49,
                                          v2,
                                          *(const UNICODE_STRING **)(v2 + 96),
                                          &NtfsTxfRmMetadataName),
          (*(_QWORD *)(v2 + 6280) = v15) != 0LL) )
    {
      if ( *(_QWORD *)(v2 + 6288)
        || (v16 = TxfInitializeTxfSystemDirectory(*(__int64 *)v49, v2, v15, &NtfsTxfLogName),
            (*(_QWORD *)(v2 + 6288) = v16) != 0LL) )
      {
        if ( *(_DWORD *)(*(_QWORD *)v49 + 24LL) )
          NtfsCheckpointCurrentTransaction(*(__int64 *)v49);
        NtfsCleanupIrpContext(*(__int64 *)v49, 0);
        NtfsReleaseVcb(*(__int64 *)v49, v2);
        v68 = 0;
        v17 = (const UNICODE_STRING *)(v2 + 7896);
        v18 = DestinationString;
        v19 = v59;
        v20 = Source;
        DestinationString->MaximumLength = Source->Length + v59->Length + 58 + *(_WORD *)(v2 + 7896);
        v21 = v61;
        v22 = (unsigned __int16)(v20->Length + v61->Length + 58 + *(_WORD *)(v2 + 7896));
        v23 = Destination;
        Destination->MaximumLength = v22;
        v24 = v22 + ((v18->MaximumLength + 1LL) & 0xFFFFFFFELL);
        v53 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v24 + 48, 0x73667854u);
        v25 = v24 + 48;
        v26 = (char *)v53;
        memset(v53, 0, v25);
        v18->Buffer = (PWCH)(v26 + 44);
        RtlCopyUnicodeString(v18, v17);
        RtlAppendUnicodeToString(v18, L"\\");
        RtlAppendUnicodeStringToString(v18, &NtfsExtendName);
        RtlAppendUnicodeToString(v18, L"\\");
        RtlAppendUnicodeStringToString(v18, &NtfsTxfRmMetadataName);
        RtlAppendUnicodeToString(v18, L"\\");
        RtlAppendUnicodeStringToString(v18, &NtfsTxfLogName);
        RtlAppendUnicodeToString(v18, L"\\");
        RtlAppendUnicodeStringToString(v18, v20);
        RtlAppendUnicodeStringToString(v18, v19);
        v27 = ((v18->Length + 1) & 0xFFFFFFFE) + 48;
        *((_DWORD *)v26 + 8) = v27;
        v23->Buffer = (PWCH)&v26[v27];
        RtlCopyUnicodeString(v23, v17);
        RtlAppendUnicodeToString(v23, L"\\");
        RtlAppendUnicodeStringToString(v23, &NtfsExtendName);
        RtlAppendUnicodeToString(v23, L"\\");
        RtlAppendUnicodeStringToString(v23, &NtfsTxfRmMetadataName);
        RtlAppendUnicodeToString(v23, L"\\");
        RtlAppendUnicodeStringToString(v23, &NtfsTxfLogName);
        RtlAppendUnicodeToString(v23, L"\\");
        RtlAppendUnicodeStringToString(v23, v20);
        RtlAppendUnicodeStringToString(v23, v21);
        *((_WORD *)v26 + 20) = v18->Length;
        *((_WORD *)v26 + 18) = v23->Length;
        *((_WORD *)v26 + 19) = 1;
        *(_DWORD *)v26 |= 0x400u;
        *(_DWORD *)v26 |= 0x200u;
        v2 = a1;
        NtfsAcquireSharedVcb(*(__int64 *)v49, a1, 1);
        v68 = 1;
        if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2647110LL);
          RmLive = -1073741202;
          goto LABEL_71;
        }
        started = TxfStartRm(*(_DWORD **)v49, *(_QWORD *)(*(_QWORD *)(a1 + 32) + 168LL), (unsigned int *)v26, &v68);
        RmLive = started;
        v48 = started;
        if ( started < 0 )
          goto LABEL_72;
        if ( TxfSkipRecovery )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2647132LL);
          RmLive = -1072103419;
LABEL_71:
          v48 = RmLive;
LABEL_72:
          v3 = v54;
          goto LABEL_79;
        }
        if ( started && started != 1075380277 )
          goto LABEL_72;
        v3 = v54;
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v54 + 132), 4, 4) != 1 )
          goto LABEL_28;
        v29 = *(_DWORD *)(v3 + 128);
        if ( (v29 & 8) == 0 )
        {
          TxfCleanTxfDir(v49[0]);
          v29 = *(_DWORD *)(v63 + 128);
        }
        *(_DWORD *)(v3 + 128) = v29 | 8;
        v30 = *(_QWORD *)v49;
        NtfsPurgeFileRecordCache(*(__int64 *)v49);
        *(_DWORD *)(v30 + 4) |= 0x200u;
        RmLive = TxfRollforwardRedo(v3, 0LL, 0LL);
        *(_DWORD *)(v30 + 4) &= ~0x200u;
        if ( RmLive == 1075380276 )
          RmLive = 0;
        v48 = RmLive;
        if ( !RmLive )
        {
          NtfsPurgeFileRecordCache(v30);
          *(_DWORD *)(v30 + 4) |= 0x200u;
          RmLive = TxfRollforwardUndo(v3);
          *(_DWORD *)(v30 + 4) &= ~0x200u;
          if ( RmLive == 1075380276 )
            RmLive = 0;
          v48 = RmLive;
          if ( !RmLive )
          {
            *(_DWORD *)(v3 + 128) &= ~2u;
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) == 3 )
            {
LABEL_28:
              RmLive = v48;
              goto LABEL_79;
            }
            RmLive = TxfMakeRmLive(*(__int64 *)v49, v3);
            v48 = RmLive;
          }
        }
      }
    }
LABEL_79:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( v56 )
    {
      ExFreePoolWithTag(v56, 0);
      v56 = 0LL;
    }
    if ( v53 )
    {
      ExFreePoolWithTag(v53, 0);
      v53 = 0LL;
    }
    if ( v68 )
    {
      NtfsReleaseVcb(*(__int64 *)v49, v2);
      v68 = 0;
    }
    if ( !RmLive || RmLive == -1073741156 || RmLive == -1073741202 )
      goto LABEL_88;
    v34 = RmLive == -1073741432;
    if ( RmLive != -1073741432 )
      break;
LABEL_89:
    v2 = a1;
    if ( !v34 && RmLive != -1073741608 && RmLive != -31 )
      goto LABEL_92;
  }
  v42 = (unsigned int)(RmLive + 1073741662);
  if ( (unsigned int)v42 <= 0x36 && (v43 = 0x40000002000001LL, _bittest64(&v43, v42))
    || RmLive == -1072103419
    || (v69 = RmLive,
        v44 = *(_QWORD *)v49,
        RmLive = TxfConvertRmStartFailureStatusCode(*(__int64 *)v49, v3, RmLive),
        v48 = RmLive,
        RmLive != -31)
    || (++v52, v52 <= 3u) )
  {
LABEL_88:
    v34 = RmLive == -1073741432;
    goto LABEL_89;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || v44 && (*(_DWORD *)(v44 + 16) & 0x100000) != 0 )
  {
    v45 = v69;
  }
  else
  {
    v45 = v69;
    WPP_SF_sqdD(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v48 = v45;
LABEL_92:
  v2 = a1;
LABEL_93:
  _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
  if ( v51 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!*(_QWORD *)v49 || (*(_DWORD *)(*(_QWORD *)v49 + 16LL) & 0x100000) == 0) )
    {
      v46 = "Succeeded";
      if ( v48 < 0 )
        v46 = "FAILED";
      WPP_SF_ssq_guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), (unsigned int)v48, (__int64)v46, v35, (__int64)v46);
    }
    NtfsAcquireExclusiveVcb(*(__int64 *)v49, v2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 268));
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    NtfsReleaseVcbCheckDelete(*(__int64 *)v49, v2);
  }
  if ( a2 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 48));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((char *)v3);
    NtfsAcquireExclusiveVcb(*(__int64 *)v49, v2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 268));
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    NtfsReleaseVcbCheckDelete(*(__int64 *)v49, v2);
  }
  v36 = *(_QWORD *)v49;
  *(_DWORD *)(*(_QWORD *)v49 + 12LL) &= ~0x10000u;
  return NtfsCleanupIrpContext(v36, 0);
}
