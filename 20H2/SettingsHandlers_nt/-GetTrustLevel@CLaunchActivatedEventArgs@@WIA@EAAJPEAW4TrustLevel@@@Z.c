/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x180221A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, _DWORD *a2)
{
  return SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetTrustLevel(
           a1 - 128,
           a2);
}
