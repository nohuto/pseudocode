/*
 * XREFs of ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x180161C88
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x18013E460 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x180040CB8 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1801611F8 (-ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFaca.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023950C (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802395C0 (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023A92C (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioXmlLoader::ProcessScenariosFromFile(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __int128 *a4,
        struct Microsoft::Diagnostics::ProcessManifestCallbacks *a5)
{
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r9
  int v10; // edx
  __int64 v11; // rax
  int v12; // eax
  Microsoft::Diagnostics::ScenarioXmlLoader *v13; // rcx
  int v14; // edi
  const char *v15; // r9
  __int64 result; // rax
  _DWORD *v17; // rax
  int v18; // eax
  UINT32 cData; // [rsp+20h] [rbp-4F8h]
  int pData; // [rsp+28h] [rbp-4F0h]
  int v21; // [rsp+40h] [rbp-4D8h] BYREF
  int v22; // [rsp+44h] [rbp-4D4h] BYREF
  __int64 v23; // [rsp+48h] [rbp-4D0h]
  _BYTE v24[64]; // [rsp+50h] [rbp-4C8h] BYREF
  int v25[246]; // [rsp+90h] [rbp-488h] BYREF
  _BYTE v26[56]; // [rsp+468h] [rbp-B0h] BYREF
  __m128i v27[2]; // [rsp+4A0h] [rbp-78h] BYREF
  GUID *p_pActivityId; // [rsp+4C0h] [rbp-58h]
  int v29; // [rsp+4C8h] [rbp-50h]
  int v30; // [rsp+4CCh] [rbp-4Ch]
  __int64 v31; // [rsp+4D0h] [rbp-48h]
  GUID pActivityId; // [rsp+4D8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+0h]

  v23 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
  {
    v10 = *(_DWORD *)v9->Data4;
    v11 = *(_QWORD *)&v9->Data1;
    p_pActivityId = &pActivityId;
    v29 = 2;
    v30 = 0;
    v31 = v11;
    pActivityId.Data1 = 2 * v10;
    *(_DWORD *)&pActivityId.Data2 = 0;
    TlgWrite(v8, &unk_1802DD8C0, &pActivityId, v9, 4u, (EVENT_DATA_DESCRIPTOR *)v27);
  }
  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v24);
  v27[0] = (__m128i)*a4;
  try
  {
    v12 = Microsoft::Diagnostics::XMLFacade::InitializeFromFile();
    v14 = v12;
    if ( v12 >= 0 )
      v14 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
        (const char *)(unsigned int)v12);
    if ( v14 >= 0 )
    {
      v27[0] = *a2;
      v27[1] = *a3;
      v21 = Microsoft::Diagnostics::ScenarioXmlLoader::ParseFromXml(
              v13,
              (const struct Microsoft::Diagnostics::ScenarioXmlLoader::InternalMetadata *)v27,
              (struct Microsoft::Diagnostics::XMLFacade *)v24,
              a5);
      if ( v21 >= 0 )
      {
        Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v24);
        result = 0LL;
      }
      else
      {
        v27[0].m128i_i64[0] = (__int64)L"ScenarioManager_FailedToLoadManifest_0";
        v27[0].m128i_i64[1] = 38LL;
        LOBYTE(pData) = 0;
        LOBYTE(cData) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v25,
          (unsigned int)v27,
          0x1000000,
          0,
          cData,
          pData,
          0);
        v27[0].m128i_i64[0] = (__int64)L"ErrorCode";
        v27[0].m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v25, (__int64)v26, v27, (__int64)&v21);
        v27[0].m128i_i64[0] = (__int64)L"FileName";
        v27[0].m128i_i64[1] = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v25, (__int64)v26, v27, a4);
        v27[0] = 0LL;
        v17 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v22,
                (__int64)v27);
        v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
                *v17);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            45LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
            (const char *)(unsigned int)v18);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
        Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v24);
        result = (unsigned int)v21;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v24);
      result = (unsigned int)v14;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x34,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v15);
  }
  return result;
}
