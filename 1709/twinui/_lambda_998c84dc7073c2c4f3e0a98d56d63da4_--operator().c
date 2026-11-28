/*
 * XREFs of _lambda_998c84dc7073c2c4f3e0a98d56d63da4_::operator() @ 0x1800FC458
 * Callers:
 *     ?GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIApplicationView@@PEA_N@Z @ 0x180446710 (-GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_998c84dc7073c2c4f3e0a98d56d63da4_::operator()(IApplicationView *pView, IAppLayoutItem *a2)
{
  HRESULT v4; // esi
  unsigned int v5; // edx
  Microsoft::WRL::ComPtr<IApplicationView> *v7; // rdi
  unsigned __int64 ullViewActivation[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  int fShowInSwitchers; // [rsp+58h] [rbp+10h] BYREF
  HWND__ *hwndThumbnail; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 ullNewFocusViewActivation; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2->__vftable[1].Clone(a2, (IAppLayoutItem **)&fShowInSwitchers);
  if ( v4 < 0 )
  {
    v5 = 95;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      v4);
    return (unsigned int)v4;
  }
  if ( fShowInSwitchers
    && (*(unsigned __int8 (__fastcall **)(HRESULT (__fastcall *)(IApplicationView *), IAppLayoutItem *, _QWORD))(*(_QWORD *)pView->SetFocus + 24LL))(
         pView->SetFocus,
         a2,
         pView[1].QueryInterface) )
  {
    v4 = ((__int64 (__fastcall *)(IAppLayoutItem *, HWND__ **))a2->GetView)(a2, &hwndThumbnail);
    if ( v4 < 0 )
    {
      v5 = 100;
      goto LABEL_3;
    }
    if ( !IsIconic(hwndThumbnail) )
    {
      v7 = (Microsoft::WRL::ComPtr<IApplicationView> *)((*(unsigned __int8 (__fastcall **)(HRESULT (__fastcall *)(IApplicationView *), IAppLayoutItem *, _QWORD))(*(_QWORD *)pView->SetFocus + 120LL))(
                                                          pView->SetFocus,
                                                          a2,
                                                          0LL)
                                                      ? pView[2].__vftable
                                                      : pView[3].__vftable);
      if ( !v7->ptr_ )
        goto LABEL_18;
      v4 = v7->ptr_->GetLastActivationTimestamp(v7->ptr_, &ullNewFocusViewActivation);
      if ( v4 < 0 )
      {
        v5 = 111;
        goto LABEL_3;
      }
      v4 = ((__int64 (__fastcall *)(IAppLayoutItem *, unsigned __int64 *))a2->__vftable[1].GetRect)(
             a2,
             ullViewActivation);
      if ( v4 < 0 )
      {
        v5 = 114;
        goto LABEL_3;
      }
      if ( ullViewActivation[0] > ullNewFocusViewActivation )
LABEL_18:
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(v7, a2);
    }
  }
  return 0LL;
}
