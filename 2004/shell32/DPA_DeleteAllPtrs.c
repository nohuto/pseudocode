/*
 * XREFs of DPA_DeleteAllPtrs @ 0x180025120
 * Callers:
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180031BD4 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800A85E0 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x18031E8C0 (-SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x1803C4D40 (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 *     ?Clear@CPublishedMessage@@UEAAJXZ @ 0x18048F5C0 (-Clear@CPublishedMessage@@UEAAJXZ.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x18049A2E4 (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1804DAA40 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804DAED8 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18009993C (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

BOOL __stdcall DPA_DeleteAllPtrs(HDPA hdpa)
{
  void *v2; // rdx
  BOOL result; // eax

  if ( !hdpa )
    return 0;
  v2 = (void *)*((_QWORD *)hdpa + 1);
  if ( v2 )
  {
    if ( CCv6s_HeapFree(*((void **)hdpa + 2), v2) < 0 )
      return 0;
  }
  *((_QWORD *)hdpa + 1) = 0LL;
  result = 1;
  *((_DWORD *)hdpa + 6) = 0;
  *(_DWORD *)hdpa = 0;
  return result;
}
