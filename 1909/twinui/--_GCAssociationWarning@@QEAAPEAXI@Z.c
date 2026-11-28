/*
 * XREFs of ??_GCAssociationWarning@@QEAAPEAXI@Z @ 0x1801694C4
 * Callers:
 *     AssociationWarningPrompt @ 0x18016A6DC (AssociationWarningPrompt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall CAssociationWarning::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  operator delete(this);
  return this;
}
