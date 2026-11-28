/*
 * XREFs of CDefFolderMenu_Create2 @ 0x180232380
 * Callers:
 *     sub_18005F9A0 @ 0x18005F9A0 (sub_18005F9A0.c)
 *     SHELL32_CDefFolderMenu_Create2 @ 0x1802A9AA0 (SHELL32_CDefFolderMenu_Create2.c)
 *     sub_180458920 @ 0x180458920 (sub_180458920.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180232468 @ 0x180232468 (sub_180232468.c)
 */

HRESULT __stdcall CDefFolderMenu_Create2(
        LPCITEMIDLIST pidlFolder,
        HWND hwnd,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IShellFolder *psf,
        LPFNDFMCALLBACK pfn,
        UINT nKeys,
        const HKEY *ahkeys,
        IContextMenu **ppcm)
{
  int v9; // r14d
  int v10; // edi
  int v12; // ebp
  _DWORD *v13; // rax
  __int64 v14; // rbx
  HRESULT v15; // edi

  v9 = (int)pidlFolder;
  v10 = (int)apidl;
  v12 = (int)hwnd;
  v13 = sub_180040F50(0x18uLL);
  v14 = (__int64)v13;
  if ( v13 )
  {
    v13[2] = 1;
    *(_QWORD *)v13 = &off_1805B37B8;
    *((_QWORD *)v13 + 2) = pfn;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v15 = sub_180232468(v9, v12, cidl, v10, (__int64)psf, v14, nKeys, (__int64)ahkeys, (void **)ppcm);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    *ppcm = 0LL;
    return -2147024882;
  }
  return v15;
}
