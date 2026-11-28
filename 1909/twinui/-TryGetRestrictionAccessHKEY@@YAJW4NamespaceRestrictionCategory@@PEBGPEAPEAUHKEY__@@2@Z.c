/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x180351640
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180350904 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18003B144 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005C9C8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18026DE18 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_5381bfbbc525e268aea1fb7d08f2526f_::operator() @ 0x180342F0C (_lambda_5381bfbbc525e268aea1fb7d08f2526f_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18034FE4C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestr.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x180351810 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TryGetRestrictionAccessHKEY(__int64 a1, __int64 a2, HKEY *a3, HKEY *a4)
{
  __int64 v6; // rdx
  int v7; // eax
  HKEY v8; // rax
  int RestrictionAccessHKEYWorker; // ebx
  HKEY v10; // rax
  unsigned int v12; // [rsp+38h] [rbp-39h] BYREF
  __int64 v13; // [rsp+40h] [rbp-31h] BYREF
  HKEY *v14; // [rsp+48h] [rbp-29h]
  int v15[2]; // [rsp+50h] [rbp-21h] BYREF
  char v16; // [rsp+58h] [rbp-19h]
  int v17[2]; // [rsp+60h] [rbp-11h] BYREF
  int v18; // [rsp+6Ch] [rbp-5h]
  unsigned int *v19[4]; // [rsp+70h] [rbp-1h] BYREF
  unsigned int v20[2]; // [rsp+90h] [rbp+1Fh] BYREF
  const char *v21; // [rsp+98h] [rbp+27h]
  __int64 v22; // [rsp+A0h] [rbp+2Fh]
  __int16 v23; // [rsp+A8h] [rbp+37h]
  __int64 v24; // [rsp+B0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  HKEY v26; // [rsp+E0h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+E8h] [rbp+77h] BYREF

  v24 = -2LL;
  v13 = 0LL;
  v12 = 1;
  *a3 = 0LL;
  *a4 = 0LL;
  v26 = 0LL;
  hKey = 0LL;
  v19[0] = &v12;
  v19[1] = (unsigned int *)&v13;
  v19[2] = (unsigned int *)&v26;
  v19[3] = (unsigned int *)&hKey;
  *(_QWORD *)v20 = retaddr;
  v21 = "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h";
  v22 = 0LL;
  v23 = 218;
  wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsageToService(
    a1,
    a2,
    (__int64)a3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v17, v6);
  v7 = lambda_5381bfbbc525e268aea1fb7d08f2526f_::operator()(v19);
  if ( v7 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v7,
      (__int64)v17,
      (struct wil::ThreadErrorContext *)0xDB08F3,
      (__int64)v20);
  if ( *(_QWORD *)v17 )
    *(_DWORD *)(*(_QWORD *)v17 + 16LL) = v18;
  v8 = v26;
  if ( v26 )
    goto LABEL_11;
  v14 = &v26;
  *(_QWORD *)v15 = 0LL;
  v16 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(0LL, v12, 0LL, v13, v15);
  if ( v16 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v14,
      *(HKEY *)v15);
  if ( RestrictionAccessHKEYWorker < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFA,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    goto LABEL_14;
  }
  v8 = v26;
  if ( v26 )
  {
LABEL_11:
    v26 = 0LL;
    *a3 = v8;
    v10 = hKey;
    if ( hKey )
    {
      hKey = 0LL;
      *a4 = v10;
    }
  }
  RestrictionAccessHKEYWorker = 0;
LABEL_14:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v26 )
    RegCloseKey(v26);
  return (unsigned int)RestrictionAccessHKEYWorker;
}
