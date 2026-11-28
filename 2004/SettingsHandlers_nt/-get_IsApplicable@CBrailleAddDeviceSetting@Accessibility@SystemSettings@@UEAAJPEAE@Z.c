/*
 * XREFs of ?get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002B540
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details@wil@@QEAA_NXZ @ 0x180037DE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        bool *a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2107_32863737>::GetImpl'::`2'::impl) )
    return SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable(a2);
  _m_prefetchw(&dword_18039A3AC);
  v4 = dword_18039A3AC;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange(&dword_18039A3AC, v4, v4);
  }
  while ( v5 != v4 );
  *a2 = v4 != 0;
  return 0LL;
}
