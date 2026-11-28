/*
 * XREFs of ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x18047507C
 * Callers:
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1803873D8 (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x1800EF021 (CoCreateInstance_0.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     LocalFree_0 @ 0x1800F03B0 (LocalFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z @ 0x180474E58 (-CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z.c)
 */

__int64 __fastcall SetLastVisitedFolder(const wchar_t *pszRegKey, const wchar_t *pszModuleName, IShellItem *psiDir)
{
  int IsTemporaryW; // ebx
  int Instance_0; // ebx
  __int64 v9; // rax
  IMruDataList *pmpl; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int8 *pData; // [rsp+48h] [rbp-18h] BYREF
  _ITEMIDLIST_ABSOLUTE *pidlDir; // [rsp+50h] [rbp-10h] BYREF
  LPVOID iIndex; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int cbData; // [rsp+A8h] [rbp+48h] BYREF

  if ( psiDir->GetDisplayName(psiDir, SIGDN_FILESYSPATH, (wchar_t **)&iIndex) >= 0 )
  {
    IsTemporaryW = PathIsTemporaryW(iIndex);
    CoTaskMemFree_0(iIndex);
    if ( IsTemporaryW )
      return 2147500037LL;
  }
  Instance_0 = SHGetIDListFromObject(psiDir, &pidlDir);
  if ( Instance_0 >= 0 )
  {
    Instance_0 = CoCreateInstance_0(
                   &CLSID_MruLongList,
                   0LL,
                   3u,
                   &GUID_d2c22919_91f5_4284_8807_58a2d64e561c,
                   (LPVOID *)&pmpl);
    if ( Instance_0 >= 0 )
    {
      Instance_0 = pmpl->InitData(pmpl, 25u, 1, (HKEY__ *)-2147483647LL, pszRegKey, 0LL);
      if ( Instance_0 >= 0 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( pszModuleName[v9] );
        if ( pmpl->FindData(pmpl, (const unsigned __int8 *)pszModuleName, 2 * v9 + 2, (int *)&iIndex) >= 0 )
          Instance_0 = pmpl->Delete(pmpl, (int)iIndex);
        if ( Instance_0 >= 0 )
        {
          Instance_0 = CreateLastVisitedItem(pszModuleName, pidlDir, &cbData, &pData);
          if ( Instance_0 >= 0 )
          {
            Instance_0 = pmpl->AddData(pmpl, pData, cbData, 0LL);
            LocalFree_0(pData);
          }
        }
      }
      pmpl->Release(pmpl);
    }
    ILFree(pidlDir);
  }
  return (unsigned int)Instance_0;
}
