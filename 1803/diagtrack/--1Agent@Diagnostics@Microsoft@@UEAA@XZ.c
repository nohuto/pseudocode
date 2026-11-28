/*
 * XREFs of ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800AD9D8
 * Callers:
 *     ??_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800ADD80 (--_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180006000 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C9A4 (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800ADDB4 (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800B5F78 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U-$l.c)
 *     ?DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C7E8C (-DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Agent::~Agent(Microsoft::Diagnostics::Agent *this)
{
  char *v2; // rbp
  void *v3; // rdx
  wil::details *v4; // rcx
  HANDLE *v5; // rsi
  char *v6; // rcx
  void *v7; // rdx
  Microsoft::Diagnostics::AgentTransport *v8; // rcx
  wil::details *v9; // rcx
  wil::details *v10; // rcx
  wil::details *v11; // rcx
  void *v12; // rbx
  char v13; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::Agent::`vftable';
  v2 = (char *)this + 160;
  Microsoft::Diagnostics::AgentTriggerBuffer::DrainMessages((Microsoft::Diagnostics::Agent *)((char *)this + 160));
  v4 = (wil::details *)*((_QWORD *)this + 14);
  if ( v4 )
    wil::details::SetEvent(v4, v3);
  v5 = (HANDLE *)((char *)this + 152);
  v6 = (char *)*((_QWORD *)this + 19);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v6, 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 19,
      0LL);
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::erase(
    v2 + 80,
    &v13,
    **((_QWORD **)v2 + 10));
  std::_Deallocate(*((char **)v2 + 10), 1uLL, 0x38uLL);
  _Mtx_destroy_in_situ((_Mtx_t)v2);
  if ( (char *)*v5 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(*v5);
  v8 = (Microsoft::Diagnostics::AgentTransport *)*((_QWORD *)this + 18);
  if ( v8 )
    Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(v8, 1u);
  if ( *((_BYTE *)this + 136) )
    WSACleanup();
  v9 = (wil::details *)*((_QWORD *)this + 16);
  if ( v9 )
    wil::details::CloseHandle(v9, v7);
  v10 = (wil::details *)*((_QWORD *)this + 15);
  if ( v10 )
    wil::details::CloseHandle(v10, v7);
  v11 = (wil::details *)*((_QWORD *)this + 14);
  if ( v11 )
    wil::details::CloseHandle(v11, v7);
  v12 = (void *)*((_QWORD *)this + 12);
  if ( v12 )
  {
    Microsoft::Diagnostics::AsimovSharedPartAState::~AsimovSharedPartAState(*((Microsoft::Diagnostics::AsimovSharedPartAState **)this
                                                                            + 12));
    operator delete(v12);
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IAgentIoReceiver::`vftable';
}
