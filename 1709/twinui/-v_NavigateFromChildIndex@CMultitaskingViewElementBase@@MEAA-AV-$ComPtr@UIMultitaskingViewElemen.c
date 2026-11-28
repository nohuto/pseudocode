/*
 * XREFs of ?v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1800C0C70
 * Callers:
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800C1BE0 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?v_NavigateFromChildIndex@CVirtualDesktopBarElement@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x180311840 (-v_NavigateFromChildIndex@CVirtualDesktopBarElement@@MEAA-AV-$ComPtr@UIMultitaskingViewElement@@.c)
 * Callees:
 *     ?IsNavigable@CMultitaskingViewElementBase@@UEAA_NW4NavigationType@@@Z @ 0x1800C31E0 (-IsNavigable@CMultitaskingViewElementBase@@UEAA_NW4NavigationType@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewElementBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D6AE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMu_ea_1800D6AE0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IMultitaskingViewElement> *__fastcall CMultitaskingViewElementBase::v_NavigateFromChildIndex(
        CMultitaskingViewElementBase *this,
        Microsoft::WRL::ComPtr<IMultitaskingViewElement> *result,
        unsigned __int64 iChild,
        unsigned int navDir,
        NavigationType navType)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase> *ptr; // rbx
  unsigned __int64 v6; // rsi
  bool (__fastcall *IsNavigable)(IMultitaskingViewElement *, NavigationType); // rax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spNavigateTo; // [rsp+20h] [rbp-18h] BYREF

  ptr = 0LL;
  v6 = iChild;
  spNavigateTo.ptr_ = 0LL;
  if ( navDir == 5 )
  {
    if ( iChild >= this->_rgChildElements._celem - 1 )
      goto LABEL_3;
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&spNavigateTo, &this->_rgChildElements._parray[++v6]);
      ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase> *)spNavigateTo.ptr_;
      if ( spNavigateTo.ptr_->IsNavigable(spNavigateTo.ptr_, navType) )
        break;
      if ( v6 >= this->_rgChildElements._celem - 1 )
        goto LABEL_3;
    }
  }
  else
  {
    if ( navDir != 6 || !iChild )
    {
LABEL_3:
      result->ptr_ = 0LL;
      if ( ptr )
      {
        Release = ptr->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase>::Release(ptr);
        else
          Release(ptr);
      }
      return result;
    }
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&spNavigateTo, &this->_rgChildElements._parray[--v6]);
      ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase> *)spNavigateTo.ptr_;
      IsNavigable = spNavigateTo.ptr_->IsNavigable;
      if ( (char *)IsNavigable == (char *)CMultitaskingViewElementBase::IsNavigable
         ? CMultitaskingViewElementBase::IsNavigable((CMultitaskingViewElementBase *)spNavigateTo.ptr_, navType)
         : IsNavigable(spNavigateTo.ptr_, navType) )
      {
        break;
      }
      if ( !v6 )
        goto LABEL_3;
    }
  }
  result->ptr_ = 0LL;
  if ( result != &spNavigateTo )
  {
    spNavigateTo.ptr_ = 0LL;
    result->ptr_ = ptr;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spNavigateTo);
  return result;
}
