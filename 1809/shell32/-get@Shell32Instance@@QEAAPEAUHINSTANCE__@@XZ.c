/*
 * XREFs of ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801F0D20
 * Callers:
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800FEB9C (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     SHEnumErrorMessageBox @ 0x1801F4BC4 (SHEnumErrorMessageBox.c)
 *     SHSysErrorMessageBox @ 0x1801F5F28 (SHSysErrorMessageBox.c)
 *     ShowElevationPromptSuppressedError @ 0x1801F63DC (ShowElevationPromptSuppressedError.c)
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z @ 0x180204C80 (-_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z.c)
 *     ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180219490 (--0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x18023B08C (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18023B88C (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x18023BB50 (-_ExecModernErrorDialogThreadProc@@YAKPEAX@Z.c)
 *     ?get_Label@CModernErrorDialogCommand@@UEAAJPEAPEAG@Z @ 0x18023C1D0 (-get_Label@CModernErrorDialogCommand@@UEAAJPEAPEAG@Z.c)
 *     ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z @ 0x180282A1C (-_DeleteRecycleBinDirectory@@YAJPEBG0@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180317400 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1803199C0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x18031AEDC (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x18031AFDC (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x18037D620 (-_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z.c)
 *     ?_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037D7F8 (-_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037D8E0 (-_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037DA18 (-_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x18037DB8C (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x180431378 (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x180431530 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     ?_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z @ 0x18045DBBC (-_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

HINSTANCE __fastcall Shell32Instance::get(HINSTANCE *this)
{
  HINSTANCE result; // rax

  result = *this;
  if ( !*this )
  {
    result = LoadLibraryExW(L"shell32.dll", 0LL, 2u);
    *this = result;
  }
  return result;
}
