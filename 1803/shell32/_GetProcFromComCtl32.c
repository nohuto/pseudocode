/*
 * XREFs of _GetProcFromComCtl32 @ 0x1800A6F54
 * Callers:
 *     ImageList_Destroy @ 0x18002348C (ImageList_Destroy.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x18005FB94 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     SHGetImageList @ 0x18005FCF0 (SHGetImageList.c)
 *     ImageList_CoCreateInstance @ 0x18006104C (ImageList_CoCreateInstance.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180080ED8 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180081840 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     DefSubclassProc @ 0x180081FD4 (DefSubclassProc.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800938C0 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A33D0 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ImageList_GetImageCount @ 0x1800A5E34 (ImageList_GetImageCount.c)
 *     SetWindowSubclass @ 0x1800A5FA8 (SetWindowSubclass.c)
 *     InitCommonControls @ 0x1800A63F0 (InitCommonControls.c)
 *     ImageList_Create @ 0x1800A6DEC (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x1800A6E68 (ImageList_ReplaceIcon.c)
 *     LoadIconWithScaleDown @ 0x1800A6ED0 (LoadIconWithScaleDown.c)
 *     RemoveWindowSubclass @ 0x1800A7280 (RemoveWindowSubclass.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC6A0 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800CC9D0 (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800CCA54 (-_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800CD89C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800CEAD4 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     GetWindowSubclass @ 0x1800CFD78 (GetWindowSubclass.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800D3D00 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     FreeMRUList @ 0x1800D6CF0 (FreeMRUList.c)
 *     EnumMRUListW @ 0x1800D6E90 (EnumMRUListW.c)
 *     CreateMRUListW @ 0x1800D6F04 (CreateMRUListW.c)
 *     InitCommonControlsEx @ 0x1800DDDD4 (InitCommonControlsEx.c)
 *     AddMRUStringW @ 0x1804B401C (AddMRUStringW.c)
 *     CreateCheckBoxImagelist @ 0x1804B4074 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x1804B40E4 (CreateMappedBitmap.c)
 *     CreatePropertySheetPageW @ 0x1804B415C (CreatePropertySheetPageW.c)
 *     CreateSmallerIcon @ 0x1804B41F0 (CreateSmallerIcon.c)
 *     DelMRUString @ 0x1804B4268 (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x1804B42BC (DestroyPropertySheetPage.c)
 *     DestroyPropsheetPageArray @ 0x1804B4308 (DestroyPropsheetPageArray.c)
 *     FindMRUStringW @ 0x1804B4420 (FindMRUStringW.c)
 *     HIMAGELIST_QueryInterface @ 0x1804B4488 (HIMAGELIST_QueryInterface.c)
 *     ImageList_Add @ 0x1804B44F4 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x1804B455C (ImageList_AddMasked.c)
 *     ImageList_Draw @ 0x1804B45C4 (ImageList_Draw.c)
 *     ImageList_DrawEx @ 0x1804B4648 (ImageList_DrawEx.c)
 *     ImageList_GetIcon @ 0x1804B4704 (ImageList_GetIcon.c)
 *     ImageList_GetIconSize @ 0x1804B4768 (ImageList_GetIconSize.c)
 *     ImageList_LoadImageW @ 0x1804B47CC (ImageList_LoadImageW.c)
 *     ImageList_SetBkColor @ 0x1804B485C (ImageList_SetBkColor.c)
 *     LoadIconMetric @ 0x1804B48B0 (LoadIconMetric.c)
 *     Markup_Create @ 0x1804B492C (Markup_Create.c)
 *     MirrorIcon @ 0x1804B49B8 (MirrorIcon.c)
 *     PropertySheetW @ 0x1804B4A0C (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x1804B4A8C (SHFusionTaskDialogIndirect.c)
 *     SendNotify @ 0x1804B4B4C (SendNotify.c)
 *     SetPathWordBreakProc @ 0x1804B4BC0 (SetPathWordBreakProc.c)
 *     TaskDialog @ 0x1804B4C08 (TaskDialog.c)
 *     TaskDialogIndirect @ 0x1804B4CB4 (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x1800A70E4 (DelayLoadCC.c)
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
