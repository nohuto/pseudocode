/*
 * XREFs of SHChangeNotification_Lock @ 0x1800962D0
 * Callers:
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18008FBB0 (-s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18009E270 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x180255360 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 *     ?_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z @ 0x18037B8A8 (-_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z.c)
 *     ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18038D090 (-s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z @ 0x18045C924 (-_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z.c)
 * Callees:
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x18004FDA4 (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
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
