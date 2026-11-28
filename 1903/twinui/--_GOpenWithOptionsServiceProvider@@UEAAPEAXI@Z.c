/*
 * XREFs of ??_GOpenWithOptionsServiceProvider@@UEAAPEAXI@Z @ 0x1801577D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=4
OpenWithOptionsServiceProvider *__fastcall OpenWithOptionsServiceProvider::`scalar deleting destructor'(
        OpenWithOptionsServiceProvider *this,
        char a2)
{
  wchar_t *m_ptr; // rcx

  m_ptr = this->m_aumId.m_ptr;
  if ( m_ptr )
    CoTaskMemFree(m_ptr);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spunkSite);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
