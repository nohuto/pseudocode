/*
 * XREFs of _GetProcFromComCtl32 @ 0x18007E270
 * Callers:
 *     ImageList_Destroy @ 0x1800068E4 (ImageList_Destroy.c)
 *     HIMAGELIST_QueryInterface @ 0x180006938 (HIMAGELIST_QueryInterface.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180012620 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ImageList_GetImageCount @ 0x180016758 (ImageList_GetImageCount.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180077330 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800790B0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ImageList_Create @ 0x18007C688 (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x18007C904 (ImageList_ReplaceIcon.c)
 *     SHGetImageList @ 0x18007D400 (SHGetImageList.c)
 *     ImageList_CoCreateInstance @ 0x18007D670 (ImageList_CoCreateInstance.c)
 *     LoadIconWithScaleDown @ 0x18007F884 (LoadIconWithScaleDown.c)
 *     InitCommonControls @ 0x180086DE4 (InitCommonControls.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18008D310 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180093BE0 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     DefSubclassProc @ 0x1800A347C (DefSubclassProc.c)
 *     CreateMRUListW @ 0x1800AE304 (CreateMRUListW.c)
 *     EnumMRUListW @ 0x1800AE354 (EnumMRUListW.c)
 *     FreeMRUList @ 0x1800AE7F4 (FreeMRUList.c)
 *     RemoveWindowSubclass @ 0x1800BF088 (RemoveWindowSubclass.c)
 *     SetWindowSubclass @ 0x1800C4EF0 (SetWindowSubclass.c)
 *     GetWindowSubclass @ 0x1800D23C8 (GetWindowSubclass.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800D5C2C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F2440 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F2740 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     InitCommonControlsEx @ 0x1800FF28C (InitCommonControlsEx.c)
 *     AddMRUStringW @ 0x18052FDD4 (AddMRUStringW.c)
 *     CreateCheckBoxImagelist @ 0x18052FE30 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x18052FEA8 (CreateMappedBitmap.c)
 *     CreatePropertySheetPageW @ 0x18052FF28 (CreatePropertySheetPageW.c)
 *     CreateSmallerIcon @ 0x18052FFC8 (CreateSmallerIcon.c)
 *     DelMRUString @ 0x180530044 (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x1805300A0 (DestroyPropertySheetPage.c)
 *     DestroyPropsheetPageArray @ 0x1805300F0 (DestroyPropsheetPageArray.c)
 *     FindMRUStringW @ 0x180530224 (FindMRUStringW.c)
 *     ImageList_Add @ 0x180530290 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x180530300 (ImageList_AddMasked.c)
 *     ImageList_Draw @ 0x180530370 (ImageList_Draw.c)
 *     ImageList_DrawEx @ 0x1805303F8 (ImageList_DrawEx.c)
 *     ImageList_GetIcon @ 0x1805304BC (ImageList_GetIcon.c)
 *     ImageList_GetIconSize @ 0x180530524 (ImageList_GetIconSize.c)
 *     ImageList_LoadImageW @ 0x180530590 (ImageList_LoadImageW.c)
 *     ImageList_SetBkColor @ 0x180530624 (ImageList_SetBkColor.c)
 *     LoadIconMetric @ 0x18053067C (LoadIconMetric.c)
 *     Markup_Create @ 0x1805306FC (Markup_Create.c)
 *     MirrorIcon @ 0x18053078C (MirrorIcon.c)
 *     PropertySheetW @ 0x1805307E4 (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x180530874 (SHFusionTaskDialogIndirect.c)
 *     SendNotify @ 0x18053094C (SendNotify.c)
 *     SetPathWordBreakProc @ 0x1805309C4 (SetPathWordBreakProc.c)
 *     TaskDialog @ 0x180530A14 (TaskDialog.c)
 *     TaskDialogIndirect @ 0x180530AC8 (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x18007E434 (DelayLoadCC.c)
 */

FARPROC __fastcall GetProcFromComCtl32(FARPROC *a1, const CHAR *a2)
{
  FARPROC v3; // rbx
  HMODULE v4; // rcx
  FARPROC result; // rax

  v3 = 0LL;
  v4 = g_hinstCC;
  if ( g_hinstCC || (result = (FARPROC)DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = GetProcAddress(v4, a2);
    v3 = result;
  }
  *a1 = v3;
  return result;
}
