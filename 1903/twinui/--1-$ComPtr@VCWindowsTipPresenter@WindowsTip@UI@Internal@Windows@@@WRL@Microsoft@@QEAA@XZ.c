/*
 * XREFs of ??1?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18020E28C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::UI::WindowsTip::CWindowsTipPresenter_Windows::Internal::UI::WindowsTip::CWindowsTipPresenter_unsigned_short_(&)[256]_unsigned_short_(&)[256]__::_1_::dtor$2 @ 0x18020DA7E (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--UI--WindowsTip--CWin_ea_18020DA7E.c)
 *     __lambda_af4f2eb9d2866cee972301e37f371905_::operator()_::_1_::dtor$2 @ 0x18020E991 (__lambda_af4f2eb9d2866cee972301e37f371905_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::~ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>(
        Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter> *this)
{
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)this);
}
