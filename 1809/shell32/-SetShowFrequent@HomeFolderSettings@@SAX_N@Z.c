/*
 * XREFs of ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x18055B714
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048DEA0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801BDBD8 (--0-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801BDFE0 (--1-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801C082C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801CBFFC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z @ 0x18055B354 (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x18055B644 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?ShouldShowFrequent@HomeFolderSettings@@SA_NXZ @ 0x18055B990 (-ShouldShowFrequent@HomeFolderSettings@@SA_NXZ.c)
 *     ?StartActivity@SetShowFrequent@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18055BB70 (-StartActivity@SetShowFrequent@FileExplorerTelemetry@@QEAAX_N@Z.c)
 */

void __fastcall HomeFolderSettings::SetShowFrequent(bool a1)
{
  const unsigned __int16 *v2; // rdx
  int v3; // eax
  int v4[4]; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v5[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  if ( a1 != HomeFolderSettings::ShouldShowFrequent() )
  {
    wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v5,
      (__int64)"SetShowFrequent");
    v5[0] = &FileExplorerTelemetry::SetShowFrequent::`vftable';
    FileExplorerTelemetry::SetShowFrequent::StartActivity((FileExplorerTelemetry::SetShowFrequent *)v5, a1);
    v4[0] = a1;
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      L"ShowFrequent",
      4u,
      (BYTE *)v4,
      4u);
    HomeFolderSettings::ClearList(0);
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"ShowFrequent");
    v3 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
           (LauncherNotifyHelper *)L"Microsoft.Windows.Explorer_RecentFiles",
           v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6C,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\homefoldersettings.cpp",
        (const char *)(unsigned int)v3);
    wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v5, 0);
    v5[0] = &FileExplorerTelemetry::SetShowFrequent::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)v5);
    wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v5);
  }
}
