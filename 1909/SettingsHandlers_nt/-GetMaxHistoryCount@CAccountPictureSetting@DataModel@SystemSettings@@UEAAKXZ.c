/*
 * XREFs of ?GetMaxHistoryCount@CAccountPictureSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x1801AD230
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@wil@@SA_NXZ @ 0x1800718E0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@wil@@SA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::GetMaxHistoryCount(
        SystemSettings::DataModel::CAccountPictureSetting *this)
{
  return !wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::__private_IsEnabled((__int64)this) ? 2 : 0;
}
