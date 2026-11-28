/*
 * XREFs of ??1CViewFilterFactory@@QEAA@XZ @ 0x1802ACE4C
 * Callers:
 *     ??1CPickerController@@MEAA@XZ @ 0x1802ACA1C (--1CPickerController@@MEAA@XZ.c)
 *     _CPickerController::CPickerController_::_1_::dtor$10 @ 0x1802BAC3C (_CPickerController--CPickerController_--_1_--dtor$10.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CViewFilterFactory::~CViewFilterFactory(CViewFilterFactory *this)
{
  HSTRING v2; // rcx
  void *v3; // rcx
  unsigned __int64 v4; // rdi

  v2 = (HSTRING)*((_QWORD *)this + 7);
  if ( v2 )
    WindowsDeleteString(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 3) )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 2) + 8 * v4++));
      while ( v4 < *((_QWORD *)this + 3) );
      v3 = (void *)*((_QWORD *)this + 2);
    }
    CoTaskMemFree(v3);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
