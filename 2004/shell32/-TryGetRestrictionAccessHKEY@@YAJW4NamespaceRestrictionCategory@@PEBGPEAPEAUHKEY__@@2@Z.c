/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x1800F0098
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z @ 0x1800F003C (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007C01C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800F0200 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictio.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x1800F0444 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TryGetRestrictionAccessHKEY(unsigned int a1, __int64 a2, HKEY *a3, HKEY *a4)
{
  __int64 v6; // r8
  int RestrictionAccessHKEYWorker; // ebx
  __int64 v8; // r8
  int v9; // ebx
  HKEY v10; // rcx
  HKEY v11; // rcx
  __int64 v13; // rdx
  HKEY v14; // rax
  const struct DiagnosticsInfo *v15; // [rsp+20h] [rbp-89h]
  HKEY v16; // [rsp+38h] [rbp-71h] BYREF
  char v17; // [rsp+40h] [rbp-69h]
  HKEY *p_hKey; // [rsp+48h] [rbp-61h]
  struct DiagnosticsInfo v19; // [rsp+50h] [rbp-59h] BYREF
  char v20; // [rsp+58h] [rbp-51h]
  HKEY *v21; // [rsp+60h] [rbp-49h]
  int v22[2]; // [rsp+68h] [rbp-41h]
  char v23; // [rsp+70h] [rbp-39h]
  int v24[2]; // [rsp+78h] [rbp-31h] BYREF
  int v25; // [rsp+84h] [rbp-25h]
  unsigned int v26[2]; // [rsp+88h] [rbp-21h] BYREF
  const char *v27; // [rsp+90h] [rbp-19h]
  __int64 v28; // [rsp+98h] [rbp-11h]
  __int16 v29; // [rsp+A0h] [rbp-9h]
  __int64 v30; // [rsp+B0h] [rbp+7h]
  unsigned int v31; // [rsp+C0h] [rbp+17h]
  HKEY v32; // [rsp+C8h] [rbp+1Fh] BYREF
  HKEY hKey; // [rsp+D0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v31 = a1;
  v30 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v32 = 0LL;
  hKey = 0LL;
  *(_QWORD *)v26 = retaddr;
  v27 = "onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h";
  v28 = 0LL;
  v29 = 218;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetImpl'::`2'::impl,
    a2);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v24);
  v16 = 0LL;
  v17 = 1;
  v15 = (const struct DiagnosticsInfo *)&v16;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(1LL, v31, v6, v30);
  if ( v17 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &v32,
      v16);
  if ( RestrictionAccessHKEYWorker < 0 )
  {
    v13 = 226LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    goto LABEL_25;
  }
  if ( v32 )
  {
    p_hKey = &hKey;
    v19 = 0LL;
    v20 = 1;
    v15 = &v19;
    RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(2LL, v31, v8, v30);
    if ( v20 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        p_hKey,
        *(HKEY *)&v19);
    if ( RestrictionAccessHKEYWorker < 0 )
    {
      v13 = 236LL;
      goto LABEL_19;
    }
  }
  RestrictionAccessHKEYWorker = 0;
LABEL_25:
  if ( RestrictionAccessHKEYWorker < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)RestrictionAccessHKEYWorker,
      (int)v24,
      (struct wil::ThreadErrorContext *)0xDB08F3,
      (unsigned int)v26,
      v15);
  if ( *(_QWORD *)v24 )
    *(_DWORD *)(*(_QWORD *)v24 + 16LL) = v25;
  if ( v32 )
    goto LABEL_7;
  v21 = &v32;
  *(_QWORD *)v22 = 0LL;
  v23 = 1;
  v9 = TryGetRestrictionAccessHKEYWorker(0LL, v31, v8, v30);
  if ( v23 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v21,
      *(HKEY *)v22);
  if ( v9 >= 0 )
  {
LABEL_7:
    v10 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      *a3 = v10;
      v11 = hKey;
      if ( hKey )
      {
        v14 = hKey;
        v11 = 0LL;
        hKey = 0LL;
        *a4 = v14;
      }
    }
    else
    {
      v11 = hKey;
    }
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFA,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v9);
    v11 = hKey;
  }
  if ( v11 )
    RegCloseKey(v11);
  if ( v32 )
    RegCloseKey(v32);
  return (unsigned int)v9;
}
