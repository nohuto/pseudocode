/*
 * XREFs of ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007DA88
 * Callers:
 *     ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007ECC8 (--_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800129A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003B750 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@@Z @ 0x18008A0AC (-_Erase@-$_Tree@V-$_Tmap_traits@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18008AFC8 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EscalationEngine::~EscalationEngine(
        Microsoft::Diagnostics::EscalationEngine *this)
{
  char *v2; // rbp
  _TP_TIMER *v3; // rcx
  char *v4; // rdi
  __int64 v5; // rbx
  _TP_TIMER *v6; // rcx
  _TP_TIMER *v7; // rcx
  _QWORD **v8; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rcx
  _QWORD *v11; // rdi
  std::_Ref_count_base *v12; // rcx
  void *v13; // rdx
  _TP_WORK *v14; // rbx
  _TP_POOL *v15; // rcx
  char v16; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char *)this + 464;
  v3 = (_TP_TIMER *)*((_QWORD *)this + 70);
  if ( v3 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v3);
  v4 = v2 + 80;
  v5 = *((_QWORD *)v2 + 10);
  std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Erase(
    v2 + 80,
    *(_QWORD *)(v5 + 8));
  *(_QWORD *)(*(_QWORD *)v4 + 8LL) = v5;
  **(_QWORD **)v4 = v5;
  *(_QWORD *)(*(_QWORD *)v4 + 16LL) = v5;
  *((_QWORD *)v2 + 11) = 0LL;
  std::_Deallocate<16,0>(*((void **)v2 + 10), 0x50uLL);
  _Mtx_destroy_in_situ((_Mtx_t)v2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::EscalationEngine *)((char *)this + 384));
  std::wstring::_Tidy_deallocate((__int64)this + 352);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 39);
  if ( v6 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v6);
  v7 = (_TP_TIMER *)*((_QWORD *)this + 38);
  if ( v7 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v7);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::EscalationEngine *)((char *)this + 224));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::EscalationEngine *)((char *)this + 144));
  v8 = (_QWORD **)*((_QWORD *)this + 15);
  v9 = *v8;
  *v8 = v8;
  *(_QWORD *)(*((_QWORD *)this + 15) + 8LL) = *((_QWORD *)this + 15);
  *((_QWORD *)this + 16) = 0LL;
  v10 = (_QWORD *)*((_QWORD *)this + 15);
  if ( v9 != v10 )
  {
    do
    {
      v11 = (_QWORD *)*v9;
      v12 = (std::_Ref_count_base *)v9[3];
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      std::_Deallocate<16,0>(v9, 0x20uLL);
      v9 = v11;
      v10 = (_QWORD *)*((_QWORD *)this + 15);
    }
    while ( v11 != v10 );
  }
  std::_Deallocate<16,0>(v10, 0x20uLL);
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::erase(
    (char *)this + 104,
    &v16,
    **((_QWORD **)this + 13));
  std::_Deallocate<16,0>(*((void **)this + 13), 0x40uLL);
  v14 = (_TP_WORK *)*((_QWORD *)this + 12);
  if ( v14 )
  {
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 12), 1);
    CloseThreadpoolWork(v14);
  }
  v15 = (_TP_POOL *)*((_QWORD *)this + 1);
  if ( v15 )
    CloseThreadpool(v15);
  if ( *(_QWORD *)this )
    wil::details::CloseHandle(*(wil::details **)this, v13);
}
