/*
 * XREFs of ??1HostAppBackground@@QEAA@XZ @ 0x1803E6388
 * Callers:
 *     __lambda_607d2d7fe2f93a44a199c6faeb33b881_::operator()_::_1_::dtor$0 @ 0x1803E647C (__lambda_607d2d7fe2f93a44a199c6faeb33b881_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x180282E98 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall HostAppBackground::~HostAppBackground(HWND *this)
{
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
    this,
    0LL);
  UnregisterClassW(L"UserOOBEWindowClass", (HINSTANCE)&_ImageBase);
  if ( *this )
    DestroyWindow(*this);
}
