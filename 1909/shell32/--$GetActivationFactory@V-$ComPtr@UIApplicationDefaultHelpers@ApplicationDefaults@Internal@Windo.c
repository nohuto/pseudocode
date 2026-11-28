/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18025B440
 * Callers:
 *     _lambda_79975e663216f5939668688c8893acf2_::operator() @ 0x180113CA0 (_lambda_79975e663216f5939668688c8893acf2_--operator().c)
 *     _lambda_7aa892a5e7f432f5dc0a84f904ac40cc_::operator() @ 0x180117B9C (_lambda_7aa892a5e7f432f5dc0a84f904ac40cc_--operator().c)
 *     _lambda_4cc13d40c77efcb393bdc56c7be11124_::operator() @ 0x180457504 (_lambda_4cc13d40c77efcb393bdc56c7be11124_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_d06fef61_dfd7_4188_ad8a_b5b7900fae8f, a2);
}
