/*
 * XREFs of ??1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CE8D0
 * Callers:
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800CEBEC (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800D1454 (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@0@Z @ 0x1800D15B8 (-erase@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@.c)
 */

void __fastcall Microsoft::Diagnostics::AgentTransport::~AgentTransport(Microsoft::Diagnostics::AgentTransport *this)
{
  _TP_IO *v2; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  std::wstring::_Tidy_deallocate((__int64)this + 264);
  v2 = (_TP_IO *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    WaitForThreadpoolIoCallbacks(*((PTP_IO *)this + 32), 1);
    CloseThreadpoolIo(v2);
  }
  std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::erase(
    (char *)this + 192,
    &v3,
    **((_QWORD **)this + 24));
  std::_Deallocate<16,0>(*((void **)this + 24), (const struct std::nothrow_t *)0x30);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AgentTransport *)((char *)this + 112));
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::erase(
    (char *)this + 96,
    &v3,
    **((_QWORD **)this + 12));
  std::_Deallocate<16,0>(*((void **)this + 12), (const struct std::nothrow_t *)0x38);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AgentTransport *)((char *)this + 16));
  if ( *(_QWORD *)this != -1LL )
    closesocket(*(_QWORD *)this);
}
