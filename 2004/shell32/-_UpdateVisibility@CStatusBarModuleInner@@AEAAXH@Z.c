/*
 * XREFs of ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18002AC50
 * Callers:
 *     ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z @ 0x180026030 (-Notify@CStatusBarModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ @ 0x1800279C0 (-LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x1800292C4 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180029520 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_GetVisibilitySettingFromRegistry@CStatusBarModuleInner@@AEAA_NXZ @ 0x18002AD74 (-_GetVisibilitySettingFromRegistry@CStatusBarModuleInner@@AEAA_NXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C424C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CStatusBarModuleInner::_UpdateVisibility(IUnknown **this, int a2)
{
  HRESULT v4; // r14d
  CStatusBarModuleInner *v5; // rcx
  bool VisibilitySettingFromRegistry; // bl
  bool Visible; // al
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  IUnknown **v9; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(
         this[27],
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  VisibilitySettingFromRegistry = CStatusBarModuleInner::_GetVisibilitySettingFromRegistry(v5);
  Visible = DirectUI::Element::GetVisible((DirectUI::Element *)this);
  if ( VisibilitySettingFromRegistry )
  {
    if ( !Visible || a2 )
    {
      v9 = this;
      v10 = 0;
      DirectUI::Element::StartDefer((DirectUI::Element *)this, &v10);
      DirectUI::Element::SetVisible((DirectUI::Element *)this, 1);
      DirectUI::Element::RemoveLocalValue(
        (DirectUI::Element *)this,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
      if ( v4 >= 0 )
        PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 1);
      CStatusBarModuleInner::_FetchProperties((CStatusBarModuleInner *)this, 0);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v9);
    }
  }
  else if ( Visible || a2 )
  {
    v9 = this;
    v10 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, &v10);
    DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, -3);
    DirectUI::Element::SetVisible((DirectUI::Element *)this, 0);
    if ( v4 >= 0 )
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 0);
    CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem((CStatusBarModuleInner *)this);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v9);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&ppvOut);
}
