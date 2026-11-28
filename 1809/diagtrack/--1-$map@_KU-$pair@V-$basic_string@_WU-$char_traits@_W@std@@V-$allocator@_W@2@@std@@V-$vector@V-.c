/*
 * XREFs of ??1?$map@_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180004940
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap__ @ 0x180037F10 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--RunExeWithArgsActionDef--m_permissionMap.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@PEAX@2@@Z @ 0x1800049AC (-_Erase@-$_Tree@V-$_Tmap_traits@_KU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=1
void std::map<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>>::~map<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>>()
{
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>>>,0>>::_Erase(
    &Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap,
    *((_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap + 1));
  *((_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap + 1) = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  *(_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  *((_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap + 2) = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  qword_180345FD8 = 0LL;
  operator delete(Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap, (const struct std::nothrow_t *)0x60);
}
