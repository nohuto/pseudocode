/*
 * XREFs of ?IsPublisherProtected@@YA_NPEBG@Z @ 0x18012220C
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180014918 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z @ 0x180122244 (-IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36795292@@@details@wil@@QEAA_NXZ @ 0x180122FAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_367.c)
 */

bool __fastcall IsPublisherProtected(PublisherProtection *a1)
{
  const unsigned __int16 *v2; // rdx

  return (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36795292>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36795292>::GetImpl'::`2'::impl)
      && PublisherProtection::IsPublisherProtectedType(a1, v2);
}
