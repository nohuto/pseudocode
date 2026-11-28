/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x1800DA2D4
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z @ 0x1800DA278 (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180068318 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800DA410 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestr.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x1800DA5C0 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall TryGetRestrictionAccessHKEY(unsigned int a1, __int64 a2, HKEY *a3, HKEY *a4)
{
  bool v7; // dl
  __int64 v8; // r8
  int RestrictionAccessHKEYWorker; // ebx
  __int64 v10; // r8
  int v11; // ebx
  HKEY v12; // rcx
  __int64 v14; // rdx
  HKEY v15; // rax
  const struct DiagnosticsInfo *v16; // [rsp+20h] [rbp-79h]
  HKEY v17; // [rsp+38h] [rbp-61h] BYREF
  char v18; // [rsp+40h] [rbp-59h]
  HKEY *p_hKey; // [rsp+48h] [rbp-51h]
  struct DiagnosticsInfo v20; // [rsp+50h] [rbp-49h] BYREF
  char v21; // [rsp+58h] [rbp-41h]
  HKEY *v22; // [rsp+60h] [rbp-39h]
  int v23[2]; // [rsp+68h] [rbp-31h]
  char v24; // [rsp+70h] [rbp-29h]
  int v25[2]; // [rsp+78h] [rbp-21h] BYREF
  int v26; // [rsp+84h] [rbp-15h]
  unsigned int v27[2]; // [rsp+88h] [rbp-11h] BYREF
  const char *v28; // [rsp+90h] [rbp-9h]
  __int64 v29; // [rsp+98h] [rbp-1h]
  __int16 v30; // [rsp+A0h] [rbp+7h]
  HKEY v31; // [rsp+A8h] [rbp+Fh] BYREF
  HKEY hKey; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *(_QWORD *)v27 = retaddr;
  *a3 = 0LL;
  v30 = 218;
  *a4 = 0LL;
  v31 = 0LL;
  hKey = 0LL;
  v28 = "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h";
  v29 = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v25, v7);
  v17 = 0LL;
  v18 = 1;
  v16 = (const struct DiagnosticsInfo *)&v17;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(1LL, a1, v8, 0LL);
  if ( v18 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &v31,
      v17);
  if ( RestrictionAccessHKEYWorker < 0 )
  {
    v14 = 226LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    goto LABEL_25;
  }
  if ( v31 )
  {
    v20 = 0LL;
    v21 = 1;
    p_hKey = &hKey;
    v16 = &v20;
    RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(2LL, a1, v10, 0LL);
    if ( v21 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        p_hKey,
        *(HKEY *)&v20);
    if ( RestrictionAccessHKEYWorker < 0 )
    {
      v14 = 236LL;
      goto LABEL_19;
    }
  }
  RestrictionAccessHKEYWorker = 0;
LABEL_25:
  if ( RestrictionAccessHKEYWorker < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)RestrictionAccessHKEYWorker,
      (int)v25,
      (struct wil::ThreadErrorContext *)0xDB08F3,
      (unsigned int)v27,
      v16);
  if ( *(_QWORD *)v25 )
    *(_DWORD *)(*(_QWORD *)v25 + 16LL) = v26;
  if ( v31 )
    goto LABEL_7;
  *(_QWORD *)v23 = 0LL;
  v22 = &v31;
  v24 = 1;
  v11 = TryGetRestrictionAccessHKEYWorker(0LL, a1, v10, 0LL);
  if ( v24 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v22,
      *(HKEY *)v23);
  if ( v11 >= 0 )
  {
LABEL_7:
    if ( v31 )
    {
      *a3 = v31;
      v12 = hKey;
      v31 = 0LL;
      if ( hKey )
      {
        v15 = hKey;
        v12 = 0LL;
        hKey = 0LL;
        *a4 = v15;
      }
    }
    else
    {
      v12 = hKey;
    }
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFA,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)v11);
    v12 = hKey;
  }
  if ( v12 )
    RegCloseKey(v12);
  if ( v31 )
    RegCloseKey(v31);
  return (unsigned int)v11;
}
