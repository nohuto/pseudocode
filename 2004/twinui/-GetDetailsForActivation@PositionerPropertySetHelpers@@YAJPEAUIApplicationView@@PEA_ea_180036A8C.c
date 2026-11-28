/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAUViewModeUsage@1@PEAUSize@Foundation@Windows@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x180036A8C
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180034410 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAM@Z1@Z @ 0x180020CD8 (--$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x180020F94 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C603C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        PositionerPropertySetHelpers *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        struct PositionerPropertySetHelpers::ViewModeUsage *a4,
        struct Windows::Foundation::Size *a5)
{
  int v7; // eax
  unsigned int v8; // esi
  HRESULT v9; // eax
  int v10; // edx
  __int64 v11; // r8
  int v12; // eax
  HRESULT v13; // eax
  int v14; // edx
  __int64 v15; // r8
  HRESULT v16; // eax
  int v17; // edx
  __int64 v18; // r8
  HRESULT v19; // eax
  int v20; // edx
  __int64 v21; // r8
  IUnknown_vtbl *v22; // rcx
  IUnknown_vtbl *v24; // [rsp+20h] [rbp-50h] BYREF
  IUnknown_vtbl *v25; // [rsp+28h] [rbp-48h] BYREF
  int v26; // [rsp+30h] [rbp-40h] BYREF
  __int64 v27; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v27 = -2LL;
  LOBYTE(v24) = 0;
  HIDWORD(v24) = 0;
  if ( a3 )
    a3->__vftable = v24;
  v24 = 0LL;
  if ( a4 )
    *(_QWORD *)a4 = v24;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  if ( !a2 )
    return 0LL;
  v24 = 0LL;
  v7 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, IUnknown_vtbl **))a2)(
         a2,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         &v24);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB3,
      (unsigned int)"Shell\\inc\\PositionerPropertySetHelpers.h",
      (const char *)(unsigned int)v7,
      (int)v24);
    goto LABEL_35;
  }
  if ( a3 )
  {
    LOBYTE(a3->__vftable) = 0;
    HIDWORD(a3->__vftable) = 0;
    v25 = v24;
    if ( v24 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v24->QueryInterface + 1))(v24);
    string = 0LL;
    v9 = WindowsCreateStringReference(L"ViewModePreferences.ViewMode", 0x1Cu, &hstringHeader, &string);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9, v10, v11);
      __debugbreak();
    }
    v12 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v25, (__int64)string, v11, &v26);
    string = 0LL;
    if ( v12 >= 0 )
    {
      LOBYTE(a3->__vftable) = 1;
      HIDWORD(a3->__vftable) = v26;
    }
    if ( v25 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v25->QueryInterface + 2))(v25);
  }
  if ( a4 )
  {
    *(_DWORD *)a4 = 0;
    v25 = v24;
    if ( v24 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v24->QueryInterface + 1))(v24);
    string = 0LL;
    v13 = WindowsCreateStringReference(L"ViewModePreferences.SizeHintWidth", 0x21u, &hstringHeader, &string);
    if ( v13 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13, v14, v15);
    }
    else
    {
      Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<float>(&v25, (__int64)string, v15, a4);
      string = 0LL;
      if ( v25 )
        (*((void (__fastcall **)(IUnknown_vtbl *))v25->QueryInterface + 2))(v25);
      *((_DWORD *)a4 + 1) = 0;
      v25 = v24;
      if ( v24 )
        (*((void (__fastcall **)(IUnknown_vtbl *))v24->QueryInterface + 1))(v24);
      string = 0LL;
      v16 = WindowsCreateStringReference(L"ViewModePreferences.SizeHintHeight", 0x22u, &hstringHeader, &string);
      if ( v16 >= 0 )
      {
        Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<float>(
          &v25,
          (__int64)string,
          v18,
          (_DWORD *)a4 + 1);
        string = 0LL;
        if ( v25 )
          (*((void (__fastcall **)(IUnknown_vtbl *))v25->QueryInterface + 2))(v25);
        goto LABEL_28;
      }
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16, v17, v18);
    goto LABEL_43;
  }
LABEL_28:
  if ( a5 )
  {
    *(_DWORD *)a5 = 0;
    v25 = v24;
    if ( v24 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v24->QueryInterface + 1))(v24);
    string = 0LL;
    v19 = WindowsCreateStringReference(
            L"ViewModePreferences.CompactOverlaySizeConstraints",
            0x31u,
            &hstringHeader,
            &string);
    if ( v19 >= 0 )
    {
      Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v25, (__int64)string, v21, &v26);
      string = 0LL;
      *(_DWORD *)a5 = v26;
      if ( v25 )
        (*((void (__fastcall **)(IUnknown_vtbl *))v25->QueryInterface + 2))(v25);
      goto LABEL_34;
    }
LABEL_43:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v19, v20, v21);
    __debugbreak();
  }
LABEL_34:
  v8 = 0;
LABEL_35:
  v22 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *, HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **)))v22->QueryInterface
     + 2))(
      v22,
      v22->QueryInterface);
  }
  return v8;
}
