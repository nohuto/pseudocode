/*
 * XREFs of _GetProcFromComCtl32 @ 0x18008A188
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000ACE0 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ImageList_DrawEx @ 0x180015040 (ImageList_DrawEx.c)
 *     ImageList_Draw @ 0x180015104 (ImageList_Draw.c)
 *     ImageList_Destroy @ 0x180018098 (ImageList_Destroy.c)
 *     HIMAGELIST_QueryInterface @ 0x1800180EC (HIMAGELIST_QueryInterface.c)
 *     CreateSmallerIcon @ 0x18001E664 (CreateSmallerIcon.c)
 *     ImageList_CoCreateInstance @ 0x180053A70 (ImageList_CoCreateInstance.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180053CAC (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetImageList @ 0x180053E60 (SHGetImageList.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180056FF4 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     RemoveWindowSubclass @ 0x180097E78 (RemoveWindowSubclass.c)
 *     SetWindowSubclass @ 0x18009BD08 (SetWindowSubclass.c)
 *     InitCommonControls @ 0x18009DC68 (InitCommonControls.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18009FC30 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ImageList_ReplaceIcon @ 0x1800A34FC (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x1800A3EBC (ImageList_Create.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800AB870 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B1DE0 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ImageList_GetImageCount @ 0x1800B9708 (ImageList_GetImageCount.c)
 *     SendNotify @ 0x1800C74E0 (SendNotify.c)
 *     LoadIconWithScaleDown @ 0x1800CA760 (LoadIconWithScaleDown.c)
 *     CreateMRUListW @ 0x1800CB238 (CreateMRUListW.c)
 *     DefSubclassProc @ 0x1800CB71C (DefSubclassProc.c)
 *     FreeMRUList @ 0x1800CB780 (FreeMRUList.c)
 *     GetWindowSubclass @ 0x1800EDD80 (GetWindowSubclass.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800EF1BC (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800EF5F8 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F79D0 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F8360 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     EnumMRUListW @ 0x1800FE970 (EnumMRUListW.c)
 *     InitCommonControlsEx @ 0x180108FEC (InitCommonControlsEx.c)
 *     AddMRUStringW @ 0x18052DED4 (AddMRUStringW.c)
 *     CreateCheckBoxImagelist @ 0x18052DF30 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x18052DFA8 (CreateMappedBitmap.c)
 *     CreatePropertySheetPageW @ 0x18052E028 (CreatePropertySheetPageW.c)
 *     DelMRUString @ 0x18052E0C8 (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x18052E124 (DestroyPropertySheetPage.c)
 *     DestroyPropsheetPageArray @ 0x18052E174 (DestroyPropsheetPageArray.c)
 *     FindMRUStringW @ 0x18052E2A8 (FindMRUStringW.c)
 *     ImageList_Add @ 0x18052E314 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x18052E384 (ImageList_AddMasked.c)
 *     ImageList_GetIcon @ 0x18052E3F4 (ImageList_GetIcon.c)
 *     ImageList_GetIconSize @ 0x18052E45C (ImageList_GetIconSize.c)
 *     ImageList_LoadImageW @ 0x18052E4C8 (ImageList_LoadImageW.c)
 *     ImageList_SetBkColor @ 0x18052E55C (ImageList_SetBkColor.c)
 *     LoadIconMetric @ 0x18052E5B4 (LoadIconMetric.c)
 *     Markup_Create @ 0x18052E634 (Markup_Create.c)
 *     MirrorIcon @ 0x18052E6C4 (MirrorIcon.c)
 *     PropertySheetW @ 0x18052E71C (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x18052E7B0 (SHFusionTaskDialogIndirect.c)
 *     SetPathWordBreakProc @ 0x18052E888 (SetPathWordBreakProc.c)
 *     TaskDialog @ 0x18052E8D8 (TaskDialog.c)
 *     TaskDialogIndirect @ 0x18052E98C (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x18008A34C (DelayLoadCC.c)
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
