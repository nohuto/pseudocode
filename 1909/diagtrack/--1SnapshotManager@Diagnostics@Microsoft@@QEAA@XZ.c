/*
 * XREFs of ??1SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007DF98
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$9 @ 0x18012C7A0 (_Microsoft--Diagnostics--EscalationEngine--EscalationEngine_--_1_--dtor$9.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003B750 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@@Z @ 0x18008A0AC (-_Erase@-$_Tree@V-$_Tmap_traits@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SnapshotManager::~SnapshotManager(
        Microsoft::Diagnostics::SnapshotManager *this)
{
  _TP_TIMER *v2; // rcx
  char *v3; // rdi
  __int64 v4; // rbx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 12);
  if ( v2 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
  v3 = (char *)this + 80;
  v4 = *((_QWORD *)this + 10);
  std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Erase(
    (char *)this + 80,
    *(_QWORD *)(v4 + 8));
  *(_QWORD *)(*(_QWORD *)v3 + 8LL) = v4;
  **(_QWORD **)v3 = v4;
  *(_QWORD *)(*(_QWORD *)v3 + 16LL) = v4;
  *((_QWORD *)this + 11) = 0LL;
  std::_Deallocate<16,0>(*((void **)this + 10), 0x50uLL);
  _Mtx_destroy_in_situ(this);
}
