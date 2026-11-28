/*
 * XREFs of DPA_DeleteAllPtrs @ 0x1804B3900
 * Callers:
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x18006A590 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180099030 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x18028C410 (-SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x18032E5EC (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 *     ?Clear@CPublishedMessage@@UEAAJXZ @ 0x1803F7980 (-Clear@CPublishedMessage@@UEAAJXZ.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x18040199C (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x18043ECE8 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x18043F148 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180057840 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

BOOL __stdcall DPA_DeleteAllPtrs(HDPA hdpa)
{
  BOOL result; // eax
  void *v3; // rdx

  if ( !hdpa )
    return 0;
  v3 = (void *)*((_QWORD *)hdpa + 1);
  if ( v3 )
  {
    if ( (int)CCv6s_HeapFree(*((void **)hdpa + 2), v3) < 0 )
      return 0;
  }
  *((_QWORD *)hdpa + 1) = 0LL;
  result = 1;
  *((_DWORD *)hdpa + 6) = 0;
  *(_DWORD *)hdpa = 0;
  return result;
}
