/*
 * XREFs of SHShellFolderView_Message @ 0x180270790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_FolderViewFromBrowserWindow@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180270320 (-_FolderViewFromBrowserWindow@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShellFolderViewMessage@@YA_JPEAUIShellFolderView@@I_J@Z @ 0x1802703DC (-_ShellFolderViewMessage@@YA_JPEAUIShellFolderView@@I_J@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
LRESULT __stdcall SHShellFolderView_Message(HWND hwndMain, UINT uMsg, LPARAM lParam)
{
  LRESULT v5; // rbx
  struct IShellFolderView *v7; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( (int)_FolderViewFromBrowserWindow(hwndMain, *(const struct _GUID **)&uMsg, (void **)&v7) >= 0 )
  {
    v5 = _ShellFolderViewMessage(v7, uMsg, (_QWORD *)lParam);
    ((void (__fastcall *)(struct IShellFolderView *))v7->lpVtbl->ArrangeGrid)(v7);
  }
  return v5;
}
