/*
 * XREFs of _lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator() @ 0x1800B2758
 * Callers:
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012DA18 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007C324 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B1A1C (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B1BD0 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800B23A4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B3534 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800B4240 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4280 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B4708 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA-AVJsonIterator@@AEAVJsonBuilder@@VJ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator()(char *a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 Cpu0Name; // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 Cpu0Identifier; // rax
  __int64 v26; // r8
  __int64 v27; // rcx
  int v28[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 Src; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v32; // [rsp+80h] [rbp-80h] BYREF
  char *v33[4]; // [rsp+90h] [rbp-70h] BYREF
  int v34[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v35[141]; // [rsp+B8h] [rbp-48h] BYREF
  char v36; // [rsp+2EDh] [rbp+1EDh]
  void **v37; // [rsp+2F0h] [rbp+1F0h]
  void **v38; // [rsp+3F8h] [rbp+2F8h]
  char *v39; // [rsp+408h] [rbp+308h] BYREF
  char *v40; // [rsp+448h] [rbp+348h] BYREF
  int v41[4]; // [rsp+488h] [rbp+388h] BYREF
  int v42; // [rsp+4A0h] [rbp+3A0h]

  *(_QWORD *)&Src = L"UsageAnalyzer_ScenarioStats_2";
  *((_QWORD *)&Src + 1) = 29LL;
  *(_OWORD *)v28 = Src;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v34,
    (__m128i *)v28,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0,
    0);
  *(_QWORD *)v34 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  v37 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  v36 |= 0x10u;
  *(_QWORD *)&Src = L"ScenarioId";
  *((_QWORD *)&Src + 1) = 10LL;
  *(_OWORD *)v28 = Src;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v34, (unsigned int)v41);
  *(_QWORD *)&Src = *(_QWORD *)(a2 + 16) / 0x3E8uLL;
  *(_QWORD *)v28 = L"MatchingKCy";
  *(_QWORD *)&v28[2] = 11LL;
  v31[0] = (__int64)L"MatchingKCy";
  v31[1] = 11LL;
  *(_OWORD *)v29 = *(_OWORD *)v41;
  JsonBuilder::AddValue((char **)v35, &v32, 0, (__int64)v29, (char **)v31, 0xF6u, 8u, (char *)&Src);
  LOBYTE(v4) = 0;
  LOBYTE(v5) = 5;
  *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v5, 0LL, v4);
  if ( (_QWORD)Src && v42 )
  {
    *(_OWORD *)v29 = *(_OWORD *)v28;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)v34,
      (int)&v32,
      (int)v41,
      (int)v29,
      &Src);
  }
  *(_QWORD *)&Src = *(_QWORD *)(a2 + 24) / 0x3E8uLL;
  v31[0] = (__int64)L"EscalationKCy";
  v31[1] = 13LL;
  *(_QWORD *)v28 = L"EscalationKCy";
  *(_QWORD *)&v28[2] = 13LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  *(_OWORD *)v28 = *(_OWORD *)v41;
  JsonBuilder::AddValue((char **)v35, &v32, 0, (__int64)v28, (char **)v29, 0xF6u, 8u, (char *)&Src);
  LOBYTE(v6) = 0;
  LOBYTE(v7) = 5;
  *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v7, 0LL, v6);
  if ( (_QWORD)Src && v42 )
  {
    *(_OWORD *)v29 = *(_OWORD *)v31;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)v34,
      (int)&v32,
      (int)v41,
      (int)v29,
      &Src);
  }
  *(_QWORD *)v28 = L"EscalationDiskWriteKB";
  *(_QWORD *)&v28[2] = 21LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v34,
    v41,
    (__m128i *)v29,
    (char *)(a2 + 32));
  *(_QWORD *)v28 = L"UniqueTriggerCandidates";
  *(_QWORD *)&v28[2] = 23LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v34,
    v41,
    (__m128i *)v29,
    (char *)(a2 + 36));
  *(_QWORD *)v28 = L"SharedTriggerCandidates";
  *(_QWORD *)&v28[2] = 23LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v34,
    v41,
    (__m128i *)v29,
    (char *)(a2 + 40));
  LODWORD(Src) = (int)*(float *)(a2 + 44);
  v31[0] = (__int64)L"TriggerCandidateBlame";
  v31[1] = 21LL;
  *(_QWORD *)v28 = L"TriggerCandidateBlame";
  *(_QWORD *)&v28[2] = 21LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  *(_OWORD *)v28 = *(_OWORD *)v41;
  JsonBuilder::AddValue((char **)v35, &v32, 0, (__int64)v28, (char **)v29, 0xF6u, 4u, (char *)&Src);
  LOBYTE(v8) = 0;
  LOBYTE(v9) = 3;
  *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v9, 0LL, v8);
  if ( (_QWORD)Src && v42 )
  {
    *(_OWORD *)v29 = *(_OWORD *)v31;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)v34,
      (int)&v32,
      (int)v41,
      (int)v29,
      &Src);
  }
  v31[0] = (__int64)L"UniqueUploadedTriggers";
  v31[1] = 22LL;
  *(_QWORD *)v28 = L"UniqueUploadedTriggers";
  *(_QWORD *)&v28[2] = 22LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  *(_OWORD *)v28 = *(_OWORD *)v41;
  JsonBuilder::AddValue((char **)v35, &v32, 0, (__int64)v28, (char **)v29, 0xF6u, 2u, (char *)(a2 + 52));
  LOBYTE(v10) = 0;
  LOBYTE(v11) = 3;
  *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v11, 0LL, v10);
  if ( (_QWORD)Src && v42 )
  {
    *(_OWORD *)v29 = *(_OWORD *)v31;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)v34,
      (int)&v32,
      (int)v41,
      (int)v29,
      &Src);
  }
  *(_QWORD *)v28 = L"SharedUploadedTriggers";
  *(_QWORD *)&v28[2] = 22LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v34,
    v41,
    (__m128i *)v29,
    (char *)(a2 + 40));
  LODWORD(Src) = (int)*(float *)(a2 + 48);
  v31[0] = (__int64)L"UploadedTriggerBlame";
  v31[1] = 20LL;
  *(_QWORD *)v28 = L"UploadedTriggerBlame";
  *(_QWORD *)&v28[2] = 20LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  *(_OWORD *)v28 = *(_OWORD *)v41;
  JsonBuilder::AddValue((char **)v35, &v32, 0, (__int64)v28, (char **)v29, 0xF6u, 4u, (char *)&Src);
  LOBYTE(v12) = 0;
  LOBYTE(v13) = 3;
  *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v13, 0LL, v12);
  if ( (_QWORD)Src && v42 )
  {
    *(_OWORD *)v29 = *(_OWORD *)v31;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)v34,
      (int)&v32,
      (int)v41,
      (int)v29,
      &Src);
  }
  v31[0] = (__int64)L"TriggerCandidatesScreenOff";
  v31[1] = 26LL;
  *(_QWORD *)v28 = L"TriggerCandidatesScreenOff";
  *(_QWORD *)&v28[2] = 26LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  *(_OWORD *)v28 = *(_OWORD *)v41;
  JsonBuilder::AddValue((char **)v35, &v32, 0, (__int64)v28, (char **)v29, 0xF6u, 2u, (char *)(a2 + 56));
  LOBYTE(v14) = 0;
  LOBYTE(v15) = 3;
  *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v15, 0LL, v14);
  if ( (_QWORD)Src && v42 )
  {
    *(_OWORD *)v29 = *(_OWORD *)v31;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)v34,
      (int)&v32,
      (int)v41,
      (int)v29,
      &Src);
  }
  v31[0] = (__int64)L"StateModelAdvances";
  v31[1] = 18LL;
  *(_QWORD *)v28 = L"StateModelAdvances";
  *(_QWORD *)&v28[2] = 18LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  *(_OWORD *)v28 = *(_OWORD *)v41;
  JsonBuilder::AddValue((char **)v35, &v32, 0, (__int64)v28, (char **)v29, 0xF6u, 2u, (char *)(a2 + 58));
  LOBYTE(v16) = 0;
  LOBYTE(v17) = 3;
  *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v17, 0LL, v16);
  if ( (_QWORD)Src && v42 )
  {
    *(_OWORD *)v29 = *(_OWORD *)v31;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)v34,
      (int)&v32,
      (int)v41,
      (int)v29,
      &Src);
  }
  v31[0] = (__int64)L"Finishes";
  v31[1] = 8LL;
  *(_QWORD *)v28 = L"Finishes";
  *(_QWORD *)&v28[2] = 8LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  *(_OWORD *)v28 = *(_OWORD *)v41;
  JsonBuilder::AddValue((char **)v35, &v32, 0, (__int64)v28, (char **)v29, 0xF6u, 2u, (char *)(a2 + 60));
  LOBYTE(v18) = 0;
  LOBYTE(v19) = 3;
  *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v19, 0LL, v18);
  if ( (_QWORD)Src && v42 )
  {
    *(_OWORD *)v29 = *(_OWORD *)v31;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)v34,
      (int)&v32,
      (int)v41,
      (int)v29,
      &Src);
  }
  v31[0] = (__int64)L"Escalations";
  v31[1] = 11LL;
  *(_QWORD *)v28 = L"Escalations";
  *(_QWORD *)&v28[2] = 11LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  *(_OWORD *)v28 = *(_OWORD *)v41;
  JsonBuilder::AddValue((char **)v35, &v32, 0, (__int64)v28, (char **)v29, 0xF6u, 2u, (char *)(a2 + 62));
  LOBYTE(v20) = 0;
  LOBYTE(v21) = 3;
  *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v21, 0LL, v20);
  if ( (_QWORD)Src && v42 )
  {
    *(_OWORD *)v29 = *(_OWORD *)v31;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)v34,
      (int)&v32,
      (int)v41,
      (int)v29,
      &Src);
  }
  *(_QWORD *)v28 = L"TimeCoveredSec";
  *(_QWORD *)&v28[2] = 14LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v34, v41, (__m128i *)v29, a1);
  Cpu0Name = Microsoft::Diagnostics::Utils::Os::GetCpu0Name((__int64)v33);
  v31[0] = (__int64)L"Cpu0Name";
  v31[1] = 8LL;
  *(_QWORD *)v28 = L"Cpu0Name";
  *(_QWORD *)&v28[2] = 8LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  *(_OWORD *)v28 = *(_OWORD *)v41;
  Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(&v32, v35, v28, v29, Cpu0Name);
  LOBYTE(v23) = 0;
  LOBYTE(v24) = 1;
  *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v24, 0LL, v23);
  if ( (_QWORD)Src && v42 )
  {
    *(_OWORD *)v29 = *(_OWORD *)v31;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)v34,
      (int)&v32,
      (int)v41,
      (int)v29,
      &Src);
  }
  std::wstring::_Tidy_deallocate(v33);
  Cpu0Identifier = Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier((__int64)v33);
  v31[0] = (__int64)L"Cpu0Id";
  v31[1] = 6LL;
  *(_QWORD *)v28 = L"Cpu0Id";
  *(_QWORD *)&v28[2] = 6LL;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  *(_OWORD *)v28 = *(_OWORD *)v41;
  Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(&v32, v35, v28, v29, Cpu0Identifier);
  LOBYTE(v26) = 0;
  LOBYTE(v27) = 1;
  *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v27, 0LL, v26);
  if ( (_QWORD)Src && v42 )
  {
    *(_OWORD *)v29 = *(_OWORD *)v31;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)v34,
      (int)&v32,
      (int)v41,
      (int)v29,
      &Src);
  }
  std::wstring::_Tidy_deallocate(v33);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v34,
    0);
  std::wstring::_Tidy_deallocate(&v40);
  v38 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate(&v39);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v34);
}
