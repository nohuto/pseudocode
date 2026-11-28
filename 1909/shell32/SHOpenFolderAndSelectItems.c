/*
 * XREFs of SHOpenFolderAndSelectItems @ 0x1802884B0
 * Callers:
 *     SHOpenFolderAndSelectItems @ 0x1802884B0 (SHOpenFolderAndSelectItems.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x1802F2874 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 *     ?OpenContainingFolder@CResultsFolderViewCB@@QEAAJXZ @ 0x18038F8EC (-OpenContainingFolder@CResultsFolderViewCB@@QEAAJXZ.c)
 *     ?SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z @ 0x180464928 (-SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILRemoveLastID @ 0x180095180 (ILRemoveLastID.c)
 *     ILFindLastID @ 0x1800A1740 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SHOpenOrGetFolderView@@YAJHPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802881F4 (-SHOpenOrGetFolderView@@YAJHPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHOpenFolderAndSelectItems @ 0x1802884B0 (SHOpenFolderAndSelectItems.c)
 */

HRESULT __stdcall SHOpenFolderAndSelectItems(LPCITEMIDLIST pidlFolder, UINT cidl, LPCITEMIDLIST *apidl, DWORD dwFlags)
{
  __int64 v4; // rbx
  LPCITEMIDLIST *v6; // r14
  HRESULT FolderView; // edi
  ITEMIDLIST *v9; // rbx
  unsigned int v10; // esi
  __int64 v11; // rbp
  LPITEMIDLIST v12; // rdi
  __int64 v13; // rbx
  LPITEMIDLIST ID; // rax
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-38h] BYREF

  v4 = cidl;
  v6 = apidl;
  if ( cidl )
  {
    FolderView = SHOpenOrGetFolderView(
                   (dwFlags & 2) != 0 ? 8 : 1,
                   (const struct _ITEMIDLIST_ABSOLUTE *)pidlFolder,
                   (const struct _GUID *)apidl,
                   (void **)&pidl);
    if ( FolderView >= 0 )
    {
      v10 = 29;
      if ( (dwFlags & 1) != 0 && (_DWORD)v4 == 1 )
        v10 = 31;
      if ( (_DWORD)v4 )
      {
        v11 = v4;
        do
        {
          v12 = pidl;
          v13 = *(_QWORD *)&pidl->mkid.cb;
          ID = ILFindLastID(*v6++);
          FolderView = (*(__int64 (__fastcall **)(LPITEMIDLIST, LPITEMIDLIST, _QWORD))(v13 + 112))(v12, ID, v10);
          v10 = 1;
          --v11;
        }
        while ( v11 );
      }
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
  }
  else
  {
    FolderView = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidlFolder, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( FolderView >= 0 )
    {
      v9 = pidl;
      ILRemoveLastID(pidl);
      pidl = ILFindLastID(pidlFolder);
      FolderView = SHOpenFolderAndSelectItems(v9, 1u, (LPCITEMIDLIST *)&pidl, dwFlags);
      CoTaskMemFree(v9);
    }
  }
  return FolderView;
}
