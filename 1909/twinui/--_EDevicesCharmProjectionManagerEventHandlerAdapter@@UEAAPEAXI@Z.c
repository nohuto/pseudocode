/*
 * XREFs of ??_EDevicesCharmProjectionManagerEventHandlerAdapter@@UEAAPEAXI@Z @ 0x180393230
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180020710 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 */

DevicesCharmProjectionManagerEventHandlerAdapter *__fastcall DevicesCharmProjectionManagerEventHandlerAdapter::`vector deleting destructor'(
        DevicesCharmProjectionManagerEventHandlerAdapter *this,
        char a2)
{
  CLockScreenInterop::~CLockScreenInterop((DevicesCharmProjectionManagerEventHandlerAdapter *)((char *)this + 48));
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((__int64)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
