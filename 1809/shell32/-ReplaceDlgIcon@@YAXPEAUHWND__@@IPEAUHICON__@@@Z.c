/*
 * XREFs of ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801AA5A0
 * Callers:
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B4574 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801B76F0 (-s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801B77F0 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180249DBC (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180249FF0 (-_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x18024A948 (-_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x18024AB40 (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18027D160 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18027D81C (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802EAC80 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18033DD44 (-_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x18033EDE4 (-_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18034B4B4 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803BA2FC (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180463670 (-_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180463A30 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x180464998 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x1804D07C8 (-_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804D0B64 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ReplaceDlgIcon(HWND a1, int a2, WPARAM a3)
{
  HICON v3; // rax

  v3 = (HICON)SendDlgItemMessageW(a1, a2, 0x170u, a3, 0LL);
  if ( v3 )
    DestroyIcon(v3);
}
