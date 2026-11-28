/*
 * XREFs of ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x18043CBA4
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180387720 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1803F480C (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804138D0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x18005E590 (ShellExecuteExW.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800B6000 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ??$SystemPageRedirect@W4SYSTEMENTRYPOINT@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMENTRYPOINT@@@Z @ 0x180126024 (--$SystemPageRedirect@W4SYSTEMENTRYPOINT@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMENTR.c)
 *     ??$SystemPageRedirectFailure@J@ControlPanelNavigationTelemetry@@SAX$$QEAJ@Z @ 0x180126094 (--$SystemPageRedirectFailure@J@ControlPanelNavigationTelemetry@@SAX$$QEAJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801266A4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012682C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@deta.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemControlPanel@@@details@wil@@QEAA_NXZ @ 0x180126870 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectSystemContro_ea_180126870.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x1801C5E88 (-ResultFromWin32Bool@@YAJH@Z.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x1801EADD4 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1801EB37C (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ShellExecCmdLineWithSite @ 0x180268910 (ShellExecCmdLineWithSite.c)
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z @ 0x1802CBA04 (-CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x18043D284 (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 *     ?_GetControlPanelPage@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x18043D2F8 (-_GetControlPanelPage@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CControlPanelTasks::ExecuteTask(
        IUnknown *punk,
        const unsigned __int16 *a2,
        char a3,
        const ITEMIDLIST *a4)
{
  int Instance; // ebx
  unsigned __int8 IsEnabled; // al
  BOOL v10; // eax
  unsigned __int16 *ControlPanelName; // rsi
  unsigned __int16 *ControlPanelPage; // rdi
  signed int LastError; // eax
  int v14; // eax
  __int64 v16; // [rsp+28h] [rbp-D8h]
  HWND phwnd[2]; // [rsp+40h] [rbp-C0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv[2]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v20[520]; // [rsp+D0h] [rbp-30h] BYREF

  Instance = -2147024809;
  if ( !a2 )
    return (unsigned int)Instance;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::GetImpl'::`2'::impl)
    && CompareStringOrdinal(a2, -1, L"Microsoft.System", -1, 1) == 2 )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::GetImpl'::`2'::impl);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_RedirectSystemControlPanel>::GetImpl'::`2'::impl,
      IsEnabled != 0,
      1u);
    LODWORD(ppv[0]) = 5;
    ControlPanelNavigationTelemetry::SystemPageRedirect<enum SYSTEMENTRYPOINT>((char *)ppv);
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 1280;
    pExecInfo.nShow = 1;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = L"ms-settings:about";
    pExecInfo.hwnd = 0LL;
    v10 = ShellExecuteExW(&pExecInfo);
    Instance = ResultFromWin32Bool(v10);
    if ( Instance >= 0 )
    {
LABEL_25:
      if ( a4 )
        CPL_AddTaskToRecentDocs(a4);
      return (unsigned int)Instance;
    }
    LODWORD(ppv[0]) = ResultFromKnownLastError();
    ControlPanelNavigationTelemetry::SystemPageRedirectFailure<long>((int *)ppv);
LABEL_24:
    if ( Instance < 0 )
      return (unsigned int)Instance;
    goto LABEL_25;
  }
  if ( a3 )
  {
    ppv[0] = 0LL;
    Instance = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, ppv);
    if ( Instance >= 0 )
    {
      ControlPanelName = CControlPanelTasks::_GetControlPanelName(a2);
      if ( ControlPanelName )
      {
        ControlPanelPage = CControlPanelTasks::_GetControlPanelPage(a2);
        phwnd[0] = 0LL;
        if ( (**(int (__fastcall ***)(LPVOID, GUID *, HWND *))ppv[0])(
               ppv[0],
               &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
               phwnd) >= 0 )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd[0] + 48LL))(phwnd[0]);
        Instance = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, unsigned __int16 *, IUnknown *))(*(_QWORD *)ppv[0] + 24LL))(
                     ppv[0],
                     ControlPanelName,
                     ControlPanelPage,
                     punk);
        CoTaskMemFree(ControlPanelPage);
        CoTaskMemFree(ControlPanelName);
        if ( phwnd[0] )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd[0] + 16LL))(phwnd[0]);
      }
      else
      {
        Instance = -2147467259;
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppv);
    goto LABEL_24;
  }
  if ( (unsigned int)SHExpandEnvironmentStringsW(a2, v20, 520LL) )
    goto LABEL_30;
  LastError = GetLastError();
  Instance = LastError;
  if ( LastError > 0 )
    Instance = (unsigned __int16)LastError | 0x80070000;
  if ( Instance >= 0 )
  {
LABEL_30:
    if ( (unsigned int)IsMSHelpTopic(v20) )
    {
      v14 = LaunchMSHelpTopic(v20);
    }
    else
    {
      GetWindowFromSite(punk, phwnd);
      v14 = ShellExecCmdLineWithSite(0LL, phwnd[0], v20, 0LL, 1, v16, 40);
    }
    Instance = v14;
    goto LABEL_24;
  }
  return (unsigned int)Instance;
}
