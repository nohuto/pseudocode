/*
 * XREFs of ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C2414
 * Callers:
 *     ??_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800C2850 (--_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800129A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180056E44 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005A110 (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E16C (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800C288C (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C45FC (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@_J@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800C540C (-erase@-$_Tree@V-$_Tmap_traits@_JV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U-$les.c)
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
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::Agent *)((char *)this + 432));
  std::_Func_class<void,>::_Tidy((__int64)this + 368, v2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 288));
  std::_Tree<std::_Tmap_traits<__int64,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<__int64>,std::allocator<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,0>>::erase(
    (char *)this + 256,
    &v10,
    **((_QWORD **)this + 32));
  std::_Deallocate<16,0>(*((void **)this + 32), 0x38uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 176));
  v4 = (char *)*((_QWORD *)this + 21);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  v5 = (Microsoft::Diagnostics::AgentTransport *)*((_QWORD *)this + 20);
  if ( v5 )
    Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(v5, 1u);
  if ( *((_BYTE *)this + 152) )
    WSACleanup();
  v6 = (wil::details *)*((_QWORD *)this + 18);
  if ( v6 )
    wil::details::CloseHandle(v6, v3);
  v7 = (wil::details *)*((_QWORD *)this + 17);
  if ( v7 )
    wil::details::CloseHandle(v7, v3);
  v8 = (wil::details *)*((_QWORD *)this + 16);
  if ( v8 )
    wil::details::CloseHandle(v8, v3);
  v9 = (void *)*((_QWORD *)this + 12);
  if ( v9 )
  {
    Microsoft::Diagnostics::AsimovSharedPartAState::~AsimovSharedPartAState(*((Microsoft::Diagnostics::AsimovSharedPartAState **)this
                                                                            + 12));
    operator delete(v9);
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 8));
  *(_QWORD *)this = &wistd::__function::__base<long (wchar_t *,unsigned __int64,unsigned __int64 *)>::`vftable';
}
