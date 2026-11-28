/*
 * XREFs of _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$8 @ 0x18029D552
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@QEAA@XZ @ 0x180299B1C (--1-$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U-$default_delete@Vcloud_store_data_wat.c)
 */

void __fastcall AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 224) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 224) &= ~1u;
    std::unique_ptr<wil::details::cloud_store_data_watcher_t>::~unique_ptr<wil::details::cloud_store_data_watcher_t>(
      (std::unique_ptr<wil::details::cloud_store_data_watcher_t> *)(a2 + 240),
      a2);
  }
}
