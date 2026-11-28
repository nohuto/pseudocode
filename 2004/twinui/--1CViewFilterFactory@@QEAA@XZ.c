/*
 * XREFs of ??1CViewFilterFactory@@QEAA@XZ @ 0x180303940
 * Callers:
 *     ??1CPickerController@@MEAA@XZ @ 0x180303550 (--1CPickerController@@MEAA@XZ.c)
 *     _CPickerController::CPickerController_::_1_::dtor$9 @ 0x18031342C (_CPickerController--CPickerController_--_1_--dtor$9.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CViewFilterFactory::~CViewFilterFactory(CViewFilterFactory *this)
{
  HSTRING v2; // rcx
  void *v3; // rcx
  unsigned __int64 v4; // rdi
  __int64 v5; // rcx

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
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
