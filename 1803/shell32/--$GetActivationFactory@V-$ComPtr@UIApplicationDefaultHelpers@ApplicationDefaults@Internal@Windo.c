/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18020C3D0
 * Callers:
 *     _lambda_0c85c90c7813688a68eb7ac3eef1d172_::operator() @ 0x1800E9618 (_lambda_0c85c90c7813688a68eb7ac3eef1d172_--operator().c)
 *     _lambda_d21b0a7bfc47090a11c8e83779f3f4d1_::operator() @ 0x1800E96DC (_lambda_d21b0a7bfc47090a11c8e83779f3f4d1_--operator().c)
 *     _lambda_4cfdd772b8c47192fcf19f1227c9061a_::operator() @ 0x1803E8068 (_lambda_4cfdd772b8c47192fcf19f1227c9061a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_d06fef61_dfd7_4188_ad8a_b5b7900fae8f, a2);
}
