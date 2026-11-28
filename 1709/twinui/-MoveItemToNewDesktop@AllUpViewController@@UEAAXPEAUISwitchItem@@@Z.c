/*
 * XREFs of ?MoveItemToNewDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x1802F6900
 * Callers:
 *     ?MoveItemToNewDesktop@AllUpViewController@@WFI@EAAXPEAUISwitchItem@@@Z @ 0x180107BA0 (-MoveItemToNewDesktop@AllUpViewController@@WFI@EAAXPEAUISwitchItem@@@Z.c)
 *     ?ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z @ 0x1802F5740 (-ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SendMoveItemToNewDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@@Z @ 0x1802FDAE4 (-SendMoveItemToNewDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@@Z.c)
 */

void __fastcall AllUpViewController::MoveItemToNewDesktop(AllUpViewController *this, ISwitchItem *switchItem)
{
  HRESULT v4; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopItemController>_vtbl *v5; // rbx
  HRESULT v6; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopItemController>_vtbl *v7; // rdi
  IVirtualDesktop *ptr; // rbx
  Microsoft::WRL::ComPtr<IApplicationView> *v9; // rax
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> virtualDesktop; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemInternal> switchItemInternal; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v13; // [rsp+58h] [rbp+38h] BYREF

  switchItemInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&switchItemInternal);
  v4 = switchItem->QueryInterface(switchItem, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, (void **)&switchItemInternal);
  if ( v4 >= 0 )
  {
    virtualDesktop.ptr_ = 0LL;
    v5 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewControllerBase,IVirtualDesktopItemController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewControllerBase,IVirtualDesktopItemController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewControllerBase,IVirtualDesktopItemController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopItemController>::IVirtualDesktopItemController::IUnknown::__vftable;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&virtualDesktop);
    v6 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopItemController>_vtbl *, Microsoft::WRL::ComPtr<IVirtualDesktop> *))v5->QueryInterface
          + 10))(
           v5,
           &virtualDesktop);
    if ( v6 >= 0 )
    {
      ViewHostTelemetry::SendMoveItemToNewDesktopTelemetry(switchItem);
      v7 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewControllerBase,IVirtualDesktopItemController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewControllerBase,IVirtualDesktopItemController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewControllerBase,IVirtualDesktopItemController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopItemController>::IVirtualDesktopItemController::IUnknown::__vftable;
      ptr = virtualDesktop.ptr_;
      v9 = switchItemInternal.ptr_->GetApplicationView(switchItemInternal.ptr_, &v13);
      (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopItemController>_vtbl *, IApplicationView *, IVirtualDesktop *))v7->QueryInterface
       + 4))(
        v7,
        v9->ptr_,
        ptr);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x192u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        v6);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&virtualDesktop);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x18Fu,
      "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&switchItemInternal);
}
