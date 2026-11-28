/*
 * XREFs of ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803DC990
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D9D60 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803AE720 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISharableItemSelectorFlyout@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1803D8518 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AE_ea_1803D8518.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)___ptr64_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___1_unsigned_long_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___1_unsigned_long_ @ 0x1803D86AC (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback--_).c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1803DAEC4 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180471C38 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18048DD58 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

void __fastcall SharingUI::_ShowSelectorFlyout(SharingUI *this, DirectUI::Element *peSelectorButton)
{
  int ElementRootHWND; // edi
  PermissionsController *pProxy; // rax
  ISharableItemSelectorFlyoutCallback *v6; // rbx
  SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0> *v7; // rax
  ISharableItemSelectorFlyoutCallback *v8; // rax
  DUI_COORDINATES_SYSTEM v9; // edx
  int v10; // eax
  int v11; // edi
  int v12; // eax
  int v13; // r15d
  ISharableItemSelectorFlyout *v14; // rcx
  tagPOINT ptFlyoutPosition; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<PermissionsController> v16; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<CSafeElementProxy> spProxy; // [rsp+40h] [rbp-40h] BYREF
  ISharableItemSelectorFlyoutCallback *v18; // [rsp+48h] [rbp-38h] BYREF
  IShellTaskScheduler *ptr; // [rsp+50h] [rbp-30h] BYREF
  IDataTransferBroker *v20; // [rsp+58h] [rbp-28h] BYREF
  HWND__ *hwndRoot; // [rsp+60h] [rbp-20h] BYREF
  tagRECT rcButtonPosition; // [rsp+68h] [rbp-18h] BYREF

  ElementRootHWND = DUI_GetElementRootHWND(this, &hwndRoot);
  if ( ElementRootHWND < 0 )
    goto LABEL_19;
  pProxy = (PermissionsController *)this->_pProxy;
  spProxy.ptr_ = pProxy;
  if ( pProxy )
  {
    _InterlockedIncrement((volatile signed __int32 *)&pProxy->_cRef);
    pProxy = (PermissionsController *)spProxy.ptr_;
  }
  v16.ptr_ = pProxy;
  if ( pProxy )
    _InterlockedIncrement((volatile signed __int32 *)&pProxy->_cRef);
  v6 = 0LL;
  v7 = (SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0> *)operator new(
                                                                                            0x18uLL,
                                                                                            &std::nothrow);
  if ( v7 )
  {
    Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long____ptr64_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___1_unsigned_long_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___1_unsigned_long_(
      v7,
      (SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0> *)&v16);
    v6 = v8;
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v16);
  if ( v6 )
  {
    ptr = this->_spScheduler.ptr_;
    v20 = this->_spSharingPlatform.ptr_;
    v18 = v6;
    ElementRootHWND = Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISharableItemSelectorFlyout> >)&this->_spSelectorFlyout,
                        &hwndRoot,
                        &v20,
                        &ptr,
                        &v18);
  }
  else
  {
    ElementRootHWND = -2147024882;
  }
  if ( ElementRootHWND >= 0 )
  {
    DUI_GetRootRelativeBounds(peSelectorButton, v9, &rcButtonPosition);
    ScaleRelativePixelsForDevice(1LL);
    v11 = v10;
    ScaleRelativePixelsForDevice(1LL);
    v13 = v12;
    if ( DirectUI::Element::IsRTL(peSelectorButton) )
      ptFlyoutPosition.x = v11 + rcButtonPosition.right;
    else
      ptFlyoutPosition.x = rcButtonPosition.left - v11;
    v14 = this->_spSelectorFlyout.ptr_;
    ptFlyoutPosition.y = rcButtonPosition.bottom - v13;
    ElementRootHWND = v14->Show(v14, &ptFlyoutPosition);
  }
  if ( v6 )
    v6->Release(v6);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&spProxy);
  if ( ElementRootHWND < 0 )
LABEL_19:
    SharingUI::_ConvertHResultIntoUserMessage(this, 0, (const _GUID *)(unsigned int)ElementRootHWND, 0LL, 1);
}
