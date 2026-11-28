/*
 * XREFs of wistd::__function::__func__lambda_e6100fd5eb20665f616e149d69608051__bool___cdecl(void)_::operator() @ 0x1803718A0
 * Callers:
 *     <none>
 * Callees:
 *     ?FriendlyDateOptionShown@FolderOptionsTelemetry@@SAXXZ @ 0x1801C4C94 (-FriendlyDateOptionShown@FolderOptionsTelemetry@@SAXXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180376254 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NW4ReportingK.c)
 */

bool __fastcall wistd::__function::__func__lambda_e6100fd5eb20665f616e149d69608051__bool___cdecl_void__::operator()(
        __int64 a1)
{
  FolderOptionsTelemetry::FriendlyDateOptionShown(a1);
  return (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::__private_IsEnabled() != 0;
}
