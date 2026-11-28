/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A2EA0
 * Callers:
 *     Microsoft::WRL::EventSource_Windows::UI::Xaml::Data::IPropertyChangedEventHandler_Microsoft::WRL::InvokeModeOptions__2___::DoInvoke__lambda_2f0e01382f6a4e30dcc8afb325bd7b2a___ @ 0x1803A4D64 (Microsoft--WRL--EventSource_Windows--UI--Xaml--Data--IPropertyChangedEventHandler_Microsoft--WRL.c)
 *     Microsoft::WRL::EventSource_Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_Microsoft::WRL::InvokeModeOptions__2___::DoInvoke__lambda_33f44a328dc333c620a9ec760e3cd611___ @ 0x1803A4E04 (Microsoft--WRL--EventSource_Windows--UI--Xaml--Interop--IBindableVectorChangedEventHandler_Micro.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_2f0e01382f6a4e30dcc8afb325bd7b2a__Windows::UI::Xaml::Data::IPropertyChangedEventHandler_ @ 0x1803A5180 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_2f0e01382f6a4e30dcc8afb325bd7b2a__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_33f44a328dc333c620a9ec760e3cd611__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_ @ 0x1803A52F8 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_33f44a328dc333c620a9ec760e3cd611__Wind.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x1803A5E08 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ??1CObservableItem@@EEAA@XZ @ 0x1803A6E40 (--1CObservableItem@@EEAA@XZ.c)
 *     ??1CObservableItemCollection@@EEAA@XZ @ 0x1803A7004 (--1CObservableItemCollection@@EEAA@XZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803A72F0 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803A732C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1803A7368 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?AddInternal@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1803A7C20 (-AddInternal@-$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U-$InvokeModeOpti.c)
 *     ?Attach@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAXPEAVEventTargetArray@Details@23@@Z @ 0x1803A8018 (-Attach@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAXPEAVEventTargetAr.c)
 *     ?Remove@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1803AC3EC (-Remove@-$EventSource@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U-$InvokeModeOptio.c)
 *     ??1CItemCommandBase@@MEAA@XZ @ 0x180474B08 (--1CItemCommandBase@@MEAA@XZ.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x18047C0B0 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x18047D82C (-_CopyThreadProc@CCopyThread@@AEAAJXZ.c)
 *     TransferFileContents @ 0x18047DC58 (TransferFileContents.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 24LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
