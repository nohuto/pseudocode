/*
 * XREFs of ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1801CAE94
 * Callers:
 *     UtcApi_IsScenarioActive @ 0x180239F00 (UtcApi_IsScenarioActive.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180003820 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003121C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180064F60 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180082944 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1800B2354 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x1800B415C (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x180128074 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180151C08 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801B7918 (-GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     _lambda_0491e9f237a0dfc7024f5237011e9de6_::operator() @ 0x1801BD004 (_lambda_0491e9f237a0dfc7024f5237011e9de6_--operator().c)
 *     ?GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x1801E7930 (-GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA-AVScenarioActivityState@23@AEBU_GU.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsScenarioActive(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // r9
  const char *v6; // r9
  DWORD InitialSettingsReadyMaxWait; // eax
  const char *v9; // r9
  unsigned int *v10; // rax
  int v11; // eax
  char v12; // [rsp+30h] [rbp-D0h] BYREF
  char v13[7]; // [rsp+31h] [rbp-CFh] BYREF
  _QWORD v14[4]; // [rsp+38h] [rbp-C8h] BYREF
  char v15; // [rsp+58h] [rbp-A8h]
  int v16; // [rsp+60h] [rbp-A0h] BYREF
  int v17[2]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v18[16]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v19; // [rsp+80h] [rbp-80h]
  __m128i v20; // [rsp+90h] [rbp-70h]
  __m128i v21; // [rsp+A0h] [rbp-60h]
  __int128 v22; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v23; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v24; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v25; // [rsp+E0h] [rbp-20h] BYREF
  char *v26[4]; // [rsp+F0h] [rbp-10h] BYREF
  char *v27[123]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v28[3]; // [rsp+4E8h] [rbp+3E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+448h]

  v14[0] = a3;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
  {
    *(_QWORD *)v17 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
      (int)&CallbackContext,
      (int)&unk_18032938B,
      (__int64)a3,
      v5,
      (__int64 *)v17);
    a3 = (_DWORD *)v14[0];
  }
  v14[2] = a2;
  v14[3] = v14;
  v15 = 1;
  *a3 = 0;
  v14[1] = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v18,
    (std::_Mutex_base *)(a1 + 8));
  if ( v18[8] )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803859D0, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x9A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v6);
      __debugbreak();
    }
    InitialSettingsReadyMaxWait = Microsoft::Diagnostics::ScenarioManager::GetInitialSettingsReadyMaxWait(retaddr);
    if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(
            *((void **)xmmword_1803859D0 + 4),
            InitialSettingsReadyMaxWait) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x9D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v9);
      __debugbreak();
    }
    Microsoft::Diagnostics::ScenarioManager::GetScenarioState(xmmword_1803859D0, &v12, a2);
    if ( !v12 )
      *(_DWORD *)v14[0] = 1;
    Microsoft::Diagnostics::Utils::String::StringFromGuidW(v26, a2, 0);
    *(_QWORD *)&v19 = L"ScenarioActiveApiState_0";
    *((_QWORD *)&v19 + 1) = 24LL;
    v22 = v19;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v27,
      (unsigned int)&v22,
      0x1000000,
      0,
      0,
      0);
    v20.m128i_i64[0] = (__int64)L"ScenarioId";
    v20.m128i_i64[1] = 10LL;
    v23 = v20;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v27, v28, &v23, v26);
    v13[0] = v12;
    v21.m128i_i64[0] = (__int64)L"State";
    v21.m128i_i64[1] = 5LL;
    v24 = v21;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v27, v28, &v24, v13);
    v25 = 0LL;
    v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v16,
            (__int64)&v25);
    v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v27,
            *v10);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v11);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v27);
    std::wstring::_Tidy_deallocate(v26);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
    v15 = 0;
    lambda_0491e9f237a0dfc7024f5237011e9de6_::operator()();
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x96,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
    v15 = 0;
    lambda_0491e9f237a0dfc7024f5237011e9de6_::operator()();
    return 2277838891LL;
  }
}
