/*
 * XREFs of ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x18025EE70
 * Callers:
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x18025FF40 (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x180260924 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z @ 0x180260E8C (-_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z.c)
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802611F4 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180261E50 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x1802625B4 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x180262E10 (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BFSFCallback(struct BFSF *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_QWORD *)a1 + 6) )
    return (*((__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))a1 + 6))(
             *((_QWORD *)a1 + 8),
             a2,
             a3,
             *((_QWORD *)a1 + 7));
  return result;
}
