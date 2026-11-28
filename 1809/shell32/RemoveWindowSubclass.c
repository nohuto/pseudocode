/*
 * XREFs of RemoveWindowSubclass @ 0x180097E78
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x180097CF0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800EE65C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800F1184 (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800F2288 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F79D0 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F8360 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18019E720 (-s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1801B7400 (-_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x1801E08E0 (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x180280270 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SHLimitInputEndSubclass @ 0x1802806A0 (SHLimitInputEndSubclass.c)
 *     ?_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802BAB64 (-_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802BAC7C (-_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802BAE10 (-_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x1802BAF64 (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x1802F7E90 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ @ 0x1803006F8 (-_ReleaseListviewData@CSummaryPage@@AEAAXXZ.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18034C6CC (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x180370A60 (-s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18038ADE4 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x180453970 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804548FC (-_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180515E54 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180525D70 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall RemoveWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass)
{
  __int64 (__fastcall *v3)(HWND, SUBCLASSPROC, UINT_PTR); // rax

  v3 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR))qword_180678948;
  if ( qword_180678948 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180678948, (const CHAR *)0x19C);
    v3 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR))qword_180678948;
  }
  if ( v3 )
    LODWORD(v3) = v3(hWnd, pfnSubclass, uIdSubclass);
  return (int)v3;
}
