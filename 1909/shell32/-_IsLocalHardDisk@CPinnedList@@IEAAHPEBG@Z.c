/*
 * XREFs of ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x18001DD60
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18001D5F0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18001F370 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180378B6C (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 * Callees:
 *     _IsDecendantOfKnownFolders @ 0x18001E080 (_IsDecendantOfKnownFolders.c)
 */

__int64 __fastcall CPinnedList::_IsLocalHardDisk(CPinnedList *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  int DriveNumberW; // eax

  v3 = 1;
  DriveNumberW = PathGetDriveNumberW(a2);
  if ( DriveNumberW < 0 || DriveType(DriveNumberW) != 3 )
    return (unsigned int)IsDecendantOfKnownFolders(a2);
  return v3;
}
