/*
 * XREFs of ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801669B0
 * Callers:
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180170748 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801739C0 (-s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180173AA0 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180201774 (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180201970 (-_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x1802021B8 (-_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180202394 (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180234770 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180234DB4 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18028FC30 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802DE464 (-_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x1802DF3AC (-_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1802EAA08 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180353338 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803F5050 (-_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803F5350 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x1803F6090 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x18045CD9C (-_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045D100 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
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
