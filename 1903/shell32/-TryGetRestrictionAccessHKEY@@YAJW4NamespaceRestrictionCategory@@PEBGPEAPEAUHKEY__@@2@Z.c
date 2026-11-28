/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x1800E6674
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z @ 0x1800E6618 (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800328F4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800E67B0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestr.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x1800E6960 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall TryGetRestrictionAccessHKEY(unsigned int a1, __int64 a2, HKEY *a3, HKEY *a4)
{
  __int64 v7; // r8
  int RestrictionAccessHKEYWorker; // ebx
  __int64 v9; // r8
  int v10; // ebx
  HKEY v11; // rcx
  __int64 v13; // rdx
  HKEY v14; // rax
  const struct DiagnosticsInfo *v15; // [rsp+20h] [rbp-79h]
  HKEY v16; // [rsp+38h] [rbp-61h] BYREF
  char v17; // [rsp+40h] [rbp-59h]
  HKEY *p_hKey; // [rsp+48h] [rbp-51h]
  struct DiagnosticsInfo v19; // [rsp+50h] [rbp-49h] BYREF
  char v20; // [rsp+58h] [rbp-41h]
  HKEY *v21; // [rsp+60h] [rbp-39h]
  int v22[2]; // [rsp+68h] [rbp-31h]
  char v23; // [rsp+70h] [rbp-29h]
  int v24[2]; // [rsp+78h] [rbp-21h] BYREF
  int v25; // [rsp+84h] [rbp-15h]
  unsigned int v26[2]; // [rsp+88h] [rbp-11h] BYREF
  const char *v27; // [rsp+90h] [rbp-9h]
  __int64 v28; // [rsp+98h] [rbp-1h]
  __int16 v29; // [rsp+A0h] [rbp+7h]
  HKEY v30; // [rsp+A8h] [rbp+Fh] BYREF
  HKEY hKey; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *(_QWORD *)v26 = retaddr;
  *a3 = 0LL;
  v29 = 218;
  *a4 = 0LL;
  v30 = 0LL;
  hKey = 0LL;
  v27 = "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h";
  v28 = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v24);
  v16 = 0LL;
  v17 = 1;
  v15 = (const struct DiagnosticsInfo *)&v16;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(1LL, a1, v7, 0LL);
  if ( v17 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &v30,
      v16);
  if ( RestrictionAccessHKEYWorker < 0 )
  {
    v13 = 226LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    goto LABEL_25;
  }
  if ( v30 )
  {
    v19 = 0LL;
    v20 = 1;
    p_hKey = &hKey;
    v15 = &v19;
    RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(2LL, a1, v9, 0LL);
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
  if ( v30 )
    goto LABEL_7;
  *(_QWORD *)v22 = 0LL;
  v21 = &v30;
  v23 = 1;
  v10 = TryGetRestrictionAccessHKEYWorker(0LL, a1, v9, 0LL);
  if ( v23 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v21,
      *(HKEY *)v22);
  if ( v10 >= 0 )
  {
LABEL_7:
    if ( v30 )
    {
      *a3 = v30;
      v11 = hKey;
      v30 = 0LL;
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
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFA,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)v10);
    v11 = hKey;
  }
  if ( v11 )
    RegCloseKey(v11);
  if ( v30 )
    RegCloseKey(v30);
  return (unsigned int)v10;
}
