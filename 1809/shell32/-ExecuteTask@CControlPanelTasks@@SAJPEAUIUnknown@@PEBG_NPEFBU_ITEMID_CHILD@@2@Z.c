/*
 * XREFs of ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x18011F0D8
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18034EB90 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1803C5508 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F07A0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800C72B8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x1801AA5E0 (-ResultFromLastError@@YAJXZ.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x1801C5B28 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1801C60C0 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ShellExecCmdLine @ 0x18023CA70 (ShellExecCmdLine.c)
 *     ShellExecCmdLineWithSite @ 0x18023CA9C (ShellExecCmdLineWithSite.c)
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z @ 0x1802957F4 (-CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x18041C554 (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 *     ?_GetControlPanelPage@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x18041C5C8 (-_GetControlPanelPage@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 */

__int64 __fastcall CControlPanelTasks::ExecuteTask(
        IUnknown *punk,
        const unsigned __int16 *a2,
        char a3,
        const struct _ITEMID_CHILD *a4,
        bool a5)
{
  HRESULT Error; // ebx
  unsigned __int16 *ControlPanelName; // rsi
  unsigned __int16 *ControlPanelPage; // rdi
  HRESULT v11; // eax
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v15[520]; // [rsp+50h] [rbp-B0h] BYREF

  Error = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      ppv = 0LL;
      Error = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
      if ( Error >= 0 )
      {
        ControlPanelName = CControlPanelTasks::_GetControlPanelName(a2);
        if ( ControlPanelName )
        {
          phwnd = 0LL;
          ControlPanelPage = CControlPanelTasks::_GetControlPanelPage(a2);
          if ( (**(int (__fastcall ***)(LPVOID, GUID *, HWND *))ppv)(
                 ppv,
                 &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
                 &phwnd) >= 0 )
            (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 48LL))(phwnd);
          Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, unsigned __int16 *, IUnknown *))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    ControlPanelName,
                    ControlPanelPage,
                    punk);
          CoTaskMemFree(ControlPanelPage);
          CoTaskMemFree(ControlPanelName);
          if ( phwnd )
            (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
        }
        else
        {
          Error = -2147467259;
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    }
    else
    {
      if ( !(unsigned int)SHExpandEnvironmentStringsW(a2, v15, 520LL) )
      {
        Error = ResultFromLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      if ( (unsigned int)IsMSHelpTopic(v15) )
      {
        v11 = LaunchMSHelpTopic(v15);
      }
      else
      {
        GetWindowFromSite(punk, &phwnd);
        if ( a5 )
          v11 = ShellExecCmdLineWithSite(punk, phwnd, v15, 0LL, 1);
        else
          v11 = ShellExecCmdLine((_DWORD)phwnd, (unsigned int)v15, 0, 1, 0, 40);
      }
      Error = v11;
    }
    if ( Error >= 0 && a4 )
      CPL_AddTaskToRecentDocs(a4);
  }
  return (unsigned int)Error;
}
