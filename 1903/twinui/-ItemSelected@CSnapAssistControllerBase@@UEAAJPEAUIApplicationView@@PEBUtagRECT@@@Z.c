/*
 * XREFs of ?ItemSelected@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@PEBUtagRECT@@@Z @ 0x1803BB120
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18007B018 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::ItemSelected(
        CSnapAssistControllerBase *this,
        IApplicationView *pSelectedAppView,
        const tagRECT *prcSnapRect)
{
  HWND__ *WindowForView; // rdx
  HRESULT v7; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  WindowForView = ApplicationViewHelpers::GetWindowForView(pSelectedAppView);
  if ( !WindowForView )
  {
    v7 = -2147019873;
    v8 = 110;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", v7);
    return (unsigned int)v7;
  }
  v7 = ((__int64 (__fastcall *)(IApplicationViewCollection *, HWND__ *, const tagRECT *, __int64))this->_spAppViewCollection.ptr_->GetViews)(
         this->_spAppViewCollection.ptr_,
         WindowForView,
         prcSnapRect,
         2LL);
  if ( v7 < 0 )
  {
    v8 = 111;
    goto LABEL_3;
  }
  ((void (__fastcall *)(IVirtualDesktopManagerInternal *, IApplicationView *, __int64))this->_spVirtualDesktopManager.ptr_->GetCount)(
    this->_spVirtualDesktopManager.ptr_,
    pSelectedAppView,
    4LL);
  return 0LL;
}
