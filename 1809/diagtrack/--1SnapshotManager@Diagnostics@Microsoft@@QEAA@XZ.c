/*
 * XREFs of ??1SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800892F8
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$9 @ 0x18012C419 (_Microsoft--Diagnostics--EscalationEngine--EscalationEngine_--_1_--dtor$9.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003A220 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@@2@0@Z @ 0x180094A68 (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 */

void __fastcall Microsoft::Diagnostics::SnapshotManager::~SnapshotManager(
        Microsoft::Diagnostics::SnapshotManager *this)
{
  _TP_TIMER *v2; // rcx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_TP_TIMER *)*((_QWORD *)this + 12);
  if ( v2 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
  std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::erase(
    (char *)this + 80,
    &v3,
    **((_QWORD **)this + 10));
  std::_Deallocate<16,0>(*((void **)this + 10), (const struct std::nothrow_t *)0x50);
  _Mtx_destroy_in_situ(this);
}
