/*
 * XREFs of SHChangeNotification_Unlock @ 0x180041080
 * Callers:
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180036A70 (-s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180044170 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x1802549D0 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 *     ?_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z @ 0x18037B108 (-_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z.c)
 *     ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18038C940 (-s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z @ 0x18045C2F4 (-_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall SHChangeNotification_Unlock(HANDLE hLock)
{
  void **v1; // rax

  v1 = 0LL;
  if ( hLock != HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT )
    v1 = (void **)hLock;
  if ( v1 )
    return _SHChangeNotification_Unlock(v1);
  else
    return 1;
}
