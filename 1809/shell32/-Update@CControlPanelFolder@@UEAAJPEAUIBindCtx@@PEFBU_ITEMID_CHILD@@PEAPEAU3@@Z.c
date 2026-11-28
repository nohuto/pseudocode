/*
 * XREFs of ?Update@CControlPanelFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x18037F060
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18006730C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B0B48 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z @ 0x18034E844 (--$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z.c)
 */

__int64 __fastcall CControlPanelFolder::Update(
        CControlPanelFolder *this,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *a3,
        struct _ITEMID_CHILD **a4)
{
  HRESULT v7; // ebx
  IPropertyBag *propBag; // [rsp+20h] [rbp-38h] BYREF
  PWSTR value; // [rsp+28h] [rbp-30h] BYREF

  if ( a2 )
  {
    value = 0LL;
    if ( (int)GetObjectFromBindCtx(
                a2,
                L"SHBindCtxPropertyBag",
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                (void **)&propBag) >= 0 )
    {
      v7 = PSPropertyBag_ReadStrAlloc(propBag, L"ExplicitProgid", &value);
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      if ( v7 >= 0 )
      {
        _BindCtx_SetValue<int>(a2);
        CoTaskMemFree(value);
      }
    }
  }
  return SHILCloneFirst(a3, a4);
}
