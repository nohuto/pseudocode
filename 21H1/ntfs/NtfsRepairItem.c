/*
 * XREFs of NtfsRepairItem @ 0x1C024B3F4
 * Callers:
 *     NtfsProcessRepairQueue @ 0x1C00518A0 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsSetIrpContextVcb @ 0x1C0009684 (NtfsSetIrpContextVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066F64 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153EB4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsRepairGetVolumeId @ 0x1C01585A4 (NtfsRepairGetVolumeId.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C0200828 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsDecideCorruption @ 0x1C020287C (NtfsDecideCorruption.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C024341C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C024438C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C02463F8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0247588 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C02481B8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0249000 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAllocateEventLogBuffer @ 0x1C0249E30 (NtfsRepairAllocateEventLogBuffer.c)
 *     NtfsRepairCleanupChangeContext @ 0x1C0249F08 (NtfsRepairCleanupChangeContext.c)
 *     NtfsRepairLogAddMsg @ 0x1C024C2C4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairPrepareEventLogData @ 0x1C024D678 (NtfsRepairPrepareEventLogData.c)
 *     NtfsRepairRedirect @ 0x1C024D710 (NtfsRepairRedirect.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C024E404 (NtfsRepairWriteEventWithLimit.c)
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
  __int64 v11; // r9
  int v12; // r9d
  bool v13; // si
  char v14; // cl
  __int16 v15; // r15
  _UNICODE_STRING *p_Destination; // rsi
  __int16 v17; // cx
  const UNICODE_STRING *v18; // rax
  PVOID v19; // r15
  void *v20; // rdx
  WCHAR *v21; // r15
  unsigned int v22; // r14d
  WCHAR *PoolWithTag; // rax
  UNICODE_STRING *p_Source; // rax
  __int64 v25; // [rsp+20h] [rbp-558h]
  __int64 v26; // [rsp+28h] [rbp-550h]
  __int64 v27; // [rsp+30h] [rbp-548h]
  __int64 v28; // [rsp+38h] [rbp-540h]
  __int64 v29; // [rsp+40h] [rbp-538h]
  __int64 v30; // [rsp+48h] [rbp-530h]
  __int64 v31; // [rsp+50h] [rbp-528h] BYREF
  __int64 v32; // [rsp+58h] [rbp-520h]
  int v33; // [rsp+60h] [rbp-518h] BYREF
  int v34; // [rsp+64h] [rbp-514h] BYREF
  __int64 v35; // [rsp+68h] [rbp-510h]
  __int64 v36; // [rsp+70h] [rbp-508h]
  int *v37; // [rsp+78h] [rbp-500h]
  int v38; // [rsp+80h] [rbp-4F8h]
  __int64 *v39; // [rsp+88h] [rbp-4F0h]
  _OWORD v40[8]; // [rsp+90h] [rbp-4E8h] BYREF
  _UNICODE_STRING Destination; // [rsp+110h] [rbp-468h] BYREF
  int *v42; // [rsp+120h] [rbp-458h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+128h] [rbp-450h] BYREF
  __int64 v44; // [rsp+130h] [rbp-448h]
  UNICODE_STRING Source; // [rsp+138h] [rbp-440h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+150h] [rbp-428h] BYREF
  _OWORD v47[2]; // [rsp+168h] [rbp-410h] BYREF
  __int64 v48; // [rsp+188h] [rbp-3F0h]
  _TIME_FIELDS TimeFields; // [rsp+190h] [rbp-3E8h] BYREF
  _DWORD v50[40]; // [rsp+1A0h] [rbp-3D8h] BYREF
  int v51[152]; // [rsp+240h] [rbp-338h] BYREF
  _BYTE v52[160]; // [rsp+4A0h] [rbp-D8h] BYREF

  v44 = a1;
  v36 = a2;
  memset(v47, 0, sizeof(v47));
  v48 = 0LL;
  memset(v51, 0, 0x258uLL);
  v37 = v51;
  LOBYTE(v31) = 0;
  v39 = (__int64 *)(a2 + 96);
  v35 = *(_QWORD *)(a2 + 96);
  WORD1(v31) = *(_WORD *)(v35 + 2) & 2;
  HIWORD(v32) = *(_WORD *)(v35 + 2) & 2;
  memset(v40, 0, 0x78uLL);
  memset(v52, 0, 0x98uLL);
  memset(v50, 0, 0x98uLL);
  LocalTime.QuadPart = 0LL;
  TimeFields = 0LL;
  v4 = NtfsInitializeTopLevelIrp((__int64)v47, 0, a1);
  v42 = v51;
  memset(v51, 0, 0x1F0uLL);
  v5 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v42);
  if ( !v5 )
    *((_WORD *)v42 + 1) = 600;
  LODWORD(v32) = v5;
  NtfsSetIrpContextVcb((__int64)v51, a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v51, v4);
  v51[2] |= 0x10000u;
  *(_QWORD *)&v40[7] = v52;
  SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  v6 = v32;
  do
  {
    if ( *((_QWORD *)&v40[3] + 1) )
    {
      if ( (BYTE12(v40[0]) & 8) != 0 )
        goto LABEL_8;
      ExFreePoolWithTag(*((PVOID *)&v40[3] + 1), 0);
    }
    if ( (BYTE12(v40[0]) & 8) != 0 )
    {
LABEL_8:
      v7 = *(_QWORD *)&v40[7];
      v40[0] = **(_OWORD **)&v40[7];
      v40[1] = *(_OWORD *)(*(_QWORD *)&v40[7] + 16LL);
      v40[2] = *(_OWORD *)(*(_QWORD *)&v40[7] + 32LL);
      v40[3] = *(_OWORD *)(*(_QWORD *)&v40[7] + 48LL);
      v40[4] = *(_OWORD *)(*(_QWORD *)&v40[7] + 64LL);
      v40[5] = *(_OWORD *)(*(_QWORD *)&v40[7] + 80LL);
      v40[6] = *(_OWORD *)(*(_QWORD *)&v40[7] + 96LL);
      *(_OWORD *)(a2 + 112) = *(_OWORD *)(*(_QWORD *)&v40[7] + 120LL);
      *(_OWORD *)(a2 + 128) = *(_OWORD *)(v7 + 136);
      goto LABEL_10;
    }
    memset(v40, 0, 0x70uLL);
    memset(*(void **)&v40[7], 0, 0x98uLL);
LABEL_10:
    memset(v50, 0, 0x98uLL);
    *((_QWORD *)&v40[2] + 1) = v50;
    v8 = v35;
    v50[0] = *(unsigned __int16 *)(v35 + 24);
    *(_QWORD *)&v50[1] = *(_QWORD *)(a2 + 56);
    v50[3] = *(_DWORD *)(a2 + 152);
    if ( !WORD2(v40[3]) )
    {
      if ( !*((_QWORD *)&v40[3] + 1)
        || !WORD3(v40[3])
        || LOWORD(v40[3]) >= 0x200u && LOWORD(v40[3]) - WORD3(v40[3]) >= 512 )
      {
        WORD1(v40[3]) = 512;
      }
      v38 = 25008;
      LODWORD(v30) = TimeFields.Milliseconds;
      LODWORD(v29) = TimeFields.Second;
      LODWORD(v28) = TimeFields.Minute;
      LODWORD(v27) = TimeFields.Hour;
      LODWORD(v26) = TimeFields.Day;
      LODWORD(v25) = TimeFields.Month;
      NtfsRepairLogAddMsg(
        v40,
        25008LL,
        L"%04d%02d%02d%02d%02d%02d%03d",
        (unsigned int)TimeFields.Year,
        v25,
        v26,
        v27,
        v28,
        v29,
        v30,
        v31,
        v32);
      WORD2(v40[3]) = WORD3(v40[3]);
    }
    if ( v6 == -1073741432 )
      NtfsCheckpointForLogFileFull((__int64)v51);
    if ( (v51[3] & 0x8000000) != 0 )
    {
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      v51[3] &= ~0x8000000u;
    }
    LODWORD(v32) = 0;
    NtfsAcquireSharedVcb((__int64)v51, a1, 0);
    LOBYTE(v31) = 1;
    v9 = *(_DWORD *)(a1 + 4);
    if ( (v9 & 0x8000823) != 1 )
    {
      if ( (v9 & 2) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3017515LL);
        LODWORD(v32) = -1073741790;
      }
      else if ( (v9 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 3017519LL);
        LODWORD(v32) = -1073741431;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3017523LL);
        LODWORD(v32) = -1073741202;
      }
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      if ( NtfsStatusDebugFlags
        && (_DWORD)v32 != 294
        && (_DWORD)v32
        && (unsigned int)(v32 - 298) > 1
        && (unsigned int)v32 < 0xFFFFFFED
        && (_DWORD)v32 != -1073741608
        && (_DWORD)v32 != -1073741802
        && (unsigned int)(v32 + 2147483643) > 1
        && (_DWORD)v32 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v51, (unsigned int)v32, 3017529LL);
      }
      NtfsRaiseStatusInternal((__int64)v51, v32, 0, 0, 3017529LL);
    }
    if ( (v9 & 0x2000000) != 0 )
    {
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v51, 3221225634LL, 3017540LL);
      NtfsRaiseStatusInternal((__int64)v51, -1073741662, 0, 0, 3017540LL);
    }
    if ( (*(_DWORD *)(a1 + 5612) & 2) == 0 )
    {
      v10 = *(_DWORD *)(a2 + 16);
      if ( (v10 & 0x800) == 0 || WORD1(v31) )
      {
        *(_DWORD *)(a2 + 16) = v10 | 0x1000;
        *(_QWORD *)(a2 + 112) |= 0x80uLL;
        NtfsRepairRedirect(v51, a2, v40, 0LL);
      }
    }
    switch ( *(_WORD *)(v8 + 24) )
    {
      case 3:
        NtfsProcessRepairVerbBadFRS((__int64)v51, a2, (__int64)v40);
        break;
      case 4:
        NtfsProcessRepairVerbOrphanChildFRS((__int64)v51, a2, (__int64)v40);
        break;
      case 9:
        NtfsProcessRepairVerbInvalidSid((__int64)v51, a2, (__int64)v40);
        break;
      case 0xD:
        NtfsProcessRepairVerbIndexEntry((__int64)v51, a2, (__int64)v40);
        break;
      case 0xF:
        NtfsProcessRepairVerbConnect((__int64)v51, a2, (__int64)v40);
        break;
      case 0x11:
        NtfsProcessRepairVerbFRSAllocate((__int64)v51, a2, (__int64)v40);
        break;
      default:
        *(_QWORD *)(a2 + 112) |= 0x60uLL;
        NtfsRepairRedirect(v51, a2, v40, 0LL);
        break;
    }
    NtfsExtendedCompleteRequestInternal((__int64)v51, 0LL, 0, 0LL, 1);
    v50[4] = 2;
    _InterlockedAdd((_DWORD *)&xmmword_1C00957C0 + 1, 1u);
    if ( (BYTE12(v40[0]) & 1) != 0 )
    {
      *(_QWORD *)(a2 + 112) |= 0x400uLL;
      NtfsBuildCorruptionCtx_SelfHealingResult(
        v39,
        *(__int64 *)&v40[5],
        *((__int64 *)&v40[5] + 1),
        *(__int64 *)&v40[6],
        *((__int64 *)&v40[6] + 1));
      v12 = 1;
LABEL_79:
      v35 = 0LL;
      NtfsDecideCorruption((__int64)v51, a1, v39, v12, 0x10000000, 0LL, 0);
      goto LABEL_80;
    }
    v13 = 0;
    WORD2(v32) = 0;
    v14 = 0;
    if ( *(_WORD *)(v8 + 24) == 13 )
    {
      v13 = (*(_DWORD *)(a2 + 112) & 0x4000LL) != 0;
      BYTE4(v32) = v13;
    }
    if ( !*(_QWORD *)(a2 + 112) )
    {
      if ( !*(_QWORD *)(a2 + 120) )
        v14 = 1;
      BYTE5(v32) = v14;
    }
    if ( v14 && (*(_BYTE *)(v35 + 2) & 4) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Proscan reported a corruption that Ntfs couldn't self heal");
      *(_QWORD *)(a2 + 112) |= 0x40uLL;
      NtfsRepairRedirect(v51, a2, v40, 0LL);
    }
    if ( v13 && (*(_BYTE *)(v35 + 2) & 4) != 0 )
    {
      NtfsBuildCorruptionCtx_SelfHealingResult(
        v39,
        *(__int64 *)&v40[5],
        *((__int64 *)&v40[5] + 1),
        *(__int64 *)&v40[6],
        *((__int64 *)&v40[6] + 1));
      v12 = 12;
      goto LABEL_79;
    }
LABEL_80:
    v6 = v32;
    v15 = WORD1(v31);
    if ( (_DWORD)v32 == -1073741608 || (_DWORD)v32 == -1073741432 )
    {
      NtfsReleaseVcb((__int64)v51, a1);
      LOBYTE(v31) = 0;
    }
  }
  while ( (_DWORD)v32 == -1073741608 || (_DWORD)v32 == -1073741432 );
  *(_DWORD *)(a2 + 136) = v32;
  if ( (v39[1] & 1) != 0 && (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    LOBYTE(v11) = 1;
    NtfsRepairRedirect(v37, a2, v40, v11);
  }
  p_Destination = (_UNICODE_STRING *)(a2 + 160);
  v17 = *(_WORD *)(a2 + 160);
  if ( !v17 || (*(_DWORD *)(a2 + 16) & 0x2000) == 0 )
  {
    if ( WORD4(v40[1]) )
    {
      p_Destination = (_UNICODE_STRING *)((char *)&v40[1] + 8);
    }
    else
    {
      v18 = &NtfsEmptyString;
      if ( v17 )
        v18 = (const UNICODE_STRING *)(a2 + 160);
      p_Destination = (_UNICODE_STRING *)v18;
    }
  }
  if ( WORD2(v40[3]) != WORD3(v40[3]) && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v33 = 0;
    v34 = 0;
    v50[4] |= 4u;
    if ( p_Destination != &NtfsEmptyString && p_Destination->Length < p_Destination->MaximumLength )
    {
      p_Destination->Buffer[(unsigned __int64)p_Destination->Length >> 1] = 0;
      NtfsRepairLogAddMsg(v40, 27293LL, L"!%I64x%ls", *(_QWORD *)&v50[1], p_Destination->Buffer);
    }
    v19 = NtfsRepairAllocateEventLogBuffer(&v33);
    NtfsRepairPrepareEventLogData((unsigned int)v40, v33, (_DWORD)v19, (unsigned int)&v34, (__int64)v50);
    v20 = &NTFS_ETW_REPAIR_SUCCESS;
    if ( (v50[4] & 2) == 0 )
      v20 = &NTFS_ETW_REPAIR_FAILED;
    NtfsRepairWriteEventWithLimit((_DWORD)v37, (_DWORD)v20, (unsigned int)v50, (_DWORD)v19, v34);
    if ( v19 )
      ExFreePoolWithTag(v19, 0);
    v15 = WORD1(v31);
  }
  if ( (WORD6(v40[0]) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 5612) & 8) != 0
    && ((*(_DWORD *)(a2 + 16) & 0x800) == 0 || v15)
    && (v50[4] & 2) != 0 )
  {
    v21 = 0LL;
    BYTE4(v31) = 0;
    Source = 0LL;
    Destination = 0LL;
    NtfsRepairGetVolumeId((__int64)v37, *(__int64 *)&v51[24], 0, (__int64)&Source, (_BYTE *)&v31 + 4);
    if ( !Source.Length || p_Destination == &NtfsEmptyString )
    {
      p_Source = &Source;
      if ( !Source.Length )
        p_Source = p_Destination;
      p_Destination = p_Source;
    }
    else
    {
      v22 = Source.Length + p_Destination->Length;
      if ( v22 > 0xFFFF )
        v22 = 65534;
      PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v22, 0x4846744Eu);
      v21 = PoolWithTag;
      if ( PoolWithTag )
      {
        Destination.Buffer = PoolWithTag;
        Destination.Length = 0;
        Destination.MaximumLength = v22;
        RtlAppendUnicodeStringToString(&Destination, &Source);
        RtlAppendUnicodeStringToString(&Destination, p_Destination);
        p_Destination = &Destination;
      }
    }
    IoRaiseInformationalHardError(-2147481597, p_Destination, *(PKTHREAD *)(a2 + 144));
    if ( BYTE4(v31) )
      ExFreePoolWithTag(Source.Buffer, 0);
    if ( v21 )
      ExFreePoolWithTag(v21, 0);
  }
  NtfsReleaseVcb((__int64)v37, a1);
  v51[2] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v37, 0);
  NtfsRepairCleanupChangeContext((__int64)v40);
}
