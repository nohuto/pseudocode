/*
 * XREFs of ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x180473028
 * Callers:
 *     GetKnownFolderMatchForSQM @ 0x1804732DC (GetKnownFolderMatchForSQM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x18017E3F4 (-GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z.c)
 *     ?IsSearchHome@@YAHPEAUIShellItem@@@Z @ 0x1801813D0 (-IsSearchHome@@YAHPEAUIShellItem@@@Z.c)
 *     ?_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z @ 0x180472EF4 (-_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z.c)
 *     ?_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z @ 0x180472F7C (-_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z.c)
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
