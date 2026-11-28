/*
 * XREFs of NtfsRepairItem @ 0x1C01EF5D0
 * Callers:
 *     NtfsProcessRepairQueue @ 0x1C0049380 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C013E654 (NtfsRepairGetVolumeId.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C01A923C (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsDecideCorruption @ 0x1C01AAB74 (NtfsDecideCorruption.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01EC5E8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01ED3C0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAllocateEventLogBuffer @ 0x1C01EE194 (NtfsRepairAllocateEventLogBuffer.c)
 *     NtfsRepairCleanupChangeContext @ 0x1C01EE268 (NtfsRepairCleanupChangeContext.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairPrepareEventLogData @ 0x1C01F1650 (NtfsRepairPrepareEventLogData.c)
 *     NtfsRepairRedirect @ 0x1C01F16E8 (NtfsRepairRedirect.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01F2364 (NtfsRepairWriteEventWithLimit.c)
 */

void __fastcall NtfsRepairItem(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  int v5; // ebx
  __int64 v6; // r12
  int v7; // ecx
  int v8; // eax
  __int64 v9; // r9
  int v10; // r9d
  bool v11; // cl
  _UNICODE_STRING *p_Destination; // rbx
  __int16 v13; // cx
  const UNICODE_STRING *v14; // rax
  PVOID v15; // r12
  void *v16; // rdx
  WCHAR *v17; // r15
  unsigned int v18; // r14d
  WCHAR *PoolWithTag; // rax
  UNICODE_STRING *p_Source; // rax
  _DWORD *v21; // r8
  int v22; // [rsp+54h] [rbp-504h]
  unsigned int v23; // [rsp+54h] [rbp-504h]
  __int16 v24; // [rsp+58h] [rbp-500h]
  _BYTE v25[2]; // [rsp+5Ah] [rbp-4FEh] BYREF
  __int16 v26; // [rsp+5Ch] [rbp-4FCh]
  __int64 v27; // [rsp+60h] [rbp-4F8h]
  __int64 v28; // [rsp+68h] [rbp-4F0h]
  int *v29; // [rsp+70h] [rbp-4E8h]
  int v30; // [rsp+78h] [rbp-4E0h]
  int v31; // [rsp+7Ch] [rbp-4DCh] BYREF
  int v32; // [rsp+80h] [rbp-4D8h] BYREF
  __int64 *v33; // [rsp+88h] [rbp-4D0h]
  _OWORD v34[7]; // [rsp+90h] [rbp-4C8h] BYREF
  void *v35; // [rsp+100h] [rbp-458h]
  __int64 v36; // [rsp+110h] [rbp-448h]
  _UNICODE_STRING Destination; // [rsp+118h] [rbp-440h] BYREF
  UNICODE_STRING Source; // [rsp+128h] [rbp-430h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+140h] [rbp-418h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+148h] [rbp-410h] BYREF
  _BYTE v41[40]; // [rsp+160h] [rbp-3F8h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+188h] [rbp-3D0h] BYREF
  _DWORD v43[40]; // [rsp+1A0h] [rbp-3B8h] BYREF
  int v44; // [rsp+240h] [rbp-318h] BYREF
  int v45; // [rsp+248h] [rbp-310h]
  int v46; // [rsp+24Ch] [rbp-30Ch]
  __int64 v47; // [rsp+280h] [rbp-2D8h]
  _BYTE v48[160]; // [rsp+480h] [rbp-D8h] BYREF

  v36 = a1;
  v28 = a2;
  memset(v41, 0, sizeof(v41));
  v29 = &v44;
  v33 = (__int64 *)(a2 + 96);
  v27 = *(_QWORD *)(a2 + 96);
  v24 = *(_WORD *)(v27 + 2) & 2;
  v26 = v24;
  v4 = NtfsInitializeTopLevelIrp((__int64)v41, 0, 0);
  v22 = NtfsInitializeLocalIrpContext(0LL, (__int64)&v44);
  NtfsSetIrpContextVcb((__int64)&v44, a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v44, v4);
  v45 |= 0x10000u;
  v35 = v48;
  SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  v5 = v22;
  memset(v34, 0, sizeof(v34));
  memset(v48, 0, 0x98uLL);
  memset(v43, 0, 0x98uLL);
  *((_QWORD *)&v34[2] + 1) = v43;
  v6 = v27;
  v43[0] = *(unsigned __int16 *)(v27 + 24);
  *(_QWORD *)&v43[1] = *(_QWORD *)(a2 + 56);
  v43[3] = *(_DWORD *)(a2 + 152);
  if ( !WORD2(v34[3]) )
  {
    if ( !*((_QWORD *)&v34[3] + 1)
      || !WORD3(v34[3])
      || LOWORD(v34[3]) >= 0x200u && LOWORD(v34[3]) - WORD3(v34[3]) >= 512 )
    {
      WORD1(v34[3]) = 512;
    }
    v30 = 25008;
    NtfsRepairLogAddMsg(
      v34,
      25008LL,
      L"%04d%02d%02d%02d%02d%02d%03d",
      (unsigned int)TimeFields.Year,
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds,
      0);
    WORD2(v34[3]) = WORD3(v34[3]);
  }
  if ( v5 == -1073741432 )
    NtfsCheckpointForLogFileFull((__int64)&v44);
  if ( (v46 & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v46 &= ~0x8000000u;
  }
  NtfsAcquireSharedVcb((__int64)&v44, a1, 0);
  v7 = *(_DWORD *)(a1 + 4);
  if ( (v7 & 0x8000823) != 1 )
  {
    if ( (v7 & 2) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3017495LL);
      v23 = -1073741790;
    }
    else if ( (v7 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 3017499LL);
      v23 = -1073741431;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3017503LL);
      v23 = -1073741202;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)&v44, v23, 3017509LL);
    NtfsRaiseStatusInternal((__int64)&v44, v23, 0, 0, 3017509LL);
  }
  if ( (v7 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)&v44, 3221225634LL, 3017520LL);
    NtfsRaiseStatusInternal((__int64)&v44, -1073741662, 0, 0, 3017520LL);
  }
  if ( (*(_DWORD *)(a1 + 5244) & 2) == 0 )
  {
    v8 = *(_DWORD *)(a2 + 16);
    if ( (v8 & 0x800) == 0 || v24 )
    {
      *(_DWORD *)(a2 + 16) = v8 | 0x1000;
      *(_QWORD *)(a2 + 112) |= 0x80uLL;
      NtfsRepairRedirect(&v44, a2, v34, 0LL);
    }
  }
  switch ( *(_WORD *)(v6 + 24) )
  {
    case 3:
      NtfsProcessRepairVerbBadFRS((__int64)&v44, a2, (__int64)v34);
      break;
    case 4:
      NtfsProcessRepairVerbOrphanChildFRS((__int64)&v44, a2, (__int64)v34);
      break;
    case 9:
      NtfsProcessRepairVerbInvalidSid((__int64)&v44, a2, (__int64)v34);
      break;
    case 0xD:
      NtfsProcessRepairVerbIndexEntry((__int64)&v44, a2, (__int64)v34);
      break;
    case 0xF:
      NtfsProcessRepairVerbConnect((__int64)&v44, a2, (__int64)v34);
      break;
    case 0x11:
      NtfsProcessRepairVerbFRSAllocate((__int64)&v44, a2, (__int64)v34);
      break;
    default:
      *(_QWORD *)(a2 + 112) |= 0x60uLL;
      NtfsRepairRedirect(&v44, a2, v34, 0LL);
      break;
  }
  NtfsExtendedCompleteRequestInternal((__int64)&v44, 0LL, 0, 0LL, 1);
  v43[4] = 2;
  _InterlockedAdd((_DWORD *)&xmmword_1C0086820 + 1, 1u);
  if ( (BYTE12(v34[0]) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v33,
      *(__int64 *)&v34[5],
      *((__int64 *)&v34[5] + 1),
      *(__int64 *)&v34[6],
      *((__int64 *)&v34[6] + 1));
    v10 = 1;
LABEL_58:
    v27 = 0LL;
    NtfsDecideCorruption((__int64)&v44, a1, v33, v10, 0x10000000, 0LL, 0);
    goto LABEL_59;
  }
  v11 = 0;
  if ( *(_WORD *)(v6 + 24) == 13 )
    v11 = (*(_DWORD *)(a2 + 112) & 0x4000LL) != 0;
  if ( !*(_QWORD *)(a2 + 112) && !*(_QWORD *)(a2 + 120) )
  {
    *(_QWORD *)(a2 + 112) = 2048LL;
    v11 = 1;
  }
  if ( v11 && (*(_BYTE *)(v27 + 2) & 4) != 0 )
  {
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v33,
      *(__int64 *)&v34[5],
      *((__int64 *)&v34[5] + 1),
      *(__int64 *)&v34[6],
      *((__int64 *)&v34[6] + 1));
    v10 = 12;
    goto LABEL_58;
  }
LABEL_59:
  *(_DWORD *)(a2 + 136) = 0;
  if ( (v33[1] & 1) != 0 && (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    LOBYTE(v9) = 1;
    NtfsRepairRedirect(v29, a2, v34, v9);
  }
  p_Destination = (_UNICODE_STRING *)(a2 + 160);
  v13 = *(_WORD *)(a2 + 160);
  if ( !v13 || (*(_DWORD *)(a2 + 16) & 0x2000) == 0 )
  {
    if ( WORD4(v34[1]) )
    {
      p_Destination = (_UNICODE_STRING *)((char *)&v34[1] + 8);
    }
    else
    {
      v14 = &NtfsEmptyString;
      if ( v13 )
        v14 = (const UNICODE_STRING *)(a2 + 160);
      p_Destination = (_UNICODE_STRING *)v14;
    }
  }
  if ( WORD2(v34[3]) != WORD3(v34[3]) && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v43[4] |= 4u;
    if ( p_Destination != &NtfsEmptyString && p_Destination->Length < p_Destination->MaximumLength )
    {
      p_Destination->Buffer[(unsigned __int64)p_Destination->Length >> 1] = 0;
      NtfsRepairLogAddMsg(v34, 27293LL, L"!%I64x%ls", *(_QWORD *)&v43[1], p_Destination->Buffer);
    }
    v15 = NtfsRepairAllocateEventLogBuffer(&v31);
    NtfsRepairPrepareEventLogData((unsigned int)v34, v31, (_DWORD)v15, (unsigned int)&v32, (__int64)v43);
    v16 = &NTFS_ETW_REPAIR_SUCCESS;
    if ( (v43[4] & 2) == 0 )
      v16 = &NTFS_ETW_REPAIR_FAILED;
    NtfsRepairWriteEventWithLimit((_DWORD)v29, (_DWORD)v16, (unsigned int)v43, (_DWORD)v15, v32);
    if ( v15 )
      ExFreePoolWithTag(v15, 0);
  }
  if ( (WORD6(v34[0]) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 5244) & 8) != 0
    && ((*(_DWORD *)(a2 + 16) & 0x800) == 0 || v24)
    && (v43[4] & 2) != 0 )
  {
    v17 = 0LL;
    NtfsRepairGetVolumeId((__int64)v29, v47, 0, (__int64)&Source, v25);
    if ( !Source.Length || p_Destination == &NtfsEmptyString )
    {
      p_Source = &Source;
      if ( !Source.Length )
        p_Source = p_Destination;
      p_Destination = p_Source;
    }
    else
    {
      v18 = Source.Length + p_Destination->Length;
      if ( v18 > 0xFFFF )
        v18 = 65534;
      PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v18, 0x4846744Eu);
      v17 = PoolWithTag;
      if ( PoolWithTag )
      {
        Destination.Buffer = PoolWithTag;
        Destination.Length = 0;
        Destination.MaximumLength = v18;
        RtlAppendUnicodeStringToString(&Destination, &Source);
        RtlAppendUnicodeStringToString(&Destination, p_Destination);
        p_Destination = &Destination;
      }
    }
    IoRaiseInformationalHardError(-2147481597, p_Destination, *(PKTHREAD *)(a2 + 144));
    if ( v25[0] )
      ExFreePoolWithTag(Source.Buffer, 0);
    if ( v17 )
      ExFreePoolWithTag(v17, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(a1 + 2152));
  v45 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v29, 0, v21);
  NtfsRepairCleanupChangeContext((__int64)v34);
}
