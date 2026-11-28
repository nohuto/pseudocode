/*
 * XREFs of ??_GCSearchServicesProvider@@UEAAPEAXI@Z @ 0x180347A04
 * Callers:
 *     ??_ECSearchServicesProvider@@WCA@EAAPEAXI@Z @ 0x1800D5110 (--_ECSearchServicesProvider@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1801112E0 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
CSearchServicesProvider *__fastcall CSearchServicesProvider::`scalar deleting destructor'(
        CSearchServicesProvider *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  *((_DWORD *)this + 27) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CSearchServicesProvider *)((char *)this + 32));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
