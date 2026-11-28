/*
 * XREFs of ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800F1D80
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800F10B4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     _lambda_a172ac147581614c2221fc3551f7b417_::operator() @ 0x18011DA04 (_lambda_a172ac147581614c2221fc3551f7b417_--operator().c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D6EC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ??$RunFeatureDispatch@AEAV_lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_@@@details@wil@@YAJIAEBUDiagnosticsInfo@1@AEAV_lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_@@Utag_return_other@01@@Z @ 0x1800F2078 (--$RunFeatureDispatch@AEAV_lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_@@@details@wil@@YAJIAEBUDiagn.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

char __fastcall DoesNamespaceRequireLightMode(struct IShellFolder *a1)
{
  __int64 v1; // rcx
  _QWORD v3[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v4[3]; // [rsp+30h] [rbp-30h] BYREF
  __int16 v5; // [rsp+48h] [rbp-18h]
  char v6; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]
  struct IShellFolder *v8; // [rsp+70h] [rbp+10h] BYREF

  v8 = a1;
  v6 = 0;
  v3[0] = &v8;
  v3[1] = &v6;
  v4[0] = retaddr;
  v4[1] = "Shell\\inc\\darkmodeutil.h";
  v4[2] = "NamespaceRequiresLightMode";
  v5 = 52;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0x7Fu);
  wil::details::RunFeatureDispatch<_lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_ &>(v1, v4, v3);
  return v6;
}
