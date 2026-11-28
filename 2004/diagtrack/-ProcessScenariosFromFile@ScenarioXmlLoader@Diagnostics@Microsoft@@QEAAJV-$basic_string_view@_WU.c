/*
 * XREFs of ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x18010BC30
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x180020E30 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800D6F04 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18010BEDC (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010C180 (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010C1F8 (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x18010C8C4 (-ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFaca.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x180133AD0 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioXmlLoader::ProcessScenariosFromFile(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        _OWORD *a4,
        struct Microsoft::Diagnostics::ProcessManifestCallbacks *a5)
{
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  Microsoft::Diagnostics::ScenarioXmlLoader *v11; // rcx
  int v12; // ebx
  int *v14; // rax
  int v15; // eax
  int v16[4]; // [rsp+40h] [rbp-4C8h] BYREF
  int v17[4]; // [rsp+50h] [rbp-4B8h] BYREF
  __int128 v18; // [rsp+60h] [rbp-4A8h]
  _BYTE v19[16]; // [rsp+70h] [rbp-498h] BYREF
  _BYTE v20[64]; // [rsp+80h] [rbp-488h] BYREF
  _BYTE v21[984]; // [rsp+C0h] [rbp-448h] BYREF
  _OWORD v22[3]; // [rsp+498h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
  {
    *(_QWORD *)v17 = *(_QWORD *)v9;
    LOWORD(v17[2]) = 2 * *(_WORD *)(v9 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (int)&CallbackContext,
      (int)&unk_18032B9B2,
      v8,
      v9,
      (__int64 *)v17);
  }
  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v20);
  *(_OWORD *)v17 = *a4;
  v10 = Microsoft::Diagnostics::XMLFacade::InitializeFromFile(v20, v17);
  v12 = v10;
  if ( v10 >= 0 )
    v12 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      394LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
      (const char *)(unsigned int)v10);
  if ( v12 >= 0 )
  {
    *(_OWORD *)v17 = *a2;
    v18 = *a3;
    v16[0] = Microsoft::Diagnostics::ScenarioXmlLoader::ParseFromXml(
               v11,
               (const struct Microsoft::Diagnostics::ScenarioXmlLoader::InternalMetadata *)v17,
               (struct Microsoft::Diagnostics::XMLFacade *)v20,
               a5);
    if ( v16[0] >= 0 )
    {
      Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v20);
      return 0LL;
    }
    else
    {
      *(_QWORD *)v17 = L"ScenarioManager_FailedToLoadManifest_0";
      *(_QWORD *)&v17[2] = 38LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v21,
        (__int64)v17,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      *(_QWORD *)v17 = L"ErrorCode";
      *(_QWORD *)&v17[2] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v21, v22, (__m128i *)v17, (char *)v16);
      *(_QWORD *)v17 = L"FileName";
      *(_QWORD *)&v17[2] = 8LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((unsigned int)v21);
      *(_OWORD *)v17 = 0LL;
      v14 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     v19,
                     v17);
      v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v21,
              *v14);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
          (const char *)(unsigned int)v15);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
      Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v20);
      return (unsigned int)v16[0];
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      31LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v20);
    return (unsigned int)v12;
  }
}
