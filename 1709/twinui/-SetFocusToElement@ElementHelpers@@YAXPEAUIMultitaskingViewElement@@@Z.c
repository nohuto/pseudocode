/*
 * XREFs of ?SetFocusToElement@ElementHelpers@@YAXPEAUIMultitaskingViewElement@@@Z @ 0x180300890
 * Callers:
 *     ?KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180301A40 (-KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?Invoke@AccessibleElementBase@@UEAAJXZ @ 0x180309420 (-Invoke@AccessibleElementBase@@UEAAJXZ.c)
 *     ?ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z @ 0x180310694 (-ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D3C24 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ElementHelpers::SetFocusToElement(IMultitaskingViewElement *pElement)
{
  IMultitaskingViewElement *ptr; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v2; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spParent; // [rsp+30h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spChild; // [rsp+38h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v5; // [rsp+40h] [rbp+20h] BYREF

  ptr = pElement;
  spChild.ptr_ = pElement;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spChild);
  ptr->GetParent(ptr, &spParent);
  while ( spParent.ptr_ )
  {
    spParent.ptr_->SetChildFocus(spParent.ptr_, ptr);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&spChild, &spParent);
    v2 = spParent.ptr_->GetParent(spParent.ptr_, &v5);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&spParent, v2);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v5);
    ptr = spChild.ptr_;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spParent);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spChild);
}
