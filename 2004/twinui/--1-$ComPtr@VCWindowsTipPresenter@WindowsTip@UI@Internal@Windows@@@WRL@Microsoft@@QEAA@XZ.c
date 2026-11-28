/*
 * XREFs of ??1?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180204CA8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::UI::WindowsTip::CWindowsTipPresenter_Windows::Internal::UI::WindowsTip::CWindowsTipPresenter_unsigned_short_(&)[256]_unsigned_short_(&)[256]__::_1_::dtor$2 @ 0x180204487 (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--UI--WindowsTip--CWin_ea_180204487.c)
 *     __lambda_c1178275aee7860951c7cbe8fdb2b6a4_::operator()_::_1_::dtor$2 @ 0x18020544F (__lambda_c1178275aee7860951c7cbe8fdb2b6a4_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::~ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(a1);
}
