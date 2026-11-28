/*
 * XREFs of ?GetSettingsCollection@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180112490
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::GetSettingsCollection(
        unsigned __int64 this)
{
  (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 280LL))(
    this,
    this & ((unsigned __int128)-(__int128)(this - 96) >> 64));
  return 0LL;
}
