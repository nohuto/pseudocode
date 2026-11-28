/*
 * XREFs of ??1CJumpViewContextMenuWrapper@@UEAA@XZ @ 0x180216A20
 * Callers:
 *     ??_ECJumpViewContextMenuWrapper@@UEAAPEAXI@Z @ 0x180216A90 (--_ECJumpViewContextMenuWrapper@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CJumpViewContextMenuWrapper::~CJumpViewContextMenuWrapper(CJumpViewContextMenuWrapper *this)
{
  *(_QWORD *)this = &CJumpViewContextMenuWrapper::`vftable';
  *((_QWORD *)this + 2) = &CJumpViewContextMenuWrapper::`vftable'{for `IJumpViewContextMenuWrapper'};
  *((_QWORD *)this + 3) = &CJumpViewContextMenuWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
  CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(this);
}
