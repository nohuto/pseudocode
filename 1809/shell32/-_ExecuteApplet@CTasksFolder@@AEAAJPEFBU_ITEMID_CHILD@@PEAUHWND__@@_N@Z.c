/*
 * XREFs of ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z @ 0x18011E0C8
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18034EB90 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ILFree @ 0x180043BB0 (ILFree.c)
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x1800E0A6C (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x1801AA5E0 (-ResultFromLastError@@YAJXZ.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029594C (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x1802959A4 (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180350D3C (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 */

__int64 __fastcall CTasksFolder::_ExecuteApplet(HINSTANCE *this, const struct _ITEMID_CHILD *a2, HWND a3, char a4)
{
  int AppletIDListFromTaskIDList; // ebx
  int PreferredView; // eax
  __int64 v9; // rdx
  bool v10; // si
  const struct _ITEMIDLIST_ABSOLUTE *v11; // rdi
  __int64 v12; // rdx
  void *v13; // rcx
  void *pv; // [rsp+20h] [rbp-69h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v16; // [rsp+28h] [rbp-61h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-59h] BYREF

  AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList((CTasksFolder *)this, a2, &v16);
  if ( AppletIDListFromTaskIDList >= 0 )
  {
    PreferredView = CPL_GetPreferredView();
    LOBYTE(v9) = 1;
    v10 = PreferredView == 0;
    AppletIDListFromTaskIDList = CPL_AdjustPidlForCategoryView(v16, v9, (unsigned int)(PreferredView == 0) - 1, &pv);
    if ( AppletIDListFromTaskIDList >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      v11 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
      pExecInfo.lpIDList = pv;
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 68157452;
      pExecInfo.nShow = 1;
      pExecInfo.hwnd = a3;
      if ( a4 )
      {
        pExecInfo.hInstApp = this[7];
        pExecInfo.fMask = 202375180;
      }
      if ( ShellExecuteExW(&pExecInfo) )
        AppletIDListFromTaskIDList = 0;
      else
        AppletIDListFromTaskIDList = ResultFromLastError();
      if ( !v10 )
      {
        CPL_AddToRecentDocsByPidl(v11);
        v13 = v11;
        goto LABEL_12;
      }
      ILFree(v11);
      LOBYTE(v12) = 1;
      if ( (int)CPL_AdjustPidlForCategoryView(v16, v12, 0xFFFFFFFFLL, &pv) >= 0 )
      {
        CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)pv);
        v13 = pv;
LABEL_12:
        ILFree(v13);
      }
    }
    ILFree(v16);
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
