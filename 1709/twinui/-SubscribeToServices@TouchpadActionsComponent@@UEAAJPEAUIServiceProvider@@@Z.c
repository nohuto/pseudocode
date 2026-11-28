/*
 * XREFs of ?SubscribeToServices@TouchpadActionsComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006E980
 * Callers:
 *     <none>
 * Callees:
 *     ?SetServiceProvider@TouchpadActionsManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006EDC0 (-SetServiceProvider@TouchpadActionsManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SetServiceProvider@TouchpadVolumeGestureHandler@@UEAAJPEAUIServiceProvider@@@Z @ 0x180073790 (-SetServiceProvider@TouchpadVolumeGestureHandler@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsComponent::SubscribeToServices(
        TouchpadActionsComponent *this,
        IServiceProvider *serviceProvider)
{
  TouchpadActionsManager *v4; // rcx
  __int64 (*SetServiceProvider)(void); // rax
  int v6; // eax
  unsigned int v7; // ebx
  TouchpadVolumeGestureHandler *v8; // rcx
  HRESULT (__fastcall *v9)(ITouchpadVolumeGestureHandler *, IServiceProvider *); // rax
  int v10; // eax
  unsigned int v12; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(TouchpadActionsManager **)&this->gap18;
  SetServiceProvider = (__int64 (*)(void))v4->SetServiceProvider;
  if ( (char *)SetServiceProvider == (char *)TouchpadActionsManager::SetServiceProvider )
    v6 = TouchpadActionsManager::SetServiceProvider(v4, serviceProvider);
  else
    v6 = SetServiceProvider();
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = 54;
  }
  else
  {
    v8 = *(TouchpadVolumeGestureHandler **)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10;
    v9 = v8->SetServiceProvider;
    if ( (char *)v9 == (char *)TouchpadVolumeGestureHandler::SetServiceProvider )
      v10 = TouchpadVolumeGestureHandler::SetServiceProvider(v8, serviceProvider);
    else
      v10 = v9(v8, serviceProvider);
    v7 = v10;
    if ( v10 >= 0 )
      return 0LL;
    v12 = 55;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
    v7);
  return v7;
}
