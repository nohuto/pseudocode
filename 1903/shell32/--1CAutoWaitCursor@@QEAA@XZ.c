/*
 * XREFs of ??1CAutoWaitCursor@@QEAA@XZ @ 0x18003DBD0
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x180027828 (Def_ArePasteEffectsAvailable.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003CD70 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18006DF20 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801CA8A0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801CBBE0 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801DAD4C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x18023ABB8 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x18040DAC0 (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this);
}
