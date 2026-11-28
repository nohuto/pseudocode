/*
 * XREFs of ?SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z @ 0x180171B00
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18008E854 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180033130 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D60B8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800D7B6C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x1800D7C40 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D7D20 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800D7D60 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x180170904 (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::OsEvents::SendABSEvent(
        int a1,
        int a2,
        int a3,
        const struct AbnormalShutdownData *a4)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  int *v9; // rax
  char v10[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v12[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v13[2]; // [rsp+70h] [rbp-90h] BYREF
  char v14[8]; // [rsp+80h] [rbp-80h] BYREF
  char v15[8]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v16; // [rsp+90h] [rbp-70h] BYREF
  int v17; // [rsp+A0h] [rbp-60h] BYREF
  int v18[244]; // [rsp+A8h] [rbp-58h] BYREF
  int v19[4]; // [rsp+478h] [rbp+378h] BYREF
  int v20; // [rsp+490h] [rbp+390h]

  *(_DWORD *)v14 = a1;
  *(_DWORD *)v15 = a2;
  v12[0] = a3;
  if ( ProcessInformation.LastCoveredRound < MEMORY[0x7FFE037C] && !EtwCheckCoverage(&ProcessInformation) )
    NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessTelemetryCoverage, &ProcessInformation, 0x18u);
  v13[0] = (__int64)L"AbnormalShutdown_0";
  v13[1] = 18LL;
  *(_OWORD *)v11 = *(_OWORD *)v13;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)&v17,
    (__int64)v11,
    0x1000000LL,
    0x800000000000LL,
    1,
    0,
    1);
  v13[0] = (__int64)L"AbnormalShutdownBootId";
  v13[1] = 22LL;
  *(_OWORD *)v11 = *(_OWORD *)v13;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)&v17, v19, (__m128i *)v11, v14);
  v13[0] = (__int64)L"CurrentBootId";
  v13[1] = 13LL;
  *(_OWORD *)v11 = *(_OWORD *)v13;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)&v17, v19, (__m128i *)v11, v15);
  v13[0] = (__int64)L"LastSuccessfullyShutdownBootId";
  v13[1] = 30LL;
  *(_OWORD *)v11 = *(_OWORD *)v13;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)&v17, v19, (__m128i *)v11, (char *)v12);
  v11[0] = (__int64)L"PowerButtonLastPressBootId";
  v11[1] = 26LL;
  v13[0] = (__int64)L"PowerButtonLastPressBootId";
  v13[1] = 26LL;
  *(_OWORD *)v12 = *(_OWORD *)v19;
  JsonBuilder::AddValue((char **)v18, &v16, 0, (__int64)v12, (char **)v13, 0xF6u, 2u, (char *)a4 + 44);
  *(_QWORD *)v12 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( *(_QWORD *)v12 && v20 )
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)&v17,
      &v16,
      (__int64)v19,
      (__m128i *)v11,
      (char *)v12);
  v5 = *((_QWORD *)a4 + 4);
  *(_QWORD *)v12 = v5;
  v11[0] = (__int64)L"PowerButtonLastPressTime";
  v11[1] = 24LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
    (__int64)&v17,
    (__int64)v19,
    (__m128i *)v11,
    (char *)v12);
  v6 = *((_QWORD *)a4 + 6);
  *(_QWORD *)v12 = v6;
  v11[0] = (__int64)L"PowerButtonLastReleaseTime";
  v11[1] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
    (__int64)&v17,
    (__int64)v19,
    (__m128i *)v11,
    (char *)v12);
  v11[0] = (__int64)L"PowerButtonCumulativePressCount";
  v11[1] = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 40);
  v11[0] = (__int64)L"PowerButtonCumulativeReleaseCount";
  v11[1] = 33LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 56);
  v13[0] = (__int64)L"PowerButtonLastReleaseBootId";
  v13[1] = 28LL;
  v11[0] = (__int64)L"PowerButtonLastReleaseBootId";
  v11[1] = 28LL;
  *(_OWORD *)v12 = *(_OWORD *)v19;
  JsonBuilder::AddValue((char **)v18, &v16, 0, (__int64)v12, (char **)v11, 0xF6u, 2u, (char *)a4 + 60);
  *(_QWORD *)v12 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( *(_QWORD *)v12 && v20 )
  {
    *(_OWORD *)v11 = *(_OWORD *)v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)&v17,
      &v16,
      (__int64)v19,
      (__m128i *)v11,
      (char *)v12);
  }
  v13[0] = (__int64)L"PowerButtonErrorCount";
  v13[1] = 21LL;
  v11[0] = (__int64)L"PowerButtonErrorCount";
  v11[1] = 21LL;
  *(_OWORD *)v12 = *(_OWORD *)v19;
  JsonBuilder::AddValue((char **)v18, &v16, 0, (__int64)v12, (char **)v11, 0xF6u, 2u, (char *)a4 + 62);
  *(_QWORD *)v12 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( *(_QWORD *)v12 && v20 )
  {
    *(_OWORD *)v11 = *(_OWORD *)v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)&v17,
      &v16,
      (__int64)v19,
      (__m128i *)v11,
      (char *)v12);
  }
  v11[0] = (__int64)L"TransitionInfoBootId";
  v11[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 28);
  v10[0] = *((_BYTE *)a4 + 8) & 1;
  v11[0] = (__int64)L"TransitionInfoSystemRunning";
  v11[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v10[0] = *((_BYTE *)a4 + 8) >> 4;
  v11[0] = (__int64)L"TransitionInfoSleepInProgress";
  v11[1] = 29LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v10[0] = (*((_BYTE *)a4 + 8) & 2) != 0;
  v11[0] = (__int64)L"TransitionInfoCSInProgress";
  v11[1] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v11[0] = (__int64)L"TransitionInfoCSCount";
  v11[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    (char *)a4 + 9);
  v13[0] = (__int64)L"TransitionInfoSleepTranstionsToOn";
  v13[1] = 33LL;
  v11[0] = (__int64)L"TransitionInfoSleepTranstionsToOn";
  v11[1] = 33LL;
  *(_OWORD *)v12 = *(_OWORD *)v19;
  JsonBuilder::AddValue((char **)v18, &v16, 0, (__int64)v12, (char **)v11, 0xF6u, 2u, (char *)a4 + 12);
  *(_QWORD *)v12 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( *(_QWORD *)v12 && v20 )
  {
    *(_OWORD *)v11 = *(_OWORD *)v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)&v17,
      &v16,
      (__int64)v19,
      (__m128i *)v11,
      (char *)v12);
  }
  v7 = *(_QWORD *)a4;
  v12[0] = *(_QWORD *)a4;
  v12[1] = HIDWORD(v7);
  v11[0] = (__int64)L"TransitionInfoPowerButtonTimestamp";
  v11[1] = 34LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
    (__int64)&v17,
    (__int64)v19,
    (__m128i *)v11,
    (char *)v12);
  v8 = *((_QWORD *)a4 + 2);
  *(_QWORD *)v12 = v8;
  v11[0] = (__int64)L"TransitionInfoLastReferenceTimestamp";
  v11[1] = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
    (__int64)&v17,
    (__int64)v19,
    (__m128i *)v11,
    (char *)v12);
  v11[0] = (__int64)L"TransitionInfoLastReferenceTimeChecksum";
  v11[1] = 39LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 24);
  v12[0] = *((_DWORD *)a4 + 36);
  v11[0] = (__int64)L"FirmwareType";
  v11[1] = 12LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)&v17, v19, (__m128i *)v11, (char *)v12);
  v11[0] = (__int64)L"CrashDumpEnabled";
  v11[1] = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 256);
  v11[0] = (__int64)L"LastBugCheckVersion";
  v11[1] = 19LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 80);
  v11[0] = (__int64)L"LastBugCheckBootId";
  v11[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 92);
  v11[0] = (__int64)L"LastBugCheckProgress";
  v11[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 84);
  v11[0] = (__int64)L"LastBugCheckCode";
  v11[1] = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 88);
  v11[0] = (__int64)L"LastBugCheckParameter1";
  v11[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    (char *)a4 + 96);
  v11[0] = (__int64)L"LastBugCheckOriginalDumpType";
  v11[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 112);
  v11[0] = (__int64)L"LastBugCheckOtherSettings";
  v11[1] = 25LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 116);
  v11[0] = (__int64)L"LastBugCheckContextFlags";
  v11[1] = 24LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 120);
  v11[0] = (__int64)L"CumulativeCrashCount";
  v11[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 104);
  v10[0] = (*((_BYTE *)a4 + 47) & 2) != 0;
  v11[0] = (__int64)L"PowerButtonPressIsShutdownInProgress";
  v11[1] = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v11[0] = (__int64)L"PowerButtonPressLastPowerWatchdogStage";
  v11[1] = 38LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    (char *)a4 + 46);
  v10[0] = *((_BYTE *)a4 + 47) & 1;
  v11[0] = (__int64)L"PowerButtonPressPowerWatchdogArmed";
  v11[1] = 34LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v10[0] = *((_BYTE *)a4 + 10) & 0x3F;
  v11[0] = (__int64)L"TransitionInfoCSEntryReason";
  v11[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v10[0] = *((_BYTE *)a4 + 11) & 0x3F;
  v11[0] = (__int64)L"TransitionInfoCSExitReason";
  v11[1] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v11[0] = (__int64)L"PowerButtonPressCurrentCsPhase";
  v11[1] = 30LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    (char *)a4 + 64);
  v11[0] = (__int64)L"HardwareWatchdogTimerPresent";
  v11[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 248);
  v11[0] = (__int64)L"HardwareWatchdogTimerGeneratedLastReset";
  v11[1] = 39LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 252);
  v11[0] = (__int64)L"TransitionLatestCheckpointId";
  v11[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 68);
  v11[0] = (__int64)L"TransitionLatestCheckpointType";
  v11[1] = 30LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 72);
  v11[0] = (__int64)L"TransitionLatestCheckpointSeqNumber";
  v11[1] = 35LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 76);
  v11[0] = (__int64)L"Firmwaredata->ResetReasonSupplied";
  v11[1] = 33LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    (char *)a4 + 168);
  v11[0] = (__int64)L"Firmwaredata->ResetReasonPch";
  v11[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    (char *)a4 + 176);
  v11[0] = (__int64)L"Firmwaredata->ResetReasonPchAdditional";
  v11[1] = 38LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 184);
  v11[0] = (__int64)L"Firmwaredata->ResetReasonEmbeddedController";
  v11[1] = 43LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    (char *)a4 + 177);
  v11[0] = (__int64)L"Firmwaredata->ResetReasonEmbeddedControllerAdditional";
  v11[1] = 53LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)&v17,
    v19,
    (__m128i *)v11,
    (char *)a4 + 188);
  v10[0] = (*((_BYTE *)a4 + 8) & 4) != 0;
  v11[0] = (__int64)L"TransitionInfoUserShutdownInProgress";
  v11[1] = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v10[0] = (*((_BYTE *)a4 + 8) & 8) != 0;
  v11[0] = (__int64)L"TransitionInfoSystemShutdownInProgress";
  v11[1] = 38LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v10[0] = *((_BYTE *)a4 + 11) >> 6;
  v11[0] = (__int64)L"TransitionInfoLidState";
  v11[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v10[0] = *((_BYTE *)a4 + 15) >> 7;
  v11[0] = (__int64)L"AcDcStateAtLastShutdown";
  v11[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v10[0] = *((_BYTE *)a4 + 10) >> 6;
  v11[0] = (__int64)L"BatteryLevelAtLastShutdown";
  v11[1] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v10[0] = *((_BYTE *)a4 + 15) & 0x7F;
  v11[0] = (__int64)L"BatteryPercentageAtLastShutdown";
  v11[1] = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v11[0] = (__int64)L"VirtualMachineId";
  v11[1] = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
    (int)&v17,
    v19,
    (__m128i *)v11,
    (_QWORD *)a4 + 33);
  v10[0] = (*((_BYTE *)a4 + 47) & 4) != 0;
  v11[0] = (__int64)L"LongPowerButtonPressDetected";
  v11[1] = 28LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v11[0] = (__int64)L"ShutdownDeviceType";
  v11[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    (char *)a4 + 216);
  v10[0] = *((_BYTE *)a4 + 217) & 1;
  v11[0] = (__int64)L"OSSetupInProgress";
  v11[1] = 17LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v10[0] = (*((_BYTE *)a4 + 217) & 2) != 0;
  v11[0] = (__int64)L"OOBEInProgress";
  v11[1] = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v11[0] = (__int64)L"SleepCheckpoint";
  v11[1] = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    (char *)a4 + 218);
  v10[0] = *((_BYTE *)a4 + 14) & 0xF;
  v11[0] = (__int64)L"SleepCheckpointStatus";
  v11[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v10[0] = (*((_BYTE *)a4 + 217) >> 2) & 3;
  v11[0] = (__int64)L"SleepCheckpointSource";
  v11[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    v10);
  v11[0] = (__int64)L"StaleBootStatData";
  v11[1] = 17LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    (char *)a4 + 296);
  v11[0] = (__int64)L"AbsCausedbyAutoChk";
  v11[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    (char *)a4 + 297);
  v11[0] = (__int64)L"InvalidBootStat";
  v11[1] = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)&v17,
    (__int128 *)v19,
    (__m128i *)v11,
    (char *)a4 + 298);
  *(_OWORD *)v11 = 0LL;
  v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v12,
         (__int64)v11);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)&v17,
    *v9);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)&v17);
}
