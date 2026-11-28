/*
 * XREFs of ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18000F204
 * Callers:
 *     ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x18000ECB4 (-_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z @ 0x18000D53C (-_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUI.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18000DEF8 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18000EB94 (-_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription.c)
 *     ?_HasDrawControl@CStatusBarModuleInner@@AEAAHPEAUIPropertyDescription@@@Z @ 0x18000F33C (-_HasDrawControl@CStatusBarModuleInner@@AEAAHPEAUIPropertyDescription@@@Z.c)
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18000F40C (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVEleme.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18041D1CC (-_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStatusBarModuleInner::_AppendProperty(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  CStatusBarModuleInner *v9; // rcx
  int appended; // ebx
  struct IUnknown *v13; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-40h] BYREF
  struct _tagpropertykey v16; // [rsp+58h] [rbp-28h] BYREF

  if ( (unsigned int)CStatusBarModuleInner::_HasDrawControl(this, a5) )
  {
    appended = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))a5->lpVtbl->GetPropertyKey)(
                 a5,
                 &v16);
    if ( appended >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      appended = ((__int64 (__fastcall *)(struct IPropertyStoreCache *, struct _tagpropertykey *, PROPVARIANT *, _BYTE *))a4->lpVtbl->GetValueAndState)(
                   a4,
                   &v16,
                   &pvar,
                   v14);
      if ( appended >= 0 )
      {
        v13 = 0LL;
        appended = CreatePropertyValue(&pvar, &v16, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v13);
        if ( appended >= 0 )
          appended = CStatusBarModuleInner::_AppendPropertyField(this, a2, a3, a5, v13);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13);
      }
      PropVariantClear(&pvar);
    }
  }
  else if ( (unsigned int)CStatusBarModuleInner::_IsButtonProperty(v9, a4, a5) )
  {
    return (unsigned int)CStatusBarModuleInner::_AppendButtonField(this, a2, a3, a4, a5);
  }
  else
  {
    return (unsigned int)CStatusBarModuleInner::_AppendStaticTextPropertyField(this, a2, a3, a4, a5);
  }
  return (unsigned int)appended;
}
