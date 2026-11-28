/*
 * XREFs of ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18032C3E0
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180329810 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802FA40C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISharableItemSelectorFlyout@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x180327FC4 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AE_ea_180327FC4.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)___ptr64_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_c896bbb1d71197b72bde1df73ee276fb___1_unsigned_long_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_c896bbb1d71197b72bde1df73ee276fb___1_unsigned_long_ @ 0x1803281E4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback--_).c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18032A920 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803AC074 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1803C8944 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

void __fastcall SharingUI::_ShowSelectorFlyout(SharingUI *this, struct DirectUI::Element *a2)
{
  signed int ElementRootHWND; // edi
  volatile signed __int32 *v5; // rcx
  struct ISharableItemSelectorFlyoutCallback *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  int v9; // eax
  int v10; // edi
  int v11; // eax
  int v12; // r14d
  __int64 v13; // rcx
  _DWORD v14[2]; // [rsp+30h] [rbp-50h] BYREF
  CSafeElementProxy *v15; // [rsp+38h] [rbp-48h] BYREF
  struct ISharableItemSelectorFlyoutCallback *v16; // [rsp+40h] [rbp-40h] BYREF
  struct IShellTaskScheduler *v17; // [rsp+48h] [rbp-38h] BYREF
  struct IDataTransferBroker *v18; // [rsp+50h] [rbp-30h] BYREF
  HWND v19; // [rsp+58h] [rbp-28h] BYREF
  CSafeElementProxy *v20; // [rsp+60h] [rbp-20h] BYREF
  _DWORD v21[4]; // [rsp+68h] [rbp-18h] BYREF

  ElementRootHWND = DUI_GetElementRootHWND(this, &v19);
  if ( ElementRootHWND < 0 )
    goto LABEL_19;
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  v20 = (CSafeElementProxy *)v5;
  if ( v5 )
    _InterlockedIncrement(v5 + 8);
  v15 = (CSafeElementProxy *)v5;
  if ( v5 )
    _InterlockedIncrement(v5 + 8);
  v6 = 0LL;
  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v6 = (struct ISharableItemSelectorFlyoutCallback *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long____ptr64_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_c896bbb1d71197b72bde1df73ee276fb___1_unsigned_long_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_c896bbb1d71197b72bde1df73ee276fb___1_unsigned_long_(
                                                         v7,
                                                         &v15);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v15);
  if ( v6 )
  {
    v17 = (struct IShellTaskScheduler *)*((_QWORD *)this + 39);
    v18 = (struct IDataTransferBroker *)*((_QWORD *)this + 26);
    v16 = v6;
    ElementRootHWND = Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
                        (__int64 *)this + 64,
                        &v19,
                        &v18,
                        &v17,
                        &v16);
  }
  else
  {
    ElementRootHWND = -2147024882;
  }
  if ( ElementRootHWND >= 0 )
  {
    DUI_GetRootRelativeBounds(a2, v8, v21);
    ScaleRelativePixelsForDevice(1LL);
    v10 = v9;
    ScaleRelativePixelsForDevice(1LL);
    v12 = v11;
    if ( DirectUI::Element::IsRTL(a2) )
      v14[0] = v10 + v21[2];
    else
      v14[0] = v21[0] - v10;
    v13 = *((_QWORD *)this + 64);
    v14[1] = v21[3] - v12;
    ElementRootHWND = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v13 + 24LL))(v13, v14);
  }
  if ( v6 )
    (*(void (__fastcall **)(struct ISharableItemSelectorFlyoutCallback *))(*(_QWORD *)v6 + 16LL))(v6);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v20);
  if ( ElementRootHWND < 0 )
LABEL_19:
    SharingUI::_ConvertHResultIntoUserMessage((__int64)this, 0, ElementRootHWND, 0LL, 1u);
}
