/*
 * XREFs of ??1BadgeWindow@@UEAA@XZ @ 0x1801FD204
 * Callers:
 *     ??_GBadgeWindow@@UEAAPEAXI@Z @ 0x1801FD2A0 (--_GBadgeWindow@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindow::~BadgeWindow(BadgeWindow *this)
{
  char *m_ptr; // rcx
  HFONT__ *v3; // rcx
  HFONT__ *v4; // rcx

  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindow>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IBadgeWindow>::IBadgeWindow::IUnknown::__vftable = (BadgeWindow_vtbl *)BadgeWindow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindow>'};
  this->CWRLImpWndProc<BadgeWindow>::__vftable = (CWRLImpWndProc<BadgeWindow>_vtbl *)BadgeWindow::`vftable'{for `CWRLImpWndProc<BadgeWindow>'};
  m_ptr = (char *)this->m_bitMDLFont.m_ptr;
  if ( (unsigned __int64)(m_ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    RemoveFontMemResourceEx(m_ptr);
  v3 = this->m_glyphFont.m_ptr;
  if ( v3 )
    DeleteObject(v3);
  v4 = this->m_textFont.m_ptr;
  if ( v4 )
    DeleteObject(v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_enterpriseIdText);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_interactionHandler);
  this->refcount_ = -1073741823;
}
