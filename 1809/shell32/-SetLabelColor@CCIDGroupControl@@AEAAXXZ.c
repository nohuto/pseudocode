/*
 * XREFs of ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x1800E2DE0
 * Callers:
 *     ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z @ 0x1800E2C30 (-SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z.c)
 *     ?OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F1D30 (-OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009FA20 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800C94AC (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800E2F00 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall CCIDGroupControl::SetLabelColor(CCIDGroupControl *this)
{
  unsigned int v1; // edx
  struct wil::details::IFunctorHost *v2; // r8
  CCIDGroupControl *v3; // [rsp+20h] [rbp-19h] BYREF
  DiagnosticsInfo v4; // [rsp+28h] [rbp-11h] BYREF
  const char *v5; // [rsp+30h] [rbp-9h]
  const char *v6; // [rsp+38h] [rbp-1h]
  __int16 v7; // [rsp+40h] [rbp+7h]
  _QWORD v8[2]; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v9[8]; // [rsp+58h] [rbp+1Fh] BYREF
  __int64 v10; // [rsp+60h] [rbp+27h]
  int v11; // [rsp+6Ch] [rbp+33h]
  DiagnosticsInfo retaddr; // [rsp+98h] [rbp+5Fh]

  v4 = retaddr;
  v5 = "shell\\shell32\\appcontrolhost.cpp";
  v6 = "SetCFDLabelColor";
  v7 = 352;
  v3 = this;
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService((__int64)this, 0x78u);
  v8[0] = off_180584120;
  v8[1] = &v3;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9, v1, &v4);
  wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v9, v2);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
}
