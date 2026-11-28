/*
 * XREFs of ??1SyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072FE0
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$0 @ 0x18002E0E0 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 */

void __fastcall Microsoft::Diagnostics::SyntheticEventStorage::~SyntheticEventStorage(
        Microsoft::Diagnostics::SyntheticEventStorage *this)
{
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy((__int64)this + 80);
  _Mtx_destroy_in_situ(this);
}
