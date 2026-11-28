/*
 * XREFs of _GetProcFromComCtl32 @ 0x1800C1B60
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180006CE0 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ImageList_GetImageCount @ 0x18000AA38 (ImageList_GetImageCount.c)
 *     ImageList_Destroy @ 0x180022444 (ImageList_Destroy.c)
 *     HIMAGELIST_QueryInterface @ 0x180022498 (HIMAGELIST_QueryInterface.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180034130 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180039850 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     DefSubclassProc @ 0x180048864 (DefSubclassProc.c)
 *     CreateMRUListW @ 0x180052CA4 (CreateMRUListW.c)
 *     EnumMRUListW @ 0x180052CF4 (EnumMRUListW.c)
 *     FreeMRUList @ 0x180053154 (FreeMRUList.c)
 *     InitCommonControls @ 0x18005CDB4 (InitCommonControls.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180062430 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180064D00 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     RemoveWindowSubclass @ 0x1800733B8 (RemoveWindowSubclass.c)
 *     SetWindowSubclass @ 0x180078580 (SetWindowSubclass.c)
 *     ImageList_Create @ 0x1800BFF78 (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x1800C01F4 (ImageList_ReplaceIcon.c)
 *     SHGetImageList @ 0x1800C0CF0 (SHGetImageList.c)
 *     ImageList_CoCreateInstance @ 0x1800C0F60 (ImageList_CoCreateInstance.c)
 *     LoadIconWithScaleDown @ 0x1800C2594 (LoadIconWithScaleDown.c)
 *     GetWindowSubclass @ 0x1800D2388 (GetWindowSubclass.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800D3D4C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F0560 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F0860 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     InitCommonControlsEx @ 0x1800FF5AC (InitCommonControlsEx.c)
 *     AddMRUStringW @ 0x18052F834 (AddMRUStringW.c)
 *     CreateCheckBoxImagelist @ 0x18052F890 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x18052F908 (CreateMappedBitmap.c)
 *     CreatePropertySheetPageW @ 0x18052F988 (CreatePropertySheetPageW.c)
 *     CreateSmallerIcon @ 0x18052FA28 (CreateSmallerIcon.c)
 *     DelMRUString @ 0x18052FAA4 (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x18052FB00 (DestroyPropertySheetPage.c)
 *     DestroyPropsheetPageArray @ 0x18052FB50 (DestroyPropsheetPageArray.c)
 *     FindMRUStringW @ 0x18052FC84 (FindMRUStringW.c)
 *     ImageList_Add @ 0x18052FCF0 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x18052FD60 (ImageList_AddMasked.c)
 *     ImageList_Draw @ 0x18052FDD0 (ImageList_Draw.c)
 *     ImageList_DrawEx @ 0x18052FE58 (ImageList_DrawEx.c)
 *     ImageList_GetIcon @ 0x18052FF1C (ImageList_GetIcon.c)
 *     ImageList_GetIconSize @ 0x18052FF84 (ImageList_GetIconSize.c)
 *     ImageList_LoadImageW @ 0x18052FFF0 (ImageList_LoadImageW.c)
 *     ImageList_SetBkColor @ 0x180530084 (ImageList_SetBkColor.c)
 *     LoadIconMetric @ 0x1805300DC (LoadIconMetric.c)
 *     Markup_Create @ 0x18053015C (Markup_Create.c)
 *     MirrorIcon @ 0x1805301EC (MirrorIcon.c)
 *     PropertySheetW @ 0x180530244 (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x1805302D4 (SHFusionTaskDialogIndirect.c)
 *     SendNotify @ 0x1805303AC (SendNotify.c)
 *     SetPathWordBreakProc @ 0x180530424 (SetPathWordBreakProc.c)
 *     TaskDialog @ 0x180530474 (TaskDialog.c)
 *     TaskDialogIndirect @ 0x180530528 (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x1800C1D24 (DelayLoadCC.c)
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
