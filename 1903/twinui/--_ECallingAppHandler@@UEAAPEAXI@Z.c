/*
 * XREFs of ??_ECallingAppHandler@@UEAAPEAXI@Z @ 0x18026B7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CallingAppHandler *__fastcall CallingAppHandler::`vector deleting destructor'(CallingAppHandler *this, char a2)
{
  wchar_t *m_ptr; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_shellItem);
  m_ptr = this->m_appId.m_ptr;
  if ( m_ptr )
    CoTaskMemFree(m_ptr);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
