/*
 * XREFs of ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x18000EF3C
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18000EE50 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEBG@Z @ 0x18000F080 (-_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription.c)
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x18000F100 (-_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x18000F1CC (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CGetPropertiesWorkItem::_CachePropertyList(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList *a3)
{
  unsigned int i; // ebx
  struct IPropertyDescriptionRelatedPropertyInfo *v7; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-18h] BYREF
  struct IPropertyDescription *v9; // [rsp+40h] [rbp-10h] BYREF

  if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v8) >= 0 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( !(unsigned int)CFrameWorkItem::_ShouldContinue(this) )
        break;
      v9 = 0LL;
      if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))a3->lpVtbl->GetAt)(
             a3,
             i,
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &v9) >= 0
        && (int)CGetPropertiesWorkItem::_CacheProperty(this, a2, v9) >= 0 )
      {
        v7 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, struct IPropertyDescriptionRelatedPropertyInfo **))v9->lpVtbl->QueryInterface)(
               v9,
               &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
               &v7) >= 0 )
        {
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v7, L"System.RelatedProperty.Verb");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v7, L"System.RelatedProperty.Text");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v7, L"System.RelatedProperty.Icon");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v7, L"System.RelatedProperty.Tooltip");
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9);
    }
  }
}
