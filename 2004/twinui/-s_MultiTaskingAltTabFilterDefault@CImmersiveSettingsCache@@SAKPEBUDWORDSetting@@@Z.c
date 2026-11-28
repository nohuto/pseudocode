/*
 * XREFs of ?s_MultiTaskingAltTabFilterDefault@CImmersiveSettingsCache@@SAKPEBUDWORDSetting@@@Z @ 0x1800C32F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsVariantEqual@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QEAA_NW4Variant_WindowTabHost@@W4VariantReportingKind@3@_N@Z @ 0x1800C326C (-__private_IsVariantEqual@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@.c)
 */

__int64 __fastcall CImmersiveSettingsCache::s_MultiTaskingAltTabFilterDefault(const struct DWORDSetting *a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::__private_IsVariantEqual(
          (volatile signed __int64 *)&`wil::Feature<__WilFeatureTraits_Feature_WindowTabHost>::GetImpl'::`2'::impl,
          1) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::__private_IsVariantEqual(
           (volatile signed __int64 *)&`wil::Feature<__WilFeatureTraits_Feature_WindowTabHost>::GetImpl'::`2'::impl,
           2) )
    {
      v2 = 1;
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::__private_IsVariantEqual(
                (volatile signed __int64 *)&`wil::Feature<__WilFeatureTraits_Feature_WindowTabHost>::GetImpl'::`2'::impl,
                3) )
    {
      v2 = 2;
    }
    else
    {
      v2 = 3;
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::__private_IsVariantEqual(
              (volatile signed __int64 *)&`wil::Feature<__WilFeatureTraits_Feature_WindowTabHost>::GetImpl'::`2'::impl,
              4) )
        v2 = *((_DWORD *)a1 + 6);
    }
  }
  return SHRegGetUSDWORDW(*((unsigned __int16 **)a1 + 1), *((unsigned __int16 **)a1 + 2), v2);
}
