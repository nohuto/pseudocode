/*
 * XREFs of ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1803F94BC
 * Callers:
 *     ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1803F962C (-_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPr.c)
 * Callees:
 *     GetPropertyTooltip @ 0x180023298 (GetPropertyTooltip.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x1803F9DDC (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x1803FA054 (-_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@@Z @ 0x1803FA1B4 (-_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 */

__int64 __fastcall CPropertyButton::Init(
        CPropertyButton *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescription *a3)
{
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  int v7; // ebx
  struct IPropertyDescriptionRelatedPropertyInfo *v9; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  lpVtbl = a3->lpVtbl;
  v9 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, struct IPropertyDescriptionRelatedPropertyInfo **))lpVtbl->QueryInterface)(
         a3,
         &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = CPropertyButton::_SetVerb(this, a2, v9);
    if ( v7 >= 0 )
    {
      v7 = CPropertyButton::_SetText(this, a2, v9, a3);
      if ( v7 >= 0 )
      {
        CPropertyButton::_SetIcon(this, a2, v9, a3);
        pv = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)GetPropertyTooltip((__int64)a2, a3, (__int16 **)&pv) >= 0 )
          DirectUI::Element::SetAccDesc(this, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  return (unsigned int)v7;
}
