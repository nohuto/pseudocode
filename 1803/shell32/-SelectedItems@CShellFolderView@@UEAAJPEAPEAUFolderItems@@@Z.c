/*
 * XREFs of ?SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z @ 0x180486AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x1800D4918 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18048D1F8 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x18048D3CC (-CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z.c)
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
