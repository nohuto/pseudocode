/*
 * XREFs of ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x180136B44
 * Callers:
 *     _lambda_3709a602d09bc33f87830de0260d9116_::operator() @ 0x1800A7604 (_lambda_3709a602d09bc33f87830de0260d9116_--operator().c)
 *     __lambda_3709a602d09bc33f87830de0260d9116_::operator()_::_1_::dtor$3 @ 0x1800A788B (__lambda_3709a602d09bc33f87830de0260d9116_--operator()_--_1_--dtor$3.c)
 *     _lambda_a789ce579b456f0ce7eed4230a73e0c4_::operator() @ 0x1800A7A88 (_lambda_a789ce579b456f0ce7eed4230a73e0c4_--operator().c)
 *     __lambda_a789ce579b456f0ce7eed4230a73e0c4_::operator()_::_1_::dtor$4 @ 0x1800A7D59 (__lambda_a789ce579b456f0ce7eed4230a73e0c4_--operator()_--_1_--dtor$4.c)
 *     _lambda_d8a6c1d568b683dabb1d13513d4b8ab5_::operator() @ 0x1800A7D6C (_lambda_d8a6c1d568b683dabb1d13513d4b8ab5_--operator().c)
 *     __lambda_d8a6c1d568b683dabb1d13513d4b8ab5_::operator()_::_1_::dtor$4 @ 0x1800A803F (__lambda_d8a6c1d568b683dabb1d13513d4b8ab5_--operator()_--_1_--dtor$4.c)
 *     _lambda_41f9e62f9be3f20405dabdd4a8a65a07_::operator() @ 0x180137018 (_lambda_41f9e62f9be3f20405dabdd4a8a65a07_--operator().c)
 *     __lambda_41f9e62f9be3f20405dabdd4a8a65a07_::operator()_::_1_::dtor$1 @ 0x180137188 (__lambda_41f9e62f9be3f20405dabdd4a8a65a07_--operator()_--_1_--dtor$1.c)
 *     _lambda_7a6b7cfaa718d431becb846badcd0c1d_::operator() @ 0x18013728C (_lambda_7a6b7cfaa718d431becb846badcd0c1d_--operator().c)
 *     __lambda_7a6b7cfaa718d431becb846badcd0c1d_::operator()_::_1_::dtor$7 @ 0x18013769E (__lambda_7a6b7cfaa718d431becb846badcd0c1d_--operator()_--_1_--dtor$7.c)
 *     _lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::operator() @ 0x1801376B0 (_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_--operator().c)
 *     __lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::operator()_::_1_::dtor$7 @ 0x180137AC4 (__lambda_a55b1e06a9f108fa66b456d9d7d14cfc_--operator()_--_1_--dtor$7.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::~CLaunchHelper(CBrokeredLauncher::CLaunchHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this);
}
