/*
 * XREFs of ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x1801E560C
 * Callers:
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x180066780 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801E7BB0 (-ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801FD8BC (-ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenario.c)
 * Callees:
 *     ??$_Insert@AEAU_GUID@@V?$tuple@_K_NE_N@std@@@?$list@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEAU_GUID@@$$QEAV?$tuple@_K_NE_N@1@@Z @ 0x1801E2D00 (--$_Insert@AEAU_GUID@@V-$tuple@_K_NE_N@std@@@-$list@U-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@std@@@s.c)
 *     ??$_Insert_unverified@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@1@@Z @ 0x1801E3080 (--$_Insert_unverified@U-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@std@@@std@@V-$_List_unchecked_iterato.c)
 */

void __fastcall Microsoft::Diagnostics::SelfDiagProfileDef::AddProvider(
        Microsoft::Diagnostics::SelfDiagProfileDef *this,
        struct _GUID *a2,
        __int64 a3,
        char a4,
        char a5,
        bool a6)
{
  _QWORD *v6; // rdi
  _QWORD ****v8; // rbx
  __int64 *v9; // rdx
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  v6 = (_QWORD *)((char *)this + 72);
  v10[0] = a6;
  v8 = (_QWORD ****)((char *)this + 80);
  v9 = (__int64 *)*((_QWORD *)this + 10);
  v10[1] = a5;
  v10[2] = a4;
  v11 = a3;
  std::list<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>::_Insert<_GUID &,std::tuple<unsigned __int64,bool,unsigned char,bool>>(
    (__int64)this + 80,
    *v9,
    a2,
    (__int64)v10);
  std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::_Insert_unverified<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>>>>(
    v6,
    (__int64)v10,
    (__int64)(**v8 + 2),
    **v8);
}
