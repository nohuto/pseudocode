/*
 * XREFs of ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CBB5C
 * Callers:
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z @ 0x1802CBA04 (-CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_AddToRecentDocsByPath@@YAXPEBG@Z @ 0x1802CBAF4 (-CPL_AddToRecentDocsByPath@@YAXPEBG@Z.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x1802CD710 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x18038913C (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804138D0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall CPL_AddToRecentDocsByPidl(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  _QWORD v1[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    v1[0] = a1;
    v1[1] = L"Microsoft.Windows.ControlPanel";
    STORAGE_SHAddToRecentDocs(5u, v1);
  }
}
