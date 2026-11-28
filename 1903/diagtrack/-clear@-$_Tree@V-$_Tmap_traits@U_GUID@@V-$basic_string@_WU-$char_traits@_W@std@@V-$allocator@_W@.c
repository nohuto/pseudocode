/*
 * XREFs of ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18011CAF4
 * Callers:
 *     ??1?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@QEAA@XZ @ 0x18010AE3C (--1-$map@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@ULessGuid@@V-$.c)
 *     ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18010FF40 (-DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18020A418 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@2@@Z @ 0x18011C3D8 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::clear(
        _QWORD *a1)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *a1;
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Erase(
    (__int64)a1,
    *(void **)(*a1 + 8LL));
  *(_QWORD *)(*a1 + 8LL) = v2;
  *(_QWORD *)*a1 = v2;
  result = *a1;
  *(_QWORD *)(*a1 + 16LL) = v2;
  a1[1] = 0LL;
  return result;
}
