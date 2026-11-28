/*
 * XREFs of ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800EBA90
 * Callers:
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CC8E0 (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x18004FF54 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@2@XZ @ 0x1800C1184 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EC674 (-Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
char *__fastcall Microsoft::Diagnostics::AgentTransport::AgentTransport(char *pv, __int64 a2, _QWORD *a3)
{
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)pv = *a3;
  *a3 = -1LL;
  *((_QWORD *)pv + 1) = a2;
  _Mtx_init_in_situ((_Mtx_t)(pv + 16), 258);
  *((_QWORD *)pv + 12) = 0LL;
  *((_QWORD *)pv + 13) = 0LL;
  *((_QWORD *)pv + 12) = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Buyheadnode();
  _Mtx_init_in_situ((_Mtx_t)(pv + 112), 258);
  *((_QWORD *)pv + 24) = 0LL;
  *((_QWORD *)pv + 25) = 0LL;
  *((_QWORD *)pv + 24) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  *((_WORD *)pv + 104) = 0;
  *((_DWORD *)pv + 53) = 0;
  pv[216] = 0;
  *((_WORD *)pv + 124) = 0;
  *((_QWORD *)pv + 32) = 0LL;
  *((_QWORD *)pv + 35) = 0LL;
  *((_QWORD *)pv + 36) = 7LL;
  *((_WORD *)pv + 132) = 0;
  *((_QWORD *)pv + 39) = 0LL;
  *((_QWORD *)pv + 40) = 7LL;
  *((_WORD *)pv + 148) = 0;
  v5 = *(_OWORD *)&off_18029F920;
  pv[328] = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5);
  pv[329] = 0;
  *((_QWORD *)pv + 42) = 0LL;
  Microsoft::Diagnostics::AgentTransport::Initialize(pv);
  return pv;
}
