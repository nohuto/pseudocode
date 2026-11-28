/*
 * XREFs of ??1CAutoWaitCursor@@QEAA@XZ @ 0x18009A168
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004F910 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18007B3B0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801827B0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180183A60 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18019207C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     Def_ArePasteEffectsAvailable @ 0x1801C2AC0 (Def_ArePasteEffectsAvailable.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1801EBAC8 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1803A2A34 (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoWaitCursor::~CAutoWaitCursor(HCURSOR *this)
{
  HCURSOR v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    (*(void (__fastcall **)(HCURSOR, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, 0LL);
  }
  else
  {
    SetCursor(this[1]);
    this[1] = 0LL;
  }
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(this);
}
