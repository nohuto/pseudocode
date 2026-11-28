/*
 * XREFs of ??_EMiracastDeviceChallenge@@UEAAPEAXI@Z @ 0x18036D750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180096590 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
_RTL_CRITICAL_SECTION *__fastcall MiracastDeviceChallenge::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  DeleteCriticalSection(this + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this[1].SpinCount);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&this[1].LockCount);
  HIDWORD(this[1].DebugInfo) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this->SpinCount);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
