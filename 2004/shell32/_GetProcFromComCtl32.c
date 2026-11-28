/*
 * XREFs of _GetProcFromComCtl32 @ 0x1800CAAC8
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180013190 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ImageList_Destroy @ 0x18001AAE0 (ImageList_Destroy.c)
 *     HIMAGELIST_QueryInterface @ 0x18001AB34 (HIMAGELIST_QueryInterface.c)
 *     ImageList_GetImageCount @ 0x18001AC78 (ImageList_GetImageCount.c)
 *     ImageList_CoCreateInstance @ 0x18004D070 (ImageList_CoCreateInstance.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x18004D8BC (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18004DC1C (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetImageList @ 0x18004DDD0 (SHGetImageList.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007DCF0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180080D30 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180096180 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A24C0 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     DefSubclassProc @ 0x1800BA7D8 (DefSubclassProc.c)
 *     InitCommonControls @ 0x1800C8D9C (InitCommonControls.c)
 *     RemoveWindowSubclass @ 0x1800C8F68 (RemoveWindowSubclass.c)
 *     CreateMRUListW @ 0x1800C982C (CreateMRUListW.c)
 *     FreeMRUList @ 0x1800C9880 (FreeMRUList.c)
 *     LoadIconWithScaleDown @ 0x1800C98CC (LoadIconWithScaleDown.c)
 *     SetWindowSubclass @ 0x1800C9E54 (SetWindowSubclass.c)
 *     ImageList_Create @ 0x1800CA7CC (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x1800CAA58 (ImageList_ReplaceIcon.c)
 *     GetWindowSubclass @ 0x1800E8F8C (GetWindowSubclass.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800EB63C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800EBA78 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800FE840 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800FE940 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     EnumMRUListW @ 0x180102438 (EnumMRUListW.c)
 *     InitCommonControlsEx @ 0x18010BAAC (InitCommonControlsEx.c)
 *     AddMRUStringW @ 0x180559CC8 (AddMRUStringW.c)
 *     CreateCheckBoxImagelist @ 0x180559D28 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x180559DA0 (CreateMappedBitmap.c)
 *     CreatePropertySheetPageW @ 0x180559E20 (CreatePropertySheetPageW.c)
 *     CreateSmallerIcon @ 0x180559EC0 (CreateSmallerIcon.c)
 *     DelMRUString @ 0x180559F40 (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x180559F9C (DestroyPropertySheetPage.c)
 *     DestroyPropsheetPageArray @ 0x180559FF0 (DestroyPropsheetPageArray.c)
 *     FindMRUStringW @ 0x18055A128 (FindMRUStringW.c)
 *     ImageList_Add @ 0x18055A198 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x18055A208 (ImageList_AddMasked.c)
 *     ImageList_Draw @ 0x18055A278 (ImageList_Draw.c)
 *     ImageList_DrawEx @ 0x18055A300 (ImageList_DrawEx.c)
 *     ImageList_GetIcon @ 0x18055A3C4 (ImageList_GetIcon.c)
 *     ImageList_GetIconSize @ 0x18055A42C (ImageList_GetIconSize.c)
 *     ImageList_LoadImageW @ 0x18055A498 (ImageList_LoadImageW.c)
 *     ImageList_SetBkColor @ 0x18055A530 (ImageList_SetBkColor.c)
 *     LoadIconMetric @ 0x18055A588 (LoadIconMetric.c)
 *     Markup_Create @ 0x18055A60C (Markup_Create.c)
 *     MirrorIcon @ 0x18055A6A0 (MirrorIcon.c)
 *     PropertySheetW @ 0x18055A6F8 (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x18055A788 (SHFusionTaskDialogIndirect.c)
 *     SendNotify @ 0x18055A860 (SendNotify.c)
 *     SetPathWordBreakProc @ 0x18055A8D8 (SetPathWordBreakProc.c)
 *     TaskDialog @ 0x18055A928 (TaskDialog.c)
 *     TaskDialogIndirect @ 0x18055A9DC (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x1800CAC8C (DelayLoadCC.c)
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
