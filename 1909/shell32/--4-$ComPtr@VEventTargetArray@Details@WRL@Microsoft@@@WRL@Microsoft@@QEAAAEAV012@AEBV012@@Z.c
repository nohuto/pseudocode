/*
 * XREFs of ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803A6BD8
 * Callers:
 *     Microsoft::WRL::EventSource_Windows::UI::Xaml::Data::IPropertyChangedEventHandler_Microsoft::WRL::InvokeModeOptions__2___::DoInvoke__lambda_2f0e01382f6a4e30dcc8afb325bd7b2a___ @ 0x1803A4614 (Microsoft--WRL--EventSource_Windows--UI--Xaml--Data--IPropertyChangedEventHandler_Microsoft--WRL.c)
 *     Microsoft::WRL::EventSource_Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_Microsoft::WRL::InvokeModeOptions__2___::DoInvoke__lambda_33f44a328dc333c620a9ec760e3cd611___ @ 0x1803A46B4 (Microsoft--WRL--EventSource_Windows--UI--Xaml--Interop--IBindableVectorChangedEventHandler_Micro.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180048000 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDispatchNotification@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801AB294 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDispatch.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // r10
  __int64 v4; // rcx

  v2 = *a2;
  v4 = *a1;
  if ( v4 != *a2 )
  {
    if ( v2 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDispatchNotification>::InternalAddRef(
        *a2,
        (volatile int *)a2);
      v4 = *a1;
    }
    *a1 = v2;
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        v4,
        (volatile int *)a2);
  }
  return a1;
}
