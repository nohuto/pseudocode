/*
 * XREFs of ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x1804E76A0
 * Callers:
 *     GetKnownFolderMatchForSQM @ 0x1804E7974 (GetKnownFolderMatchForSQM.c)
 * Callees:
 *     ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x18001EDD0 (-GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsSearchHome@@YAHPEAUIShellItem@@@Z @ 0x1801C5E2C (-IsSearchHome@@YAHPEAUIShellItem@@@Z.c)
 *     ?_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z @ 0x1804E7550 (-_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z.c)
 *     ?_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z @ 0x1804E75E8 (-_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall _GetSQMMatchFromScopeItem(struct IShellItem *a1)
{
  unsigned int KnownFolderMatchForSQMFromItem; // ebx
  struct IShellItem *v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)GetLibraryAncestor(a1, 1, (IUnknown **)&v4) < 0 )
  {
    if ( (unsigned int)IsSearchHome(a1) )
    {
      return 18;
    }
    else
    {
      KnownFolderMatchForSQMFromItem = _GetKnownFolderMatchForSQMFromItem(a1);
      if ( KnownFolderMatchForSQMFromItem == 9 )
        return (unsigned int)_GetFileFolderMatchForSQM((IUnknown *)a1);
    }
  }
  else
  {
    KnownFolderMatchForSQMFromItem = _GetKnownFolderMatchForSQMFromItem(v4);
    if ( KnownFolderMatchForSQMFromItem == 9 )
      KnownFolderMatchForSQMFromItem = 20;
    ((void (*)(void))v4->lpVtbl->Release)();
  }
  return KnownFolderMatchForSQMFromItem;
}
