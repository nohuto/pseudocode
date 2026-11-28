/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180048000
 * Callers:
 *     Microsoft::WRL::EventSource_Windows::UI::Xaml::Data::IPropertyChangedEventHandler_Microsoft::WRL::InvokeModeOptions__2___::DoInvoke__lambda_2f0e01382f6a4e30dcc8afb325bd7b2a___ @ 0x1803A4614 (Microsoft--WRL--EventSource_Windows--UI--Xaml--Data--IPropertyChangedEventHandler_Microsoft--WRL.c)
 *     Microsoft::WRL::EventSource_Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_Microsoft::WRL::InvokeModeOptions__2___::DoInvoke__lambda_33f44a328dc333c620a9ec760e3cd611___ @ 0x1803A46B4 (Microsoft--WRL--EventSource_Windows--UI--Xaml--Interop--IBindableVectorChangedEventHandler_Micro.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_2f0e01382f6a4e30dcc8afb325bd7b2a__Windows::UI::Xaml::Data::IPropertyChangedEventHandler_ @ 0x1803A4A30 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_2f0e01382f6a4e30dcc8afb325bd7b2a__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_33f44a328dc333c620a9ec760e3cd611__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_ @ 0x1803A4BA8 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_33f44a328dc333c620a9ec760e3cd611__Wind.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x1803A56B8 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ??1CObservableItem@@EEAA@XZ @ 0x1803A66EC (--1CObservableItem@@EEAA@XZ.c)
 *     ??1CObservableItemCollection@@EEAA@XZ @ 0x1803A68B0 (--1CObservableItemCollection@@EEAA@XZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803A6B9C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803A6BD8 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1803A6C18 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?AddInternal@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1803A74E0 (-AddInternal@-$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U-$InvokeModeOpti.c)
 *     ?Attach@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAXPEAVEventTargetArray@Details@23@@Z @ 0x1803A7958 (-Attach@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAXPEAVEventTargetAr.c)
 *     ?Remove@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1803ABD8C (-Remove@-$EventSource@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U-$InvokeModeOptio.c)
 *     ??1CItemCommandBase@@MEAA@XZ @ 0x1804744D8 (--1CItemCommandBase@@MEAA@XZ.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x18047BAD0 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x18047D250 (-_CopyThreadProc@CCopyThread@@AEAAJXZ.c)
 *     TransferFileContents @ 0x18047D678 (TransferFileContents.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180112CDC (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
