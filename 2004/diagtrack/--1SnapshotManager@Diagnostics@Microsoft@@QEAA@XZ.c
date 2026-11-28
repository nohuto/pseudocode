/*
 * XREFs of ??1SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013F3F0
 * Callers:
 *     ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013F2F8 (--1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$9 @ 0x1802BFF9E (_Microsoft--Diagnostics--EscalationEngine--EscalationEngine_--_1_--dtor$9.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1800FFF20 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801820E8 (--1-$_Tree@V-$_Tmap_traits@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 */

void __fastcall Microsoft::Diagnostics::SnapshotManager::~SnapshotManager(
        Microsoft::Diagnostics::SnapshotManager *this)
{
  _TP_TIMER *v2; // rcx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 12);
  if ( v2 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
  std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::~_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>((char *)this + 80);
  _Mtx_destroy_in_situ(this);
}
