/*
 * XREFs of ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x1800F7970
 * Callers:
 *     ??_GCAutoPlayHandlerChooser@@UEAAPEAXI@Z @ 0x1800F7A70 (--_GCAutoPlayHandlerChooser@@UEAAPEAXI@Z.c)
 *     ??1CAutoplayDialog@@MEAA@XZ @ 0x1800FC4F4 (--1CAutoplayDialog@@MEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CAutoPlayHandlerChooser::~CAutoPlayHandlerChooser(CAutoPlayHandlerChooser *this)
{
  HWND v2; // rcx

  *(_QWORD *)this = &CAutoPlayHandlerChooser::`vftable';
  if ( *((_QWORD *)this + 36) )
    DevCloseObjectQuery();
  v2 = (HWND)*((_QWORD *)this + 20);
  if ( v2 )
    DestroyWindow(v2);
  CoTaskMemFree(*((LPVOID *)this + 2));
  CoTaskMemFree(*((LPVOID *)this + 3));
  CoTaskMemFree(*((LPVOID *)this + 31));
  CoTaskMemFree(*((LPVOID *)this + 32));
  CoTaskMemFree(*((LPVOID *)this + 33));
  CoTaskMemFree(*((LPVOID *)this + 38));
  CoTaskMemFree(*((LPVOID *)this + 39));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  *((_QWORD *)this + 22) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 176);
}
