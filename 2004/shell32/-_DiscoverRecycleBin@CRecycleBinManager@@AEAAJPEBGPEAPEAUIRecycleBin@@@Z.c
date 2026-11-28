/*
 * XREFs of ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800C7D00
 * Callers:
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x1800C7C80 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 *     ?GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x1803A2860 (-GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803A29A0 (-GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1803A2D40 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1803A2F70 (-RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1803A3250 (-WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180084258 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800C7AF0 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800C7BE8 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800C7E58 (-_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x1800C7F60 (-_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1803A34A4 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 */

__int64 __fastcall CRecycleBinManager::_DiscoverRecycleBin(LPCWSTR *this, WCHAR *a2, struct IRecycleBin **a3)
{
  int RecycleBinByLocation; // ebx
  PWSTR v7; // rax
  __int64 *v9; // r9
  unsigned int v10; // [rsp+30h] [rbp-258h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-250h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  RecycleBinByLocation = -2147024809;
  if ( !a2 )
    return (unsigned int)RecycleBinByLocation;
  if ( !*a2 )
    return (unsigned int)RecycleBinByLocation;
  RecycleBinByLocation = -2147467259;
  v7 = StrStrIW(a2, L"\\$RECYCLE.BIN\\");
  if ( v7 )
  {
    RecycleBinByLocation = StringCchCopyNW((char *)pszPath, 260LL, (char *)a2, v7 - a2 + 1);
    if ( RecycleBinByLocation >= 0 )
    {
      RecycleBinByLocation = CRecycleBinManager::_FindRecycleBinByLocation((CRecycleBinManager *)this, pszPath, a3, v9);
      if ( RecycleBinByLocation >= 0 )
        return (unsigned int)RecycleBinByLocation;
    }
  }
  if ( !this[6] )
    goto LABEL_8;
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)a2) >= 0 )
  {
    PathRemoveFileSpecW(pszPath);
    if ( StrCmpCW(pszPath, this[6]) )
      RecycleBinByLocation = -2147467259;
    else
      RecycleBinByLocation = CRecycleBinManager::_FindRecycleBin(this, *((unsigned int *)this + 14), this[5], a3);
LABEL_8:
    if ( RecycleBinByLocation >= 0 )
      return (unsigned int)RecycleBinByLocation;
  }
  RecycleBinByLocation = GetRecreatableRecycleBinLocation(
                           a2,
                           0,
                           (enum tagRECYCLEBIN_TYPE *)&v10,
                           (unsigned __int16 **)&pv);
  if ( RecycleBinByLocation >= 0 )
  {
    RecycleBinByLocation = CRecycleBinManager::_AddRecycleBin((CRecycleBinManager *)this, v10, (__int64)pv, a3);
    if ( RecycleBinByLocation >= 0 )
      CRecycleBinManager::_CacheRecentQueryDetails(this, a2, pv, v10);
    CoTaskMemFree(pv);
  }
  return (unsigned int)RecycleBinByLocation;
}
