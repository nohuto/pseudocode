/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802542B0
 * Callers:
 *     _lambda_b4a4ae12222a4a32054e364abdbea9fc_::operator() @ 0x18011C424 (_lambda_b4a4ae12222a4a32054e364abdbea9fc_--operator().c)
 *     _lambda_dc56cafb5b285fab6943cb8b2f812767_::operator() @ 0x18011C540 (_lambda_dc56cafb5b285fab6943cb8b2f812767_--operator().c)
 *     _lambda_4cfdd772b8c47192fcf19f1227c9061a_::operator() @ 0x180455B34 (_lambda_4cfdd772b8c47192fcf19f1227c9061a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_d06fef61_dfd7_4188_ad8a_b5b7900fae8f, a2);
}
