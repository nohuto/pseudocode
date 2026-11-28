/*
 * XREFs of ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x180161848
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x18013E070 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004AFB4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004B088 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x180160DB8 (-ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFaca.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023D6C4 (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023D778 (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023EAE4 (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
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
  int v20; // [rsp+40h] [rbp-4D8h] BYREF
  int v21; // [rsp+44h] [rbp-4D4h] BYREF
  __int64 v22; // [rsp+48h] [rbp-4D0h]
  _BYTE v23[64]; // [rsp+50h] [rbp-4C8h] BYREF
  int v24[246]; // [rsp+90h] [rbp-488h] BYREF
  _BYTE v25[56]; // [rsp+468h] [rbp-B0h] BYREF
  __m128i pData[2]; // [rsp+4A0h] [rbp-78h] BYREF
  GUID *p_pActivityId; // [rsp+4C0h] [rbp-58h]
  int v28; // [rsp+4C8h] [rbp-50h]
  int v29; // [rsp+4CCh] [rbp-4Ch]
  __int64 v30; // [rsp+4D0h] [rbp-48h]
  GUID pActivityId; // [rsp+4D8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+0h]

  v22 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
  {
    v10 = *(_DWORD *)v9->Data4;
    v11 = *(_QWORD *)&v9->Data1;
    p_pActivityId = &pActivityId;
    v28 = 2;
    v29 = 0;
    v30 = v11;
    pActivityId.Data1 = 2 * v10;
    *(_DWORD *)&pActivityId.Data2 = 0;
    TlgWrite(v8, &unk_1802E4358, &pActivityId, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v23);
  pData[0] = (__m128i)*a4;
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
      pData[0] = *a2;
      pData[1] = *a3;
      v20 = Microsoft::Diagnostics::ScenarioXmlLoader::ParseFromXml(
              v13,
              (const struct Microsoft::Diagnostics::ScenarioXmlLoader::InternalMetadata *)pData,
              (struct Microsoft::Diagnostics::XMLFacade *)v23,
              a5);
      if ( v20 >= 0 )
      {
        Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v23);
        result = 0LL;
      }
      else
      {
        pData[0].m128i_i64[0] = (__int64)L"ScenarioManager_FailedToLoadManifest_0";
        pData[0].m128i_i64[1] = 38LL;
        LOBYTE(cData) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v24,
          (unsigned int)pData,
          0x1000000,
          0,
          cData,
          0,
          0);
        pData[0].m128i_i64[0] = (__int64)L"ErrorCode";
        pData[0].m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v24, (__int64)v25, pData, (__int64)&v20);
        pData[0].m128i_i64[0] = (__int64)L"FileName";
        pData[0].m128i_i64[1] = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v24, (__int64)v25, pData, a4);
        pData[0] = 0LL;
        v17 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v21,
                (__int64)pData);
        v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
                *v17);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            45LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
            (const char *)(unsigned int)v18);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
        Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v23);
        result = (unsigned int)v20;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v23);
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
