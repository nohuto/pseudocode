/*
 * XREFs of ?LoadScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180103F38
 * Callers:
 *     ?LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180104344 (-LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@DU.c)
 *     ?ParseOneScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@VScenarioType@23@AEAV?$map@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x180105450 (-ParseOneScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAVPa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$_Setp@VScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVScenarioDef@Diagnostics@Microsoft@@U?$integral_constant@_N$0A@@1@@Z @ 0x1801036D0 (--$_Setp@VScenarioDef@Diagnostics@Microsoft@@@-$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@.c)
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x18010F3BC (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ?Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@_N@Z @ 0x180110374 (-Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAV.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::LoadScenario(
        __int64 a1,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4,
        std::_Ref_count_base **a5)
{
  Microsoft::Diagnostics::ScenarioDef *v9; // rax
  const struct _GUID *v10; // rdx
  void (__fastcall ***v11)(_QWORD, __int64); // rax
  struct Microsoft::Diagnostics::ScenarioParsingState *v12; // r8
  std::_Ref_count_base *v13; // r14
  int v14; // edi
  const GUID *v15; // r9
  std::_Ref_count_base *v16; // rbx
  std::_Ref_count_base *v17; // rcx
  const GUID *v18; // r8
  __int64 result; // rax
  std::_Ref_count_base *v20[2]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v21; // [rsp+40h] [rbp-78h]
  __int128 v22; // [rsp+48h] [rbp-70h] BYREF
  char pData[32]; // [rsp+58h] [rbp-60h] BYREF
  __int128 *v24; // [rsp+78h] [rbp-40h]
  int v25; // [rsp+80h] [rbp-38h]
  int v26; // [rsp+84h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v21 = -2LL;
  try
  {
    v9 = (Microsoft::Diagnostics::ScenarioDef *)operator new(0x248uLL);
    v11 = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::ScenarioDef::ScenarioDef(v9, v10);
    *(_OWORD *)v20 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::ScenarioDef>::_Setp<Microsoft::Diagnostics::ScenarioDef>(v20, v11);
    v12 = a3;
    v13 = v20[0];
    v14 = Microsoft::Diagnostics::ScenarioDef::Parse(v20[0], a2, v12, a4, *(_BYTE *)(a1 + 104));
    v16 = v20[1];
    if ( v20[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v20[1] + 2);
      v16 = v20[1];
      v13 = v20[0];
    }
    *a5 = v13;
    v17 = a5[1];
    a5[1] = v16;
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    if ( v14 == -2017128424 )
    {
      v22 = *(_OWORD *)(*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)*a5 + 16LL))(*a5);
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 8) != 0 && (qword_1802D0108 & 8) == qword_1802D0108 )
      {
        v24 = &v22;
        v25 = 16;
        v26 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180232740, v18, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      result = 1LL;
    }
    else if ( v14 == 1 )
    {
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      result = 1LL;
    }
    else if ( v14 >= 0 )
    {
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x262,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)v14);
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      result = (unsigned int)v14;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x267,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           (const char *)v15);
  }
  return result;
}
