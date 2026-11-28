/*
 * XREFs of TxfInitializeVolume @ 0x1C0168234
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C00517D0 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsFsdFileSystemControl @ 0x1C00FC0B0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0100A7C (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002B7E0 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0050538 (TxfConvertRmStartFailureStatusCode.c)
 *     WPP_SF_sD @ 0x1C00524BC (WPP_SF_sD.c)
 *     WPP_SF_sDDq @ 0x1C005253C (WPP_SF_sDDq.c)
 *     WPP_SF_sDq @ 0x1C00525B0 (WPP_SF_sDq.c)
 *     WPP_SF_sqdD @ 0x1C0052A4C (WPP_SF_sqdD.c)
 *     WPP_SF_ssq_guid_D @ 0x1C0052AD0 (WPP_SF_ssq_guid_D.c)
 *     TxfResetRm @ 0x1C00549E8 (TxfResetRm.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownRm @ 0x1C01540A0 (TxfShutdownRm.c)
 *     TxfDeleteTxfRmcb @ 0x1C015AB58 (TxfDeleteTxfRmcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsDeviceIoControl @ 0x1C015F5E4 (NtfsDeviceIoControl.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0167EB4 (TxfInitializeTxfSystemDirectory.c)
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 *     TxfMakeRmLive @ 0x1C0171724 (TxfMakeRmLive.c)
 *     TxfRollforwardUndo @ 0x1C0186080 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0186FEC (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C018A514 (TxfCleanTxfDir.c)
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
  __int64 v47; // [rsp+20h] [rbp-118h]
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
  _BYTE v64[96]; // [rsp+D8h] [rbp-60h] BYREF
  char v67; // [rsp+150h] [rbp+18h]
  int v68; // [rsp+158h] [rbp+20h]

  v2 = a1;
  memset(v64, 0, 0x28uLL);
  *(_QWORD *)v49 = 0LL;
  v53 = 0LL;
  P = 0LL;
  v67 = 0;
  v52 = 0;
  v50 = 0;
  v56 = 0LL;
  v51 = 0;
  v3 = *(_QWORD *)(v2 + 6224);
  v54 = v3;
  v63 = v3;
  v57 = v3;
  v4 = NtfsInitializeTopLevelIrp((ULONG_PTR)v64, 1, 1);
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
      result = WPP_SF_sD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0x18u,
                 v38,
                 (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeVolume",
                 RmLive);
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
    if ( TxfSkipStart || (dword_1C008F250 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2646695LL);
      RmLive = -1072103419;
      goto LABEL_43;
    }
    if ( RmLive == -1073741432 )
      NtfsCheckpointForLogFileFull(*(__int64 *)v49);
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x50uLL, 0x30667854u);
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
    v67 = 1;
    v11 = *(_DWORD *)(v2 + 4);
    if ( (v11 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2646740LL);
      RmLive = -1073741662;
      goto LABEL_43;
    }
    if ( *(_BYTE *)(v2 + 770) < 3u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 2646746LL);
      RmLive = -1073741156;
      goto LABEL_43;
    }
    if ( (v11 & 0x8000823) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v31 = 2646758LL;
        goto LABEL_49;
      }
LABEL_50:
      RmLive = -1073741202;
LABEL_43:
      v48 = RmLive;
      goto LABEL_79;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6232));
    v12 = (struct _FAST_MUTEX *)(v2 + 6232);
    if ( (*(_DWORD *)(v2 + 6412) & 1) != 0 )
    {
      ExReleaseFastMutexUnsafe(v12);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2646772LL);
      RmLive = -1073741790;
      goto LABEL_43;
    }
    ExReleaseFastMutexUnsafe(v12);
    v51 = (*(_DWORD *)(v3 + 136) & 0x80000) != 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFF7FFFF);
    if ( !v50 )
    {
      v13 = ExAllocatePoolWithTag((POOL_TYPE)17, 8uLL, 0x30667854u);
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
          LODWORD(v47) = v14;
          WPP_SF_sDq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_1184b135143b3f57e30daf2de1a59760_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeVolume",
            v47,
            v2);
        }
      }
      else
      {
        v50 = 1;
        if ( (*v13 & 0x2000000000000000LL) != 0 )
          *(_DWORD *)(v2 + 6412) |= 4u;
      }
    }
    RmLive = v48;
    if ( v48 == -31 || (*(_DWORD *)(v3 + 136) & 0x1000000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFEFFFFFF);
      _InterlockedAdd((volatile signed __int32 *)(v2 + 260), 1u);
      ExReleaseResourceLite((PERESOURCE)(v2 + 2160));
      v32 = *(_QWORD *)v49;
      *(_DWORD *)(*(_QWORD *)v49 + 4LL) &= ~0x2000u;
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
      v67 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
      RmLive = v48;
      if ( v48 < 0 )
        goto LABEL_79;
      if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v31 = 2646914LL;
LABEL_49:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v31);
        }
        goto LABEL_50;
      }
    }
    v15 = *(const UNICODE_STRING **)(v2 + 6208);
    if ( v15
      || (v15 = (const UNICODE_STRING *)TxfInitializeTxfSystemDirectory(
                                          *(__int64 *)v49,
                                          v2,
                                          *(const UNICODE_STRING **)(v2 + 96),
                                          &NtfsTxfRmMetadataName),
          (*(_QWORD *)(v2 + 6208) = v15) != 0LL) )
    {
      if ( *(_QWORD *)(v2 + 6216)
        || (v16 = TxfInitializeTxfSystemDirectory(*(__int64 *)v49, v2, v15, &NtfsTxfLogName),
            (*(_QWORD *)(v2 + 6216) = v16) != 0LL) )
      {
        if ( *(_DWORD *)(*(_QWORD *)v49 + 24LL) )
          NtfsCheckpointCurrentTransaction(*(__int64 *)v49);
        NtfsCleanupIrpContext(*(__int64 *)v49, 0);
        ExReleaseResourceLite((PERESOURCE)(v2 + 2160));
        v17 = (const UNICODE_STRING *)(v2 + 7776);
        v18 = DestinationString;
        v19 = v59;
        v20 = Source;
        DestinationString->MaximumLength = Source->Length + v59->Length + 58 + *(_WORD *)(v2 + 7776);
        v21 = v61;
        v22 = (unsigned __int16)(v20->Length + v61->Length + 58 + *(_WORD *)(v2 + 7776));
        v23 = Destination;
        Destination->MaximumLength = v22;
        v24 = v22 + ((v18->MaximumLength + 1LL) & 0xFFFFFFFELL);
        v53 = ExAllocatePoolWithTag((POOL_TYPE)17, v24 + 48, 0x73667854u);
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
        v67 = 1;
        if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2647082LL);
          RmLive = -1073741202;
          goto LABEL_71;
        }
        started = TxfStartRm(v49[0]);
        RmLive = started;
        v48 = started;
        if ( started < 0 )
          goto LABEL_72;
        if ( TxfSkipRecovery )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2647104LL);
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
            RmLive = TxfMakeRmLive(v49[0]);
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
    if ( v67 )
    {
      ExReleaseResourceLite((PERESOURCE)(v2 + 2160));
      v67 = 0;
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
    || (v68 = RmLive,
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
    v45 = v68;
  }
  else
  {
    v45 = v68;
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
    NtfsReleaseVcbCheckDelete(*(PVOID *)v49, v2);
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
    NtfsReleaseVcbCheckDelete(*(PVOID *)v49, v2);
  }
  v36 = *(_QWORD *)v49;
  *(_DWORD *)(*(_QWORD *)v49 + 12LL) &= ~0x10000u;
  return NtfsCleanupIrpContext(v36, 0);
}
