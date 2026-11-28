/*
 * XREFs of ?ParseOneScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@VScenarioType@23@AEAV?$map@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x180105450
 * Callers:
 *     ?ParseScenariosImpl@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@VScenarioType@23@AEAV?$map@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1801056DC (-ParseScenariosImpl@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAV.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ??1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3358 (--1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Buynode@AEBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@1@@Z @ 0x1801028CC (--$_Buynode@AEBU_GUID@@V-$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@-$_Tree_comp_alloc.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1801031C8 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@.c)
 *     ??0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801039C4 (--0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180103F38 (-LoadScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::ParseOneScenario(
        __int64 a1,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        __int64 a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4,
        __int64 a5,
        char a6,
        __int64 ***a7,
        __int64 a8)
{
  int *CurrentFilePosition; // rax
  int Scenario; // eax
  int v14; // ebx
  __int64 v15; // rcx
  unsigned int v16; // ebx
  const char *v17; // r9
  __int64 result; // rax
  __int64 v19; // rcx
  int *v20; // rax
  int v21; // edi
  int v22; // esi
  int v23; // eax
  int v24; // ebx
  int v25; // eax
  _OWORD *v26; // rax
  char *v27; // rax
  __int64 v28; // r8
  int v29; // [rsp+30h] [rbp-198h] BYREF
  int v30; // [rsp+38h] [rbp-190h] BYREF
  std::_Ref_count_base *v31[2]; // [rsp+40h] [rbp-188h] BYREF
  _DWORD v32[4]; // [rsp+50h] [rbp-178h] BYREF
  __int64 v33; // [rsp+60h] [rbp-168h]
  _BYTE v34[272]; // [rsp+70h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v33 = -2LL;
  try
  {
    CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v30);
    v29 = *CurrentFilePosition;
    v30 = CurrentFilePosition[1];
    Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v34);
    *(_OWORD *)v31 = 0LL;
    Scenario = Microsoft::Diagnostics::ScenarioStorageXmlFile::LoadScenario(
                 a1,
                 a2,
                 (struct Microsoft::Diagnostics::ScenarioParsingState *)v34,
                 a4,
                 v31);
    v14 = Scenario;
    if ( Scenario )
    {
      if ( Scenario >= 0 )
        v14 = 0;
      v15 = *(_QWORD *)(a5 + 56);
      if ( v15 )
      {
        v29 = v14;
        v16 = (*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **, int *, __int64))(*(_QWORD *)v15 + 16LL))(
                v15,
                v31,
                &v29,
                a3);
        if ( v31[1] )
          std::_Ref_count_base::_Decref(v31[1]);
        Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v34);
        return v16;
      }
      if ( v31[1] )
        std::_Ref_count_base::_Decref(v31[1]);
LABEL_11:
      Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v34);
      return (unsigned int)v14;
    }
    v19 = *(_QWORD *)(a5 + 120);
    if ( v19 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **, _BYTE *))(*(_QWORD *)v19 + 16LL))(
              v19,
              v31,
              v34);
      if ( v14 < 0 )
      {
        if ( v31[1] )
          std::_Ref_count_base::_Decref(v31[1]);
        goto LABEL_11;
      }
    }
    v20 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v32);
    v21 = *v20;
    v22 = v20[1];
    v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a8 + 8LL))(a8, (unsigned int)(v29 - 1));
    v24 = v23 + v30 - 2;
    v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a8 + 8LL))(a8, (unsigned int)(v21 - 1));
    LOBYTE(v32[0]) = a6;
    v32[1] = v22 + v25 - 1 - v24 - 2;
    v32[2] = v24;
    v26 = (_OWORD *)(*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v31[0] + 16LL))(v31[0]);
    v27 = (char *)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>,0>>::_Buynode<_GUID const &,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>(
                    (__int64)a7,
                    v26,
                    (__int64)v32);
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>,void *> *>(
      a7,
      (__int64)v32,
      v28,
      v27 + 28,
      v27);
    if ( v31[1] )
      std::_Ref_count_base::_Decref(v31[1]);
    Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v34);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x233,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           v17);
  }
  return result;
}
