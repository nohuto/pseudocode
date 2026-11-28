/*
 * XREFs of ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x1800C9BA4
 * Callers:
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800C9B00 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009432C (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ILIsEqual @ 0x18009B140 (ILIsEqual.c)
 *     ?InitCollapsingClient@CCollapsingClient@@QEAAJPEAVCChangeNotify@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800C9CC4 (-InitCollapsingClient@CCollapsingClient@@QEAAJPEAVCChangeNotify@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

__int64 __fastcall CAnyAlias::InitSpecial(__int64 a1, struct CChangeNotify *a2, int a3, int a4, int a5)
{
  int DataAndFlags; // ebx
  __int64 v9; // r8
  LPCITEMIDLIST pidl2; // [rsp+20h] [rbp-298h] BYREF
  struct _WIN32_FIND_DATAW v12; // [rsp+30h] [rbp-288h] BYREF

  *(_DWORD *)(a1 + 120) = a4;
  *(_DWORD *)(a1 + 116) = a3;
  *(_DWORD *)(a1 + 112) = 1;
  *(_DWORD *)(a1 + 104) = a5;
  DataAndFlags = SHGetSpecialFolderLocation(0LL, a4 | 0x4000, (LPITEMIDLIST *)(a1 + 88));
  if ( DataAndFlags >= 0 )
  {
    memset_0(&v12.ftCreationTime, 0, 0x24CuLL);
    v12.dwFileAttributes = 16;
    SHGetSpecialFolderPathW(0LL, v12.cFileName, a3 | 0x4000, 0);
    DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v12.cFileName, &v12, v9, (LPITEMIDLIST *)&pidl2);
    if ( DataAndFlags >= 0 )
    {
      if ( ILIsEqual(*(LPCITEMIDLIST *)(a1 + 88), pidl2) )
        DataAndFlags = -2147467259;
      else
        DataAndFlags = CCollapsingClient::InitCollapsingClient(
                         (CCollapsingClient *)a1,
                         a2,
                         (const struct _ITEMIDLIST_ABSOLUTE *)pidl2,
                         1);
      CoTaskMemFree((LPVOID)pidl2);
    }
  }
  return (unsigned int)DataAndFlags;
}
