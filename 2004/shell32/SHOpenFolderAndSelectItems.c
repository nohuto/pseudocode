/*
 * XREFs of SHOpenFolderAndSelectItems @ 0x18022D400
 * Callers:
 *     SHOpenFolderAndSelectItems @ 0x18022D400 (SHOpenFolderAndSelectItems.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180324B04 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 *     ?OpenContainingFolder@CResultsFolderViewCB@@QEAAJXZ @ 0x1803C3A9C (-OpenContainingFolder@CResultsFolderViewCB@@QEAAJXZ.c)
 *     ?SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z @ 0x18048BE30 (-SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z.c)
 * Callees:
 *     ILFindLastID @ 0x180067380 (ILFindLastID.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILRemoveLastID @ 0x1800BDF20 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f07d1bf709dcacf93529e0698a9ce410___ @ 0x18011E934 (Windows--Internal--ComTaskPool--RunSynchronousTaskOnMTA__lambda_f07d1bf709dcacf93529e0698a9ce410.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18011FA70 (-IsPPIEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SHOpenOrGetFolderView@@YAJHPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18022B60C (-SHOpenOrGetFolderView@@YAJHPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHOpenFolderAndSelectItems @ 0x18022D400 (SHOpenFolderAndSelectItems.c)
 */

HRESULT __stdcall SHOpenFolderAndSelectItems(LPCITEMIDLIST pidlFolder, UINT cidl, LPCITEMIDLIST *apidl, DWORD dwFlags)
{
  __int64 v4; // rsi
  HRESULT FolderView; // edi
  ITEMIDLIST *v7; // rbx
  const struct _GUID *v8; // r8
  unsigned int v9; // r14d
  LPITEMIDLIST v10; // rdi
  __int64 (__fastcall *v11)(LPITEMIDLIST, LPITEMIDLIST, _QWORD); // rbx
  LPITEMIDLIST ID; // rax
  HRESULT v13; // eax
  _QWORD v15[3]; // [rsp+20h] [rbp-48h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-30h] BYREF
  LPCITEMIDLIST v17; // [rsp+40h] [rbp-28h] BYREF
  LPCITEMIDLIST *v18; // [rsp+48h] [rbp-20h] BYREF
  UINT v19; // [rsp+A8h] [rbp+40h] BYREF

  v19 = cidl;
  v4 = 0LL;
  v17 = pidlFolder;
  v18 = apidl;
  if ( cidl )
  {
    if ( IsPPIEdition() )
    {
      v15[0] = &v17;
      v15[1] = &v19;
      v15[2] = &v18;
      return Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f07d1bf709dcacf93529e0698a9ce410___((__int64)v15);
    }
    else
    {
      FolderView = SHOpenOrGetFolderView(
                     (dwFlags & 2) != 0 ? 8 : 1,
                     (const struct _ITEMIDLIST_ABSOLUTE *)v17,
                     v8,
                     (void **)&pidl);
      if ( FolderView >= 0 )
      {
        v9 = 29;
        if ( (dwFlags & 1) != 0 && v19 == 1 )
          v9 = 31;
        if ( v19 )
        {
          do
          {
            v10 = pidl;
            v11 = *(__int64 (__fastcall **)(LPITEMIDLIST, LPITEMIDLIST, _QWORD))(*(_QWORD *)&pidl->mkid.cb + 112LL);
            ID = ILFindLastID(v18[v4]);
            v13 = v11(v10, ID, v9);
            v4 = (unsigned int)(v4 + 1);
            v9 = 1;
            FolderView = v13;
          }
          while ( (unsigned int)v4 < v19 );
        }
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
      }
    }
  }
  else
  {
    FolderView = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidlFolder, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( FolderView >= 0 )
    {
      v7 = pidl;
      ILRemoveLastID(pidl);
      pidl = ILFindLastID(v17);
      FolderView = SHOpenFolderAndSelectItems(v7, 1u, (LPCITEMIDLIST *)&pidl, dwFlags);
      CoTaskMemFree(v7);
    }
  }
  return FolderView;
}
