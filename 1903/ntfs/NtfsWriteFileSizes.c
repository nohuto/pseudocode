/*
 * XREFs of NtfsWriteFileSizes @ 0x1C00E8340
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C000BCA8 (NtfsPostWriteProcessing.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0027570 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002C05C (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfExtendTopsStream @ 0x1C0055C2C (TxfExtendTopsStream.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     PushIndexRoot @ 0x1C00B4574 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00B4C9C (InsertWithBufferSplit.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00B6A94 (NtfsDeleteAllocationInternal.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B7C4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsDeallocateRecord @ 0x1C00BE040 (NtfsDeallocateRecord.c)
 *     NtOfsPutData @ 0x1C00C2754 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00C2F44 (NtOfsSetLength.c)
 *     TxfActOnFile @ 0x1C00DE108 (TxfActOnFile.c)
 *     NtfsSetBasicInfo @ 0x1C00E18D8 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00E8AF0 (NtfsUpdateAllInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C00F9438 (NtfsOpenNewAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00FAF58 (NtfsReplaceAttribute.c)
 *     NtfsCommonClose @ 0x1C0110860 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C01254AC (NtfsChangeAttributeCompression.c)
 *     NtfsExtendDataStream @ 0x1C01287B0 (NtfsExtendDataStream.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012A1B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsTrimUsnJournal @ 0x1C0145000 (NtfsTrimUsnJournal.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C014B7DC (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetCorruptLogVdl @ 0x1C0154D38 (NtfsSetCorruptLogVdl.c)
 *     NtfsExtendBitmap @ 0x1C0158258 (NtfsExtendBitmap.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 *     TxfMakeRmLive @ 0x1C0171C1C (TxfMakeRmLive.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsModifyAttributeFlags @ 0x1C01CB4B4 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01CC228 (NtfsRenameAttributePriv.c)
 *     NtfsZeroDaxRange @ 0x1C01D1760 (NtfsZeroDaxRange.c)
 *     NtfsFlushFcb @ 0x1C01EBF04 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadUpdateScb @ 0x1C01F51C8 (NtfsOffloadUpdateScb.c)
 *     NtfsShuffleFile @ 0x1C0205C30 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C0208A38 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022FFE0 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C02310E0 (TxfPrepareToMoveAttribute.c)
 *     TxfTransSetAttrSizes @ 0x1C024F7C4 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C0061518 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsWriteFileSizes(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, char a6)
{
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  char v13; // r14
  __int64 v14; // rcx
  __int64 i; // r9
  __int64 v16; // r15
  __int64 v17; // rdi
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // r13d
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // rdi
  __int64 v30; // rdx
  char v31; // cl
  __int64 v32; // r8
  char v33; // bl
  unsigned __int16 v34; // ax
  __int64 v35; // r10
  char v37; // [rsp+71h] [rbp-117h]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v40; // [rsp+98h] [rbp-F0h]
  _QWORD Bcb[13]; // [rsp+A0h] [rbp-E8h] BYREF
  _OWORD v42[2]; // [rsp+108h] [rbp-80h] BYREF
  _OWORD v43[2]; // [rsp+128h] [rbp-60h] BYREF

  memset(Bcb, 0, 0x58uLL);
  memset(v43, 0, sizeof(v43));
  memset(v42, 0, sizeof(v42));
  v37 = 0;
  v13 = 0;
  v14 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(v14 + 4) & 2) != 0
    && a2 != *(_QWORD *)(v14 + 48)
    && a2 != *(_QWORD *)(v14 + 72)
    && a2 != *(_QWORD *)(v14 + 208) )
  {
    return 0;
  }
  if ( !*(_QWORD *)(a2 + 480) && a6 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v14, v10, v11, v12);
  if ( !a3 )
    a3 = (_QWORD *)(a2 + 24);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)Bcb)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199138, i, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000309E2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199138LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 199138LL);
  }
  v16 = Bcb[1];
  Bcb[12] = Bcb[1];
  v17 = Bcb[0];
  v40 = Bcb[0];
  if ( !*(_BYTE *)(Bcb[0] + 8LL) )
    goto LABEL_40;
  *(_QWORD *)&v43[0] = *(_QWORD *)(Bcb[0] + 40LL);
  *((_QWORD *)&v43[1] + 1) = *(_QWORD *)&v43[0];
  v18 = *(_QWORD *)(Bcb[0] + 56LL);
  *((_QWORD *)&v43[0] + 1) = v18;
  v19 = *(_QWORD *)(Bcb[0] + 48LL);
  *(_QWORD *)&v43[1] = v19;
  if ( (*(_WORD *)(Bcb[0] + 12LL) & 0x80FF) != 0 )
  {
    v37 = 1;
    *((_QWORD *)&v43[1] + 1) = *(_QWORD *)(Bcb[0] + 64LL);
  }
  v42[0] = v43[0];
  v42[1] = v43[1];
  v20 = *(_QWORD *)(a2 + 480);
  if ( v20 )
  {
    v21 = *(_QWORD *)(v20 + 96);
    if ( v21 == a1 || v21 == *(_QWORD *)(a1 + 136) )
      goto LABEL_11;
  }
  if ( !a6 )
  {
    if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0 && a2 != *(_QWORD *)(a1 + 56) )
    {
      v35 = *(_QWORD *)(a1 + 136);
      if ( a2 != *(_QWORD *)(v35 + 56) )
      {
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          if ( *(_QWORD *)(a1 + 8 * i + 40) == *(_QWORD *)(a2 + 168) )
            goto LABEL_11;
        }
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          if ( *(_QWORD *)(v35 + 8 * i + 40) == *(_QWORD *)(a2 + 168) )
            goto LABEL_11;
        }
        goto LABEL_22;
      }
    }
LABEL_11:
    v22 = *(_QWORD *)(a2 + 168);
    if ( (*(_DWORD *)(v22 + 4) & 4) == 0 )
    {
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
      v22 = *(_QWORD *)(a2 + 168);
      v19 = *(_QWORD *)&v43[1];
      v18 = *((_QWORD *)&v43[0] + 1);
    }
    if ( a4 )
    {
      v23 = a3[2];
      if ( v23 <= v18 )
        goto LABEL_16;
    }
    else
    {
      v23 = a3[2];
      if ( v23 >= v18 )
        goto LABEL_16;
    }
    *((_QWORD *)&v42[0] + 1) = v23;
    v13 = 1;
LABEL_16:
    if ( a3[1] != v19 )
    {
      *(_QWORD *)&v42[1] = a3[1];
      v13 = 1;
    }
    if ( (*(_DWORD *)(v22 + 4) & 4) == 0 )
      FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
    if ( *a3 != *(_QWORD *)(v17 + 40) )
    {
      *(_QWORD *)&v42[0] = *a3;
      v13 = 1;
    }
  }
LABEL_22:
  if ( v37 )
  {
    v24 = 32;
    if ( *(_QWORD *)(a2 + 456) != *((_QWORD *)&v43[1] + 1) )
    {
      *((_QWORD *)&v42[1] + 1) = *(_QWORD *)(a2 + 456);
      goto LABEL_25;
    }
  }
  else
  {
    v24 = 24;
  }
  if ( v13 )
  {
LABEL_25:
    v25 = *(_QWORD *)(a2 + 168);
    if ( Bcb[6] )
      v26 = *(unsigned int *)(Bcb[4] + 16LL);
    else
      v26 = *(unsigned int *)(v25 + 8);
    v27 = *(unsigned int *)(*(_QWORD *)(v25 + 96) + 360LL);
    FileOffset.QuadPart = v26 << *(_BYTE *)(*(_QWORD *)(v25 + 96) + 492LL);
    v28 = *(_QWORD *)(*(_QWORD *)(v25 + 96) + 48LL);
    if ( FileOffset.QuadPart + v27 > *(_QWORD *)(v28 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329059, i, *(_QWORD *)(v28 + 168) + 8LL, *(_QWORD *)(v28 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050563LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329059LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v28 + 168) + 8, *(_QWORD *)(v28 + 168), 329059LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v28 + 264), &FileOffset, v27, *(_DWORD *)(a1 + 8) & 1, (PVOID *)&Bcb[2]) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329073LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329073LL);
    }
    v29 = Bcb[0];
    v40 = Bcb[0];
    if ( *((__int64 *)&v42[0] + 1) > *(__int64 *)&v42[1] )
      *((_QWORD *)&v42[0] + 1) = *(_QWORD *)&v42[1];
    if ( a5 )
    {
      if ( Bcb[6] )
      {
        v31 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
        v32 = *(unsigned int *)(Bcb[4] + 16LL);
      }
      else
      {
        v30 = *(_QWORD *)(a2 + 168);
        v31 = *(_BYTE *)(*(_QWORD *)(v30 + 96) + 492LL);
        v32 = *(unsigned int *)(v30 + 8);
      }
      *(_QWORD *)(v16 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                               Bcb[2],
                               11,
                               (__int64)v42,
                               v24,
                               11,
                               (__int64)v43,
                               v24,
                               v32 << v31,
                               LOWORD(Bcb[0]) - (unsigned __int16)v16,
                               0,
                               *(_DWORD *)(*(_QWORD *)(a2 + 176) + 360LL));
      v33 = 1;
    }
    else
    {
      CcSetDirtyPinnedData((PVOID)Bcb[2], 0LL);
      v33 = 0;
    }
    *(_QWORD *)(v29 + 40) = *(_QWORD *)&v42[0];
    *(_QWORD *)(v29 + 48) = *(_QWORD *)&v42[1];
    *(_QWORD *)(v29 + 56) = *((_QWORD *)&v42[0] + 1);
    if ( v37 )
    {
      v34 = *(_WORD *)(v29 + 10);
      if ( v34 >= 0x48u || !v34 && *(_WORD *)(v29 + 32) >= 0x48u )
        *(_QWORD *)(v29 + 64) = *((_QWORD *)&v42[1] + 1);
    }
    goto LABEL_73;
  }
LABEL_40:
  v33 = 0;
LABEL_73:
  if ( Bcb[2] )
  {
    CcUnpinData((PVOID)Bcb[2]);
    Bcb[2] = 0LL;
  }
  if ( Bcb[5] )
  {
    CcUnpinData((PVOID)Bcb[5]);
    Bcb[5] = 0LL;
  }
  if ( Bcb[9] )
    CcUnpinData((PVOID)Bcb[9]);
  return v33;
}
