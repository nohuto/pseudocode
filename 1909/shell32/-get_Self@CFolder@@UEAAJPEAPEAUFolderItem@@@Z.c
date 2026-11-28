/*
 * XREFs of ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180504640
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x1800A1740 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1804FEDEC (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z @ 0x1805043E4 (-_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18050496C (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolder::get_Self(CFolder *this, struct FolderItem **a2)
{
  int SafeForScripting; // edi
  _WORD *v5; // rax
  const struct _ITEMID_CHILD *ID; // rax
  struct Folder *v8; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v5 = (_WORD *)*((_QWORD *)this + 16);
    if ( v5 && *v5 )
    {
      SafeForScripting = CFolder::_ParentFolder(this, &v8);
      if ( SafeForScripting < 0 )
      {
        *a2 = 0LL;
        return (unsigned int)SafeForScripting;
      }
    }
    else
    {
      v8 = (struct Folder *)this;
      (*(void (__fastcall **)(CFolder *))(*(_QWORD *)this + 8LL))(this);
    }
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this + 16));
    SafeForScripting = CFolderItem_Create((struct CFolder *)v8, ID, a2);
    if ( SafeForScripting >= 0 && *((_DWORD *)this + 6) )
      SafeForScripting = MakeSafeForScripting((struct IUnknown **)a2);
    ((void (__fastcall *)(struct Folder *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)SafeForScripting;
}
