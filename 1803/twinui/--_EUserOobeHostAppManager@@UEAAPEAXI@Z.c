/*
 * XREFs of ??_EUserOobeHostAppManager@@UEAAPEAXI@Z @ 0x1803E3750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x1803E360C (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 */

UserOobeHostAppManager *__fastcall UserOobeHostAppManager::`vector deleting destructor'(
        UserOobeHostAppManager *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  *((_DWORD *)this + 37) = -1073741823;
  CXHHostAppManagerBase::~CXHHostAppManagerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
