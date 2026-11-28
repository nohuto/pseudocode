/*
 * XREFs of ?SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z @ 0x1804FDFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x1800EEA60 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180504F0C (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x180505108 (-CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z.c)
 */

__int64 __fastcall CShellFolderView::SelectedItems(CShellFolderView *this, struct FolderItems **a2)
{
  int Folder; // edi

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  Folder = CShellFolderView::_GetFolder(this);
  if ( Folder >= 0 )
  {
    Folder = CFolderItems_Create(*((struct CFolder **)this + 14), 1, a2);
    if ( Folder >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a2, *((IUnknown **)this + 6));
      if ( *((_DWORD *)this + 8) )
        return (unsigned int)MakeSafeForScripting((struct IUnknown **)a2);
    }
  }
  return (unsigned int)Folder;
}
