/*
 * XREFs of ?RegisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UEAAJPEAUIDevicesCharmProjectionManagerEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x1803945F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VDevicesCharmProjectionManagerEventHandlerAdapter@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@AEAPEAUIDevicesCharmProjectionManagerEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@AEAPEAUIDevicesCharmProjectionManagerEventHandler@@@Z @ 0x1803928F4 (--$MakeAndInitialize@VDevicesCharmProjectionManagerEventHandlerAdapter@@UIDevicesCharmProjection.c)
 *     ?Add@?$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PEAUEventRegistrationToken@@@Z @ 0x1803932BC (-Add@-$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$Invoke.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::RegisterForProjectionManagerEvents(
        DevicesCharmProjectionManager *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  int v5; // ebx
  struct IUnknown *v7; // [rsp+38h] [rbp+10h] BYREF
  IUnknown *v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = a2;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandler * &>(
         &v8,
         &v7);
  if ( v5 >= 0 )
    v5 = Windows::Internal::GitEventSourceSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
           (__int64)this + 56,
           v8,
           a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
