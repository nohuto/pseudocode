/*
 * XREFs of NtfsRepairItem @ 0x1C0220D14
 * Callers:
 *     NtfsProcessRepairQueue @ 0x1C004D060 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0060F34 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsRepairGetVolumeId @ 0x1C015D698 (NtfsRepairGetVolumeId.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C01D62D4 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsDecideCorruption @ 0x1C01D8308 (NtfsDecideCorruption.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0219048 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0219FB8 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021BDF4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021CF60 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C021DB30 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C021E944 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAllocateEventLogBuffer @ 0x1C021F750 (NtfsRepairAllocateEventLogBuffer.c)
 *     NtfsRepairCleanupChangeContext @ 0x1C021F828 (NtfsRepairCleanupChangeContext.c)
 *     NtfsRepairLogAddMsg @ 0x1C0221BD4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairPrepareEventLogData @ 0x1C0222F64 (NtfsRepairPrepareEventLogData.c)
 *     NtfsRepairRedirect @ 0x1C0222FFC (NtfsRepairRedirect.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C0223CA0 (NtfsRepairWriteEventWithLimit.c)
 */

void __fastcall NtfsRepairItem(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rsi
  int v5; // eax
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // r15
  int v9; // ecx
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  __int64 v13; // r9
  int v14; // r9d
  bool v15; // si
  bool v16; // cl
  __int16 v17; // r15
  _UNICODE_STRING *p_Destination; // rsi
  __int16 v19; // cx
  const UNICODE_STRING *v20; // rax
  PVOID v21; // r15
  void *v22; // rdx
  WCHAR *v23; // r15
  unsigned int v24; // r14d
  WCHAR *PoolWithTag; // rax
  UNICODE_STRING *p_Source; // rax
  __int16 v27; // [rsp+52h] [rbp-526h]
  int v28; // [rsp+54h] [rbp-524h]
  unsigned int v29; // [rsp+54h] [rbp-524h]
  __int64 v30; // [rsp+58h] [rbp-520h] BYREF
  __int64 v31; // [rsp+60h] [rbp-518h]
  __int64 v32; // [rsp+68h] [rbp-510h]
  int *v33; // [rsp+70h] [rbp-508h]
  int v34; // [rsp+78h] [rbp-500h]
  int v35; // [rsp+7Ch] [rbp-4FCh] BYREF
  int v36; // [rsp+80h] [rbp-4F8h] BYREF
  __int64 *v37; // [rsp+88h] [rbp-4F0h]
  _UNICODE_STRING Destination; // [rsp+90h] [rbp-4E8h] BYREF
  _OWORD v39[8]; // [rsp+A0h] [rbp-4D8h] BYREF
  UNICODE_STRING Source; // [rsp+120h] [rbp-458h] BYREF
  int *v41; // [rsp+130h] [rbp-448h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+138h] [rbp-440h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+140h] [rbp-438h] BYREF
  __int64 v44; // [rsp+148h] [rbp-430h]
  _BYTE v45[40]; // [rsp+168h] [rbp-410h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+190h] [rbp-3E8h] BYREF
  _DWORD v47[40]; // [rsp+1A0h] [rbp-3D8h] BYREF
  int v48[152]; // [rsp+240h] [rbp-338h] BYREF
  _BYTE v49[160]; // [rsp+4A0h] [rbp-D8h] BYREF

  v44 = a1;
  v32 = a2;
  memset(v45, 0, sizeof(v45));
  memset(v48, 0, 0x258uLL);
  v33 = v48;
  v37 = (__int64 *)(a2 + 96);
  v31 = *(_QWORD *)(a2 + 96);
  v27 = *(_WORD *)(v31 + 2) & 2;
  WORD2(v30) = v27;
  memset(v39, 0, 0x78uLL);
  memset(v49, 0, 0x98uLL);
  memset(v47, 0, 0x98uLL);
  SystemTime.QuadPart = 0LL;
  LocalTime.QuadPart = 0LL;
  *(_QWORD *)&TimeFields.Year = 0LL;
  *(_QWORD *)&TimeFields.Minute = 0LL;
  v4 = NtfsInitializeTopLevelIrp((ULONG_PTR)v45, 0, 0);
  v41 = v48;
  memset(v48, 0, 0x1F0uLL);
  v5 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v41);
  if ( !v5 )
    *((_WORD *)v41 + 1) = 600;
  v28 = v5;
  NtfsSetIrpContextVcb((__int64)v48, a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v48, v4);
  v48[3] |= 0x10000u;
  *((_QWORD *)&v39[3] + 1) = 0LL;
  HIDWORD(v39[0]) = 0;
  *(_QWORD *)&v39[7] = v49;
  SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  v6 = v28;
  if ( *((_QWORD *)&v39[3] + 1) )
  {
    if ( (BYTE12(v39[0]) & 8) != 0 )
    {
LABEL_7:
      v7 = *(_QWORD *)&v39[7];
      v39[0] = **(_OWORD **)&v39[7];
      v39[1] = *(_OWORD *)(*(_QWORD *)&v39[7] + 16LL);
      v39[2] = *(_OWORD *)(*(_QWORD *)&v39[7] + 32LL);
      v39[3] = *(_OWORD *)(*(_QWORD *)&v39[7] + 48LL);
      v39[4] = *(_OWORD *)(*(_QWORD *)&v39[7] + 64LL);
      v39[5] = *(_OWORD *)(*(_QWORD *)&v39[7] + 80LL);
      v39[6] = *(_OWORD *)(*(_QWORD *)&v39[7] + 96LL);
      *(_OWORD *)(a2 + 112) = *(_OWORD *)(*(_QWORD *)&v39[7] + 120LL);
      *(_OWORD *)(a2 + 128) = *(_OWORD *)(v7 + 136);
      goto LABEL_9;
    }
    ExFreePoolWithTag(*((PVOID *)&v39[3] + 1), 0);
  }
  if ( (BYTE12(v39[0]) & 8) != 0 )
    goto LABEL_7;
  memset(v39, 0, 0x70uLL);
  memset(*(void **)&v39[7], 0, 0x98uLL);
LABEL_9:
  memset(v47, 0, 0x98uLL);
  *((_QWORD *)&v39[2] + 1) = v47;
  v8 = v31;
  v47[0] = *(unsigned __int16 *)(v31 + 24);
  *(_QWORD *)&v47[1] = *(_QWORD *)(a2 + 56);
  v47[3] = *(_DWORD *)(a2 + 152);
  if ( !WORD2(v39[3]) )
  {
    if ( !*((_QWORD *)&v39[3] + 1)
      || !WORD3(v39[3])
      || LOWORD(v39[3]) >= 0x200u && LOWORD(v39[3]) - WORD3(v39[3]) >= 512 )
    {
      WORD1(v39[3]) = 512;
    }
    v34 = 25008;
    NtfsRepairLogAddMsg(
      v39,
      25008LL,
      L"%04d%02d%02d%02d%02d%02d%03d",
      (unsigned int)TimeFields.Year,
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds,
      0,
      v30);
    WORD2(v39[3]) = WORD3(v39[3]);
  }
  if ( v6 == -1073741432 )
    NtfsCheckpointForLogFileFull((__int64)v48);
  if ( (v48[4] & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v48[4] &= ~0x8000000u;
  }
  NtfsAcquireSharedVcb((__int64)v48, a1, 0);
  v9 = *(_DWORD *)(a1 + 4);
  if ( (v9 & 0x8000823) != 1 )
  {
    if ( (v9 & 2) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3017495LL);
      v29 = -1073741790;
    }
    else if ( (v9 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 3017499LL);
      v29 = -1073741431;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3017503LL);
      v29 = -1073741202;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v48, v29, 3017509LL);
    NtfsRaiseStatusInternal((__int64)v48, v29, 0, 0, 3017509LL);
  }
  if ( (v9 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v48, 3221225634LL, 3017520LL);
    NtfsRaiseStatusInternal((__int64)v48, -1073741662, 0, 0, 3017520LL);
  }
  if ( (*(_DWORD *)(a1 + 5540) & 2) == 0 )
  {
    v10 = *(_DWORD *)(a2 + 16);
    if ( (v10 & 0x800) == 0 || v27 )
    {
      *(_DWORD *)(a2 + 16) = v10 | 0x1000;
      *(_QWORD *)(a2 + 112) |= 0x80uLL;
      NtfsRepairRedirect(v48, a2, v39, 0LL);
    }
  }
  switch ( *(_WORD *)(v8 + 24) )
  {
    case 3:
      NtfsProcessRepairVerbBadFRS((__int64)v48, a2, (__int64)v39);
      break;
    case 4:
      NtfsProcessRepairVerbOrphanChildFRS((__int64)v48, a2, (__int64)v39);
      break;
    case 9:
      NtfsProcessRepairVerbInvalidSid((__int64)v48, a2, (__int64)v39);
      break;
    case 0xD:
      NtfsProcessRepairVerbIndexEntry((__int64)v48, a2, (__int64)v39);
      break;
    case 0xF:
      NtfsProcessRepairVerbConnect((__int64)v48, a2, (__int64)v39);
      break;
    case 0x11:
      NtfsProcessRepairVerbFRSAllocate((__int64)v48, a2, (__int64)v39);
      break;
    default:
      *(_QWORD *)(a2 + 112) |= 0x60uLL;
      NtfsRepairRedirect(v48, a2, v39, 0LL);
      break;
  }
  NtfsExtendedCompleteRequestInternal((__int64)v48, 0LL, 0, 0, 1);
  v47[4] = 2;
  _InterlockedAdd((_DWORD *)&xmmword_1C008E800 + 1, 1u);
  if ( (BYTE12(v39[0]) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v37,
      *(__int64 *)&v39[5],
      *((__int64 *)&v39[5] + 1),
      *(__int64 *)&v39[6],
      *((__int64 *)&v39[6] + 1));
    v14 = 1;
LABEL_68:
    v31 = 0LL;
    NtfsDecideCorruption((__int64)v48, a1, v37, v14, 0x10000000, 0LL, 0);
    goto LABEL_69;
  }
  v15 = 0;
  v16 = 0;
  if ( *(_WORD *)(v8 + 24) == 13 )
    v15 = (*(_DWORD *)(a2 + 112) & 0x4000LL) != 0;
  if ( !*(_QWORD *)(a2 + 112) )
    v16 = *(_QWORD *)(a2 + 120) == 0LL;
  if ( v16 && (*(_BYTE *)(v31 + 2) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM(
      (__int64)"Proscan reported a corruption that Ntfs couldn't self heal",
      v11,
      v12,
      v13);
    *(_QWORD *)(a2 + 112) |= 0x40uLL;
    NtfsRepairRedirect(v48, a2, v39, 0LL);
  }
  if ( v15 && (*(_BYTE *)(v31 + 2) & 4) != 0 )
  {
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v37,
      *(__int64 *)&v39[5],
      *((__int64 *)&v39[5] + 1),
      *(__int64 *)&v39[6],
      *((__int64 *)&v39[6] + 1));
    v14 = 12;
    goto LABEL_68;
  }
LABEL_69:
  v17 = v27;
  *(_DWORD *)(a2 + 136) = 0;
  if ( (v37[1] & 1) != 0 && (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    LOBYTE(v13) = 1;
    NtfsRepairRedirect(v33, a2, v39, v13);
  }
  p_Destination = (_UNICODE_STRING *)(a2 + 160);
  v19 = *(_WORD *)(a2 + 160);
  if ( !v19 || (*(_DWORD *)(a2 + 16) & 0x2000) == 0 )
  {
    if ( WORD4(v39[1]) )
    {
      p_Destination = (_UNICODE_STRING *)((char *)&v39[1] + 8);
    }
    else
    {
      v20 = &NtfsEmptyString;
      if ( v19 )
        v20 = (const UNICODE_STRING *)(a2 + 160);
      p_Destination = (_UNICODE_STRING *)v20;
    }
  }
  if ( WORD2(v39[3]) != WORD3(v39[3]) && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v47[4] |= 4u;
    if ( p_Destination != &NtfsEmptyString && p_Destination->Length < p_Destination->MaximumLength )
    {
      p_Destination->Buffer[(unsigned __int64)p_Destination->Length >> 1] = 0;
      NtfsRepairLogAddMsg(v39, 27293LL, L"!%I64x%ls", *(_QWORD *)&v47[1], p_Destination->Buffer);
    }
    v21 = NtfsRepairAllocateEventLogBuffer(&v35);
    NtfsRepairPrepareEventLogData((unsigned int)v39, v35, (_DWORD)v21, (unsigned int)&v36, (__int64)v47);
    v22 = &NTFS_ETW_REPAIR_SUCCESS;
    if ( (v47[4] & 2) == 0 )
      v22 = &NTFS_ETW_REPAIR_FAILED;
    NtfsRepairWriteEventWithLimit((_DWORD)v33, (_DWORD)v22, (unsigned int)v47, (_DWORD)v21, v36);
    if ( v21 )
      ExFreePoolWithTag(v21, 0);
    v17 = v27;
  }
  if ( (WORD6(v39[0]) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 5540) & 8) != 0
    && ((*(_DWORD *)(a2 + 16) & 0x800) == 0 || v17)
    && (v47[4] & 2) != 0 )
  {
    v23 = 0LL;
    *(_QWORD *)&Source.Length = 0LL;
    Source.Buffer = 0LL;
    *(_QWORD *)&Destination.Length = 0LL;
    Destination.Buffer = 0LL;
    NtfsRepairGetVolumeId((__int64)v33, *(__int64 *)&v48[24], 0, (__int64)&Source, (_BYTE *)&v30 + 2);
    if ( !Source.Length || p_Destination == &NtfsEmptyString )
    {
      p_Source = &Source;
      if ( !Source.Length )
        p_Source = p_Destination;
      p_Destination = p_Source;
    }
    else
    {
      v24 = Source.Length + p_Destination->Length;
      if ( v24 > 0xFFFF )
        v24 = 65534;
      PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v24, 0x4846744Eu);
      v23 = PoolWithTag;
      if ( PoolWithTag )
      {
        Destination.Buffer = PoolWithTag;
        Destination.Length = 0;
        Destination.MaximumLength = v24;
        RtlAppendUnicodeStringToString(&Destination, &Source);
        RtlAppendUnicodeStringToString(&Destination, p_Destination);
        p_Destination = &Destination;
      }
    }
    IoRaiseInformationalHardError(-2147481597, p_Destination, *(PKTHREAD *)(a2 + 144));
    if ( BYTE2(v30) )
      ExFreePoolWithTag(Source.Buffer, 0);
    if ( v23 )
      ExFreePoolWithTag(v23, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(a1 + 2160));
  v48[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v33, 0);
  NtfsRepairCleanupChangeContext((__int64)v39);
}
