/*
 * XREFs of ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1800A182C
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A1358 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     __lambda_debac5d2ce5babf63d9cdf85d005e197_::operator()_::_1_::dtor$7 @ 0x1800DB42A (__lambda_debac5d2ce5babf63d9cdf85d005e197_--operator()_--_1_--dtor$7.c)
 *     _lambda_199f227b294e284310c9e02ecc98f859_::operator() @ 0x180155B0C (_lambda_199f227b294e284310c9e02ecc98f859_--operator().c)
 *     __lambda_199f227b294e284310c9e02ecc98f859_::operator()_::_1_::dtor$3 @ 0x180155DAE (__lambda_199f227b294e284310c9e02ecc98f859_--operator()_--_1_--dtor$3.c)
 *     _lambda_5fa38f3941713045adb8e19e19129c50_::operator() @ 0x180155E20 (_lambda_5fa38f3941713045adb8e19e19129c50_--operator().c)
 *     __lambda_5fa38f3941713045adb8e19e19129c50_::operator()_::_1_::dtor$1 @ 0x180155F97 (__lambda_5fa38f3941713045adb8e19e19129c50_--operator()_--_1_--dtor$1.c)
 *     _lambda_7d4fb76ff8c2a8b38a7017456572cf6d_::operator() @ 0x18015603C (_lambda_7d4fb76ff8c2a8b38a7017456572cf6d_--operator().c)
 *     __lambda_7d4fb76ff8c2a8b38a7017456572cf6d_::operator()_::_1_::dtor$4 @ 0x180156320 (__lambda_7d4fb76ff8c2a8b38a7017456572cf6d_--operator()_--_1_--dtor$4.c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180156334 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 *     __lambda_9c18203234107a5c0baa162ee5bcbecf_::operator()_::_1_::dtor$7 @ 0x18015676A (__lambda_9c18203234107a5c0baa162ee5bcbecf_--operator()_--_1_--dtor$7.c)
 *     _lambda_c8af12777bbc5017049b37468aff7f9f_::operator() @ 0x18015677C (_lambda_c8af12777bbc5017049b37468aff7f9f_--operator().c)
 *     __lambda_c8af12777bbc5017049b37468aff7f9f_::operator()_::_1_::dtor$4 @ 0x180156A5E (__lambda_c8af12777bbc5017049b37468aff7f9f_--operator()_--_1_--dtor$4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::~CLaunchHelper(CBrokeredLauncher::CLaunchHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spFallbackUri);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_pOptions);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this);
}
