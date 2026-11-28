/*
 * XREFs of ?get_IsEnabled@COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A9180
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_27694643@@@wil@@SA_NXZ @ 0x1800703C4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_27694643@@@wil@@SA_NX.c)
 *     ?_isAdmin@DataModel@SystemSettings@@YAHXZ @ 0x1800703EC (-_isAdmin@DataModel@SystemSettings@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::get_IsEnabled(
        SystemSettings::DataModel::COptionalFeaturesUninstall *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel *v3; // rcx

  *a2 = 1;
  if ( wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_27694643>::__private_IsEnabled((__int64)this)
    && !(unsigned int)SystemSettings::DataModel::_isAdmin(v3) )
  {
    *a2 = 0;
  }
  return 0LL;
}
