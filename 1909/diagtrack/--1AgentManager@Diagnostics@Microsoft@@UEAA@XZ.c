/*
 * XREFs of ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CA708
 * Callers:
 *     ??_GAgentManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800CB570 (--_GAgentManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800129A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x18008A9CC (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800C288C (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CF4F0 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800D0514 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800D0514.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800D067C (-erase@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U-$l.c)
 */

void __fastcall Microsoft::Diagnostics::AgentManager::~AgentManager(void **this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  char *v5; // rcx
  Microsoft::Diagnostics::AgentTransport *v6; // rcx
  void *v7; // rdx
  SOCKET v8; // rcx
  wil::details *v9; // rcx
  wil::details *v10; // rcx
  char v11; // [rsp+40h] [rbp+8h] BYREF

  *this = &Microsoft::Diagnostics::AgentManager::`vftable';
  Microsoft::Diagnostics::AgentManager::ShutdownConnections((Microsoft::Diagnostics::AgentManager *)this);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>>,0>>::erase(
    this + 72,
    &v11,
    *(_QWORD *)this[72]);
  std::_Deallocate<16,0>(this[72], 0x50uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 62));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 32),
    v2,
    v3,
    v4);
  v5 = (char *)this[31];
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  v6 = (Microsoft::Diagnostics::AgentTransport *)this[30];
  if ( v6 )
    Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(v6, 1);
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)(this + 27));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 17));
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::erase(
    this + 15,
    &v11,
    *(_QWORD *)this[15]);
  std::_Deallocate<16,0>(this[15], 0x38uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 5));
  v8 = (SOCKET)this[4];
  if ( v8 != -1LL )
    closesocket(v8);
  if ( *((_BYTE *)this + 24) )
    WSACleanup();
  v9 = (wil::details *)this[2];
  if ( v9 )
    wil::details::CloseHandle(v9, v7);
  v10 = (wil::details *)this[1];
  if ( v10 )
    wil::details::CloseHandle(v10, v7);
  *this = &wistd::__function::__base<long (wchar_t *,unsigned __int64,unsigned __int64 *)>::`vftable';
}
