/*
 * XREFs of ??_GCAssociationWarning@@QEAAPEAXI@Z @ 0x18016A7B4
 * Callers:
 *     AssociationWarningPrompt @ 0x18016B9BC (AssociationWarningPrompt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
CAssociationWarning *__fastcall CAssociationWarning::`scalar deleting destructor'(CAssociationWarning *this)
{
  CoTaskMemFree(this->_spszFriendlyName._psz);
  CoTaskMemFree(this->_spszProgId._psz);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this);
  operator delete(this);
  return this;
}
