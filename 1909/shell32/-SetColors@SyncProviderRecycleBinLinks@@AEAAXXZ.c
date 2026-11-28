/*
 * XREFs of ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ @ 0x180401938
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18000FD90 (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?OnEvent@SyncProviderRecycleBinLinks@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180401750 (-OnEvent@SyncProviderRecycleBinLinks@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005C820 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_39870b981a81837f1a85ee89589bb574_::operator() @ 0x180401544 (_lambda_39870b981a81837f1a85ee89589bb574_--operator().c)
 */

void __fastcall SyncProviderRecycleBinLinks::SetColors(SyncProviderRecycleBinLinks *this)
{
  bool v1; // dl
  int v2; // eax
  int v3[2]; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v5[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v6; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  DirectUI::Element *v8; // [rsp+60h] [rbp+8h] BYREF

  v5[0] = retaddr;
  v5[1] = "shell\\shell32\\syncproviderrecyclebin.cpp";
  v5[2] = "SyncProviderRecycleBinLinksInit";
  v6 = 198;
  v8 = this;
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService((__int64)this, 0x7Bu);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v3, v1);
  v2 = lambda_39870b981a81837f1a85ee89589bb574_::operator()(&v8);
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (__int64)v3,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v5);
  if ( *(_QWORD *)v3 )
    *(_DWORD *)(*(_QWORD *)v3 + 16LL) = v4;
}
