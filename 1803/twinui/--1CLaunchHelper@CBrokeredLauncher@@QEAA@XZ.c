/*
 * XREFs of ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1800DE554
 * Callers:
 *     _lambda_41f9e62f9be3f20405dabdd4a8a65a07_::operator() @ 0x1800DE9FC (_lambda_41f9e62f9be3f20405dabdd4a8a65a07_--operator().c)
 *     __lambda_41f9e62f9be3f20405dabdd4a8a65a07_::operator()_::_1_::dtor$1 @ 0x1800DEB66 (__lambda_41f9e62f9be3f20405dabdd4a8a65a07_--operator()_--_1_--dtor$1.c)
 *     _lambda_6c6fab630877b1a2756bb77cdf77bbc2_::operator() @ 0x1800DEB74 (_lambda_6c6fab630877b1a2756bb77cdf77bbc2_--operator().c)
 *     __lambda_6c6fab630877b1a2756bb77cdf77bbc2_::operator()_::_1_::dtor$7 @ 0x1800DEF4E (__lambda_6c6fab630877b1a2756bb77cdf77bbc2_--operator()_--_1_--dtor$7.c)
 *     _lambda_742d4c0deb0a671b7e23deb250d21dab_::operator() @ 0x1800DEFE4 (_lambda_742d4c0deb0a671b7e23deb250d21dab_--operator().c)
 *     __lambda_742d4c0deb0a671b7e23deb250d21dab_::operator()_::_1_::dtor$2 @ 0x1800DF1D7 (__lambda_742d4c0deb0a671b7e23deb250d21dab_--operator()_--_1_--dtor$2.c)
 *     _lambda_c45665478963523c927cf28fa8f4de21_::operator() @ 0x1800DF1E4 (_lambda_c45665478963523c927cf28fa8f4de21_--operator().c)
 *     __lambda_c45665478963523c927cf28fa8f4de21_::operator()_::_1_::dtor$4 @ 0x1800DF49D (__lambda_c45665478963523c927cf28fa8f4de21_--operator()_--_1_--dtor$4.c)
 *     _lambda_c8f8db31de35413b35c4c8983b0a7f07_::operator() @ 0x1800DF4AC (_lambda_c8f8db31de35413b35c4c8983b0a7f07_--operator().c)
 *     __lambda_c8f8db31de35413b35c4c8983b0a7f07_::operator()_::_1_::dtor$4 @ 0x1800DF767 (__lambda_c8f8db31de35413b35c4c8983b0a7f07_--operator()_--_1_--dtor$4.c)
 *     _lambda_f3585c8326dcb6aa8e65e8461017a343_::operator() @ 0x1800DF884 (_lambda_f3585c8326dcb6aa8e65e8461017a343_--operator().c)
 *     __lambda_f3585c8326dcb6aa8e65e8461017a343_::operator()_::_1_::dtor$7 @ 0x1800DFC5C (__lambda_f3585c8326dcb6aa8e65e8461017a343_--operator()_--_1_--dtor$7.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::~CLaunchHelper(CBrokeredLauncher::CLaunchHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this);
}
