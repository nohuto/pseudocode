/*
 * XREFs of ??1CAutoWaitCursor@@QAE@XZ @ 0x69959FDC
 * Callers:
 *     _Def_ArePasteEffectsAvailable@16 @ 0x698B246E (_Def_ArePasteEffectsAvailable@16.c)
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A42810 (-OnBackgroundContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A438B0 (-OnSelectionContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSimpleTaskItem@@PAI@Z @ 0x69A9C5BE (-_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSi.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AAEJPAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x69C047D0 (-_EnsureRealizedBatch@CListViewHost@@AAEJPAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease@U.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ @ 0x699686D7 (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAutoWaitCursor::~CAutoWaitCursor(HCURSOR *this)
{
  HCURSOR v2; // ecx

  v2 = *this;
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, HCURSOR, _DWORD))(*(_DWORD *)v2 + 20))(*(_DWORD *)(*(_DWORD *)v2 + 20), v2, 0);
  }
  else
  {
    SetCursor(this[1]);
    this[1] = 0;
  }
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(this);
}
