/*
 * XREFs of ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE788
 * Callers:
 *     ??_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800CEBB0 (--_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F2EC (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800894B4 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800CEBEC (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D07A4 (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800D1700 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U-$l.c)
 */

void __fastcall Microsoft::Diagnostics::Agent::~Agent(Microsoft::Diagnostics::Agent *this)
{
  __int64 v2; // rdx
  void *v3; // rdx
  char *v4; // rcx
  Microsoft::Diagnostics::AgentTransport *v5; // rcx
  wil::details *v6; // rcx
  wil::details *v7; // rcx
  wil::details *v8; // rcx
  void *v9; // rbx
  char v10; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::Agent::`vftable';
  Microsoft::Diagnostics::Agent::ShutdownConnection(this);
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::Agent *)((char *)this + 416));
  std::_Func_class<void,>::_Tidy((__int64)this + 352, v2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 272));
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::erase(
    (char *)this + 240,
    &v10,
    **((_QWORD **)this + 30));
  std::_Deallocate<16,0>(*((void **)this + 30), (const struct std::nothrow_t *)0x38);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 160));
  v4 = (char *)*((_QWORD *)this + 19);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  v5 = (Microsoft::Diagnostics::AgentTransport *)*((_QWORD *)this + 18);
  if ( v5 )
    Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(v5, 1u);
  if ( *((_BYTE *)this + 136) )
    WSACleanup();
  v6 = (wil::details *)*((_QWORD *)this + 16);
  if ( v6 )
    wil::details::CloseHandle(v6, v3);
  v7 = (wil::details *)*((_QWORD *)this + 15);
  if ( v7 )
    wil::details::CloseHandle(v7, v3);
  v8 = (wil::details *)*((_QWORD *)this + 14);
  if ( v8 )
    wil::details::CloseHandle(v8, v3);
  v9 = (void *)*((_QWORD *)this + 12);
  if ( v9 )
  {
    Microsoft::Diagnostics::AsimovSharedPartAState::~AsimovSharedPartAState(*((Microsoft::Diagnostics::AsimovSharedPartAState **)this
                                                                            + 12));
    operator delete(v9, (const struct std::nothrow_t *)0x1A28);
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IAgentIoReceiver::`vftable';
}
