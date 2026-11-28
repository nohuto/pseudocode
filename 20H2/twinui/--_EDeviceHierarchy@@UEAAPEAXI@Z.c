/*
 * XREFs of ??_EDeviceHierarchy@@UEAAPEAXI@Z @ 0x180428F80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x180378AD0 (--1FlowUIBase@@UEAA@XZ.c)
 */

DeviceHierarchy *__fastcall DeviceHierarchy::`vector deleting destructor'(DeviceHierarchy *this, char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 60);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 59);
  FlowUIBase::~FlowUIBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
