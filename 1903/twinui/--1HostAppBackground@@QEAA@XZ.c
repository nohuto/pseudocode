/*
 * XREFs of ??1HostAppBackground@@QEAA@XZ @ 0x18044B484
 * Callers:
 *     __lambda_4b40e11e523127b04fe0b4acce958fae_::operator()_::_1_::dtor$0 @ 0x18044B64D (__lambda_4b40e11e523127b04fe0b4acce958fae_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x18023AFC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall HostAppBackground::~HostAppBackground(HostAppBackground *this)
{
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    &this->m_hwnd,
    0LL);
  UnregisterClassW(L"UserOOBEWindowClass", (HINSTANCE)&CLSID_OpenControlPanel);
  if ( this->m_hwnd.m_ptr )
    DestroyWindow(this->m_hwnd.m_ptr);
}
