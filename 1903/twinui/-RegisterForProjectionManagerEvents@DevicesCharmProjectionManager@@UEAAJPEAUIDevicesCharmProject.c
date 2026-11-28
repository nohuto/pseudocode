/*
 * XREFs of ?RegisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UEAAJPEAUIDevicesCharmProjectionManagerEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x1803955A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VDevicesCharmProjectionManagerEventHandlerAdapter@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@AEAPEAUIDevicesCharmProjectionManagerEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@AEAPEAUIDevicesCharmProjectionManagerEventHandler@@@Z @ 0x1803938A4 (--$MakeAndInitialize@VDevicesCharmProjectionManagerEventHandlerAdapter@@UIDevicesCharmProjection.c)
 *     ?Add@?$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PEAUEventRegistrationToken@@@Z @ 0x18039426C (-Add@-$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$Invoke.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::RegisterForProjectionManagerEvents(
        DevicesCharmProjectionManager *this,
        IDevicesCharmProjectionManagerEventHandler *pEventHandler,
        EventRegistrationToken *pToken)
{
  int v5; // ebx
  IDevicesCharmProjectionManagerEventHandler *v7; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IDevicesCharmProjectionManagerEventHandlerAdapter> spAdapter; // [rsp+48h] [rbp+20h] BYREF

  v7 = pEventHandler;
  spAdapter.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAdapter);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandler * &>(
         &spAdapter.ptr_,
         &v7);
  if ( v5 >= 0 )
    v5 = Windows::Internal::GitEventSourceSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
           &this->_projectManagerEventSource,
           spAdapter.ptr_,
           pToken);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAdapter);
  return (unsigned int)v5;
}
