/*
 * XREFs of SHChangeNotification_Lock @ 0x1800B3CA0
 * Callers:
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800AF330 (-s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800BBC70 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x18024E6F0 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 *     ?_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z @ 0x180375FC8 (-_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z.c)
 *     ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18038EA40 (-s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z @ 0x18045A8C4 (-_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z.c)
 * Callees:
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x18004251C (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
HANDLE __stdcall SHChangeNotification_Lock(HANDLE hChange, DWORD dwProcId, LPITEMIDLIST **pppidl, LONG *plEvent)
{
  _QWORD *v7; // r10
  LONG v8; // eax

  v7 = hChange;
  if ( dwProcId != 3 )
    v7 = _SHChangeNotification_Lock(hChange, *(__int64 *)&dwProcId);
  v8 = 0;
  if ( pppidl )
    *pppidl = (LPITEMIDLIST *)((unsigned __int64)(v7 + 1) & -(__int64)(v7 != 0LL));
  if ( plEvent )
  {
    if ( v7 )
      v8 = *(_DWORD *)(v7[3] + 12LL);
    *plEvent = v8;
  }
  if ( dwProcId == 3 )
    return HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT;
  return v7;
}
