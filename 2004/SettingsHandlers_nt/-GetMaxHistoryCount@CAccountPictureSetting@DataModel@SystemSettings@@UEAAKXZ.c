/*
 * XREFs of ?GetMaxHistoryCount@CAccountPictureSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x180177CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@QEAA_NXZ @ 0x18017B548 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::GetMaxHistoryCount(
        SystemSettings::DataModel::CAccountPictureSetting *this)
{
  return (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveUserTileMRU>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl) == 0
       ? 2
       : 0;
}
