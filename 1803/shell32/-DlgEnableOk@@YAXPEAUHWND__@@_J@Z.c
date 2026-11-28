/*
 * XREFs of ?DlgEnableOk@@YAXPEAUHWND__@@_J@Z @ 0x180212388
 * Callers:
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x180213068 (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180213790 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z @ 0x180213E28 (-_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z.c)
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180214140 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DlgEnableOk(HWND a1, __int64 a2)
{
  BOOL v2; // ebx
  HWND DlgItem; // rax

  v2 = a2 != 0;
  DlgItem = GetDlgItem(a1, 1);
  EnableWindow(DlgItem, v2);
}
