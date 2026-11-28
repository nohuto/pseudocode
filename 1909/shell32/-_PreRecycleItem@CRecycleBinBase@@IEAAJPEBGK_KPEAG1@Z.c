/*
 * XREFs of ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x180472090
 * Callers:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x180471E5C (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x18047170C (-_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     ?_Initialize@RecycleDataV2@@QEAAJPEBG@Z @ 0x180471C94 (-_Initialize@RecycleDataV2@@QEAAJPEBG@Z.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x180472718 (-_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z.c)
 */

__int64 __fastcall CRecycleBinBase::_PreRecycleItem(
        PCWSTR *this,
        LPCWSTR lpszShortPath,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  int RecycleItemPath; // ebx
  unsigned int v8; // r8d
  void *v9; // rcx
  unsigned int v11; // [rsp+20h] [rbp-50h]
  _DWORD v12[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h]
  _FILETIME FileTime[2]; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h]
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-18h] BYREF

  v12[1] = 0;
  pv = 0LL;
  *(_OWORD *)&FileTime[0].dwLowDateTime = 0LL;
  v12[0] = 2;
  v13 = a4;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, FileTime);
  RecycleItemPath = RecycleDataV2::_Initialize((RecycleDataV2 *)v12, lpszShortPath);
  if ( RecycleItemPath >= 0 )
  {
    RecycleItemPath = CRecycleBinBase::_CreateRecycleItemPath(this, lpszShortPath, a5);
    if ( RecycleItemPath >= 0 )
      RecycleItemPath = CRecycleBinBase::_WriteRecycleData((CRecycleBinBase *)this, a5, v8, v12, v11);
  }
  v9 = pv;
  pv = 0LL;
  CoTaskMemFree(v9);
  return (unsigned int)RecycleItemPath;
}
