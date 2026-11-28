/*
 * XREFs of ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18048D6F0
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18003A0F0 (ILFindLastID.c)
 *     ILCombine @ 0x1800937F0 (ILCombine.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180487DB0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x180487E54 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x18048CEA0 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x18048DB30 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x18048E118 (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
 */

__int64 __fastcall CFolderItems::Item(struct CFolder **this, struct tagVARIANT *a2, struct FolderItem **a3)
{
  __int64 v6; // rdx
  int ParentFolder; // ebx
  __int16 v8; // ax
  __int64 v9; // rcx
  CFolder *v10; // rcx
  struct CFolder *v11; // rbp
  const struct _ITEMID_CHILD *v12; // rax
  struct CFolder *v13; // rcx
  const ITEMIDLIST *v14; // rbp
  const struct _ITEMID_CHILD *ID; // rax
  LPCITEMIDLIST *v16; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v17; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v18; // rbp
  struct CFolder *v19; // rcx
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  ParentFolder = CFolderItems::_SecurityCheck((CFolderItems *)this);
  if ( ParentFolder < 0 )
    return (unsigned int)ParentFolder;
  v8 = *(_WORD *)v6;
  if ( *(_WORD *)v6 == 16396 )
  {
    v9 = *(_QWORD *)(v6 + 8);
    v8 = 16396;
    if ( v9 )
    {
      *(_OWORD *)v6 = *(_OWORD *)v9;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v9 + 16);
      v8 = *(_WORD *)v6;
    }
  }
  switch ( v8 )
  {
    case 2:
      *(_DWORD *)(v6 + 8) = *(__int16 *)(v6 + 8);
LABEL_25:
      if ( !(unsigned int)CFolderItems::_EnsureItem(
                            (CFolderItems *)this,
                            *(_DWORD *)(v6 + 8),
                            (struct _ITEMID_CHILD **)&pidl) )
      {
        v19 = this[10];
        if ( v19 )
          ParentFolder = CFolderItem_Create(v19, (const struct _ITEMID_CHILD *)pidl, a3);
        else
          ParentFolder = -2147418113;
        goto LABEL_29;
      }
      goto LABEL_30;
    case 3:
      goto LABEL_25;
    case 8:
      v13 = this[10];
      if ( v13 )
      {
        ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, LPCITEMIDLIST *, _QWORD))(**((_QWORD **)v13 + 13) + 24LL))(
                         *((_QWORD *)v13 + 13),
                         0LL,
                         0LL,
                         *(_QWORD *)(v6 + 8),
                         0LL,
                         &pidl,
                         0LL);
        if ( ParentFolder >= 0 )
        {
          v14 = pidl;
          ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
          v16 = (LPCITEMIDLIST *)this[10];
          if ( ID == (const struct _ITEMID_CHILD *)v14 )
          {
            ParentFolder = CFolderItem_Create((struct CFolder *)v16, ID, a3);
          }
          else
          {
            v17 = (const struct _ITEMIDLIST_ABSOLUTE *)ILCombine(v16[16], v14);
            v18 = v17;
            if ( v17 )
            {
              CFolderItem_CreateFromIDList(*((HWND *)this[10] + 18), v17, a3);
              CoTaskMemFree(v18);
            }
            else
            {
              ParentFolder = -2147024882;
            }
          }
          CoTaskMemFree((LPVOID)pidl);
        }
        goto LABEL_29;
      }
LABEL_30:
      *a3 = 0LL;
      return 1;
  }
  if ( v8 != 10 )
    return 2147500033LL;
  v10 = this[10];
  if ( !v10 )
    goto LABEL_30;
  ParentFolder = CFolder::get_ParentFolder(v10, (struct Folder **)&pidl);
  if ( ParentFolder >= 0 )
  {
    v11 = (struct CFolder *)pidl;
    if ( pidl )
    {
      v12 = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this[10] + 16));
      ParentFolder = CFolderItem_Create(v11, v12, a3);
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
  }
LABEL_29:
  if ( ParentFolder )
    goto LABEL_30;
  return (unsigned int)ParentFolder;
}
