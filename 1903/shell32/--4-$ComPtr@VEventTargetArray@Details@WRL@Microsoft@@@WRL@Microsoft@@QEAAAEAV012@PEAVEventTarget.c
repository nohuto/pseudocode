/*
 * XREFs of ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1803A7368
 * Callers:
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_2f0e01382f6a4e30dcc8afb325bd7b2a__Windows::UI::Xaml::Data::IPropertyChangedEventHandler_ @ 0x1803A5180 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_2f0e01382f6a4e30dcc8afb325bd7b2a__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_33f44a328dc333c620a9ec760e3cd611__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_ @ 0x1803A52F8 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_33f44a328dc333c620a9ec760e3cd611__Wind.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A2EA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        volatile signed __int32 **a1,
        volatile signed __int32 *a2)
{
  volatile signed __int32 *v3; // rcx

  v3 = *a1;
  if ( v3 != a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement(a2 + 3);
      v3 = *a1;
    }
    *a1 = a2;
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v3);
  }
  return a1;
}
