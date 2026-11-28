/*
 * XREFs of ??_GOpenWithOptionsServiceProvider@@UEAAPEAXI@Z @ 0x180138700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=4
OpenWithOptionsServiceProvider *__fastcall OpenWithOptionsServiceProvider::`scalar deleting destructor'(
        OpenWithOptionsServiceProvider *this,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 8);
  if ( v4 )
    CoTaskMemFree(v4);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
