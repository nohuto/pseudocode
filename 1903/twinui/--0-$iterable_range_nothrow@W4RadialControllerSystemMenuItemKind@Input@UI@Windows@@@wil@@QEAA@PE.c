/*
 * XREFs of ??0?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x18027F81C
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180281CF4 (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
        wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind> *this,
        Windows::Foundation::Collections::IIterable<enum Windows::UI::Input::RadialControllerSystemMenuItemKind> *iterable,
        HRESULT *result)
{
  unsigned __int8 hasCurrent; // [rsp+48h] [rbp+10h] BYREF

  this->m_iterator.ptr_ = 0LL;
  if ( !result )
    result = &this->m_resultStorage;
  this->m_result = result;
  this->m_resultStorage = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this);
  *this->m_result = iterable->First(
                      iterable,
                      (Windows::Foundation::Collections::IIterator<enum Windows::UI::Input::RadialControllerSystemMenuItemKind> **)this);
  if ( *this->m_result >= 0 )
  {
    *this->m_result = this->m_iterator.ptr_->get_HasCurrent(this->m_iterator.ptr_, &hasCurrent);
    if ( *this->m_result < 0
      || !hasCurrent
      || (*this->m_result = this->m_iterator.ptr_->get_Current(
                              this->m_iterator.ptr_,
                              (Windows::UI::Input::RadialControllerSystemMenuItemKind *)&this->m_element),
          *this->m_result < 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this);
    }
  }
}
