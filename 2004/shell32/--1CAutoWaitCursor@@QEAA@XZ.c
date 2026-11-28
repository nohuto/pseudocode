/*
 * XREFs of ??1CAutoWaitCursor@@QEAA@XZ @ 0x18004A89C
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x180009264 (Def_ArePasteEffectsAvailable.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180047650 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180081C00 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     _CDefFolderMenu::QueryContextMenu_::_1_::dtor$2 @ 0x18013A3E0 (_CDefFolderMenu--QueryContextMenu_--_1_--dtor$2.c)
 *     _CDefView::CreateViewWindow3_::_1_::dtor$0 @ 0x18013B2F4 (_CDefView--CreateViewWindow3_--_1_--dtor$0.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801EC830 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     _CDefView::OnBackgroundContextMenu_::_1_::dtor$0 @ 0x1801ECA3E (_CDefView--OnBackgroundContextMenu_--_1_--dtor$0.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801EDC70 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     _CDefView::OnSelectionContextMenu_::_1_::dtor$0 @ 0x1801EDD27 (_CDefView--OnSelectionContextMenu_--_1_--dtor$0.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801FCBD8 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     _CDefView::_OnCommand_::_1_::dtor$3 @ 0x1801FDB2E (_CDefView--_OnCommand_--_1_--dtor$3.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802614DC (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     __CreateOpenWithSimpleTaskItem_::_1_::dtor$0 @ 0x180261752 (__CreateOpenWithSimpleTaskItem_--_1_--dtor$0.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x18042F7C4 (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     _CListViewHost::_EnsureRealizedBatch_::_1_::dtor$0 @ 0x18042F915 (_CListViewHost--_EnsureRealizedBatch_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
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
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this);
}
