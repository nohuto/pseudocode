/*
 * XREFs of ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x1800E7900
 * Callers:
 *     ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z @ 0x1800E7750 (-SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z.c)
 *     ?OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F1910 (-OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180086850 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800AD710 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800E7A28 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall CCIDGroupControl::SetLabelColor(CCIDGroupControl *this)
{
  struct wil::details::IFunctorHost *v1; // r8
  CCIDGroupControl *v2; // [rsp+20h] [rbp-19h] BYREF
  DiagnosticsInfo v3; // [rsp+28h] [rbp-11h] BYREF
  const char *v4; // [rsp+30h] [rbp-9h]
  const char *v5; // [rsp+38h] [rbp-1h]
  __int16 v6; // [rsp+40h] [rbp+7h]
  _QWORD v7[2]; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v8[8]; // [rsp+58h] [rbp+1Fh] BYREF
  __int64 v9; // [rsp+60h] [rbp+27h]
  int v10; // [rsp+6Ch] [rbp+33h]
  DiagnosticsInfo retaddr; // [rsp+98h] [rbp+5Fh]

  v3 = retaddr;
  v4 = "shell\\shell32\\appcontrolhost.cpp";
  v5 = "SetCFDLabelColor";
  v6 = 352;
  v2 = this;
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService((__int64)this, 0x78u);
  v7[0] = off_180586D00;
  v7[1] = &v2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v8, 0x9EA665u, &v3);
  wil::details::RunFunctor((wil::details *)v7, (struct wil::details::IFunctor *)v8, v1);
  if ( v9 )
    *(_DWORD *)(v9 + 16) = v10;
}
