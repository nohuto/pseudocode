/*
 * XREFs of ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x18015FBDC
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x18013B6C0 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x18015F1D4 (-ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFaca.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021DD7C (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021DE30 (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021F19C (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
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
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // eax
  int v21; // [rsp+40h] [rbp-418h] BYREF
  _BYTE v22[4]; // [rsp+44h] [rbp-414h] BYREF
  __int64 v23; // [rsp+48h] [rbp-410h]
  _BYTE v24[64]; // [rsp+50h] [rbp-408h] BYREF
  _BYTE v25[784]; // [rsp+90h] [rbp-3C8h] BYREF
  _BYTE v26[64]; // [rsp+3A0h] [rbp-B8h] BYREF
  __m128i pData[2]; // [rsp+3E0h] [rbp-78h] BYREF
  GUID *p_pActivityId; // [rsp+400h] [rbp-58h]
  int v29; // [rsp+408h] [rbp-50h]
  int v30; // [rsp+40Ch] [rbp-4Ch]
  __int64 v31; // [rsp+410h] [rbp-48h]
  GUID pActivityId; // [rsp+418h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+0h]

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
    TlgWrite(v8, &unk_1802B560E, &pActivityId, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v24);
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
        (void *)0x176,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
        (const char *)(unsigned int)v12);
    if ( v14 >= 0 )
    {
      pData[0] = *a2;
      pData[1] = *a3;
      v21 = Microsoft::Diagnostics::ScenarioXmlLoader::ParseFromXml(
              v13,
              (const struct Microsoft::Diagnostics::ScenarioXmlLoader::InternalMetadata *)pData,
              (struct Microsoft::Diagnostics::XMLFacade *)v24,
              a5);
      if ( v21 >= 0 )
      {
        Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v24);
        result = 0LL;
      }
      else
      {
        pData[0].m128i_i64[0] = (__int64)L"ScenarioManager_FailedToLoadManifest_0";
        pData[0].m128i_i64[1] = 38LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v25,
          (__int128 *)pData[0].m128i_i8,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        pData[0].m128i_i64[0] = (__int64)L"ErrorCode";
        pData[0].m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v25, (__int64)v26, pData, (__int64)&v21);
        pData[0].m128i_i64[0] = (__int64)L"FileName";
        pData[0].m128i_i64[1] = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v25, (__int64)v26, pData, a4);
        pData[0] = 0LL;
        v17 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          (unsigned __int64)v22,
                          (unsigned __int8 **)pData);
        v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
                *v17,
                v18,
                v19);
        if ( v20 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            45LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
            (const char *)(unsigned int)v20);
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
