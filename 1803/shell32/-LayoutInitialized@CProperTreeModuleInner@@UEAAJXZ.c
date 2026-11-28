/*
 * XREFs of ?LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ @ 0x18006E860
 * Callers:
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x18006B0B0 (-DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeModuleInner::LayoutInitialized(CProperTreeModuleInner *this)
{
  IPropertyBag *v2; // rcx
  HRESULT v3; // eax
  BOOL v4; // ecx
  HRESULT BOOL; // eax
  BOOL v6; // ecx
  DirectUI::Element *v7; // rsi
  struct DirectUI::Value *v8; // rax
  DirectUI::Value *v9; // rdi
  IUnknown *v10; // rcx
  HRESULT v11; // eax
  BOOL v12; // ecx
  HRESULT v14; // eax
  BOOL v15; // ecx
  IPropertyBag *v16; // rcx
  BOOL v17[2]; // [rsp+20h] [rbp-20h] BYREF
  BOOL value; // [rsp+28h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 11) )
  {
    v2 = (IPropertyBag *)*((_QWORD *)this + 3);
    if ( v2 )
    {
      *((_DWORD *)this + 11) = 1;
      v3 = PSPropertyBag_ReadBOOL(v2, L"InExplorerBrowser", &value);
      v4 = value;
      if ( v3 < 0 )
        v4 = 0;
      value = v4;
      *((_DWORD *)this + 10) = v4;
      if ( *((_QWORD *)this + 10) )
      {
        BOOL = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 3), L"ExpandInitialNav", v17);
        v6 = v17[0];
        v7 = (DirectUI::Element *)*((_QWORD *)this + 10);
        if ( BOOL < 0 )
          v6 = 0;
        v17[0] = v6;
        v8 = DirectUI::Value::CreateBool(v6);
        v9 = v8;
        if ( v8 )
        {
          DirectUI::Element::SetValue(v7, (const struct DirectUI::PropertyInfo *)&off_1804F2D28, 1, v8);
          DirectUI::Value::Release(v9);
        }
      }
    }
  }
  if ( *((_QWORD *)this + 4) )
  {
    v10 = (IUnknown *)*((_QWORD *)this - 1);
    if ( v10
      && IUnknown_QueryService(
           v10,
           (const GUID *const)&SID_SCommDlgBrowser,
           &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
           (void **)v17) >= 0 )
    {
      v11 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 4), L"NavPane_CFD_FirstRun", &value);
      v12 = value;
      if ( v11 < 0 )
        v12 = 1;
      value = v12;
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 4), L"NavPane_CFD_FirstRun", 0);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v17 + 16LL))(*(_QWORD *)v17);
    }
    else
    {
      v14 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 4), L"NavPane_FirstRun", &value);
      v15 = value;
      if ( v14 < 0 )
        v15 = 1;
      value = v15;
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 4), L"NavPane_FirstRun", 0);
    }
    if ( value )
    {
      v16 = (IPropertyBag *)*((_QWORD *)this + 4);
      *((_DWORD *)this + 10) = 1;
      PSPropertyBag_WriteBOOL(v16, L"NavPane_ShowLibraryPane", 1);
    }
  }
  DirectUI::Element::AddListener(
    (CProperTreeModuleInner *)((char *)this - 216),
    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 216) >> 64)));
  return 0LL;
}
