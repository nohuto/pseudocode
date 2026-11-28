/*
 * XREFs of ?Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z @ 0x180503A80
 * Callers:
 *     <none>
 * Callees:
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18050496C (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x180504B68 (-CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z.c)
 */

__int64 __fastcall CFolder::Items(IUnknown **this, struct FolderItems **a2)
{
  int v4; // ebx

  *a2 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v4 = CFolderItems_Create((struct CFolder *)this, 0, a2);
    if ( v4 >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a2, this[11]);
      if ( *((_DWORD *)this + 6) )
        return (unsigned int)MakeSafeForScripting((struct IUnknown **)a2);
    }
  }
  return (unsigned int)v4;
}
