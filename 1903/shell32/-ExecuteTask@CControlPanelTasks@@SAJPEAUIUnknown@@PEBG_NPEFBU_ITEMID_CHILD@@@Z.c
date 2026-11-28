/*
 * XREFs of ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x18041A59C
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180354B10 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1803C3FB4 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F03A0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800A97D4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x1801C8CD8 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1801C9270 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ShellExecCmdLineWithSite @ 0x180242E0C (ShellExecCmdLineWithSite.c)
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z @ 0x18029C444 (-CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x18041AB94 (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 *     ?_GetControlPanelPage@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x18041AC08 (-_GetControlPanelPage@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 */

__int64 __fastcall CControlPanelTasks::ExecuteTask(
        IUnknown *punk,
        const unsigned __int16 *a2,
        char a3,
        const ITEMIDLIST *a4)
{
  int v7; // ebx
  unsigned __int16 *ControlPanelName; // rsi
  unsigned __int16 *ControlPanelPage; // rdi
  signed int LastError; // eax
  int v11; // eax
  __int64 v13; // [rsp+28h] [rbp-D8h]
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v16[520]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = -2147024809;
  if ( !a2 )
    return (unsigned int)v7;
  if ( a3 )
  {
    ppv = 0LL;
    v7 = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
    if ( v7 >= 0 )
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
        v7 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, unsigned __int16 *, IUnknown *))(*(_QWORD *)ppv + 24LL))(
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
        v7 = -2147467259;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    goto LABEL_19;
  }
  if ( (unsigned int)SHExpandEnvironmentStringsW(a2, v16, 520LL) )
    goto LABEL_25;
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
  if ( v7 >= 0 )
  {
LABEL_25:
    if ( (unsigned int)IsMSHelpTopic(v16) )
    {
      v11 = LaunchMSHelpTopic(v16);
    }
    else
    {
      GetWindowFromSite(punk, &phwnd);
      v11 = ShellExecCmdLineWithSite(0LL, phwnd, v16, 0LL, 1, v13, 40);
    }
    v7 = v11;
LABEL_19:
    if ( v7 >= 0 && a4 )
      CPL_AddTaskToRecentDocs(a4);
  }
  return (unsigned int)v7;
}
