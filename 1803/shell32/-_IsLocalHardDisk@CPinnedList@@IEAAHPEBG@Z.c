/*
 * XREFs of ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x1803E301C
 * Callers:
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180310A6C (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180311490 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1803E3CE0 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 * Callees:
 *     _IsDecendantOfKnownFolders @ 0x1803E2F70 (_IsDecendantOfKnownFolders.c)
 */

__int64 __fastcall CPinnedList::_IsLocalHardDisk(CPinnedList *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  int DriveNumberW; // eax

  v3 = 1;
  DriveNumberW = PathGetDriveNumberW(a2);
  if ( DriveNumberW < 0 || DriveType(DriveNumberW) != 3 )
    return IsDecendantOfKnownFolders(a2);
  return v3;
}
