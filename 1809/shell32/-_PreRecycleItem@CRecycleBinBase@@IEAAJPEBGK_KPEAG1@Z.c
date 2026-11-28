/*
 * XREFs of ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x1804706C4
 * Callers:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x180470490 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x18046FD40 (-_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     ?_Initialize@RecycleDataV2@@QEAAJPEBG@Z @ 0x1804702C8 (-_Initialize@RecycleDataV2@@QEAAJPEBG@Z.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x180470CC4 (-_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z.c)
 */

__int64 __fastcall CRecycleBinBase::_PreRecycleItem(
        PCWSTR *this,
        LPCWSTR lpszShortPath,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  int RecycleItemPath; // ebx
  unsigned int v9; // r8d
  void *v10; // rcx
  unsigned int v12; // [rsp+20h] [rbp-68h]
  int v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h]
  _FILETIME FileTime; // [rsp+40h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-38h]
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-30h] BYREF

  memset_0(&v13, 0, 0x28uLL);
  v13 = 2;
  v14 = a4;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, &FileTime);
  RecycleItemPath = RecycleDataV2::_Initialize((RecycleDataV2 *)&v13, lpszShortPath);
  if ( RecycleItemPath >= 0 )
  {
    RecycleItemPath = CRecycleBinBase::_CreateRecycleItemPath(this, lpszShortPath, a5);
    if ( RecycleItemPath >= 0 )
      RecycleItemPath = CRecycleBinBase::_WriteRecycleData((CRecycleBinBase *)this, a5, v9, &v13, v12);
  }
  v10 = pv;
  pv = 0LL;
  CoTaskMemFree(v10);
  return (unsigned int)RecycleItemPath;
}
