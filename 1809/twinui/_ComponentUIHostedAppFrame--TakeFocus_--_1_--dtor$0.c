/*
 * XREFs of _ComponentUIHostedAppFrame::TakeFocus_::_1_::dtor$0 @ 0x1803137A3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedAppFrame::TakeFocus_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(a2 + 64));
}
