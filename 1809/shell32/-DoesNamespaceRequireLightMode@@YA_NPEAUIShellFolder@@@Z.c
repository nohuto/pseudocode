/*
 * XREFs of ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800E2BA8
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800E1F90 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     _lambda_16c1f1043f259dae8b2efe20f0f94fc0_::operator() @ 0x180119F54 (_lambda_16c1f1043f259dae8b2efe20f0f94fc0_--operator().c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009FA20 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     wil::details::RunFeatureDispatch__lambda_93c7bfaee65add2182c92e4df08d96c1__&___ptr64_ @ 0x1800E2E88 (wil--details--RunFeatureDispatch__lambda_93c7bfaee65add2182c92e4df08d96c1__-___ptr64_.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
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
  v4[1] = "shell\\inc\\darkmodeutil.h";
  v4[2] = "NamespaceRequiresLightMode";
  v5 = 46;
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService((__int64)a1, 0x7Fu);
  wil::details::RunFeatureDispatch__lambda_93c7bfaee65add2182c92e4df08d96c1______ptr64_(v1, v4, v3);
  return v6;
}
