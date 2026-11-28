/*
 * XREFs of ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180052070
 * Callers:
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1800515E0 (-WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z.c)
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x180051FF0 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 *     ?GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x18036A020 (-GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18036A170 (-GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x18036A500 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18036A730 (-RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180051F54 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x180052210 (-_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x180052314 (-_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z.c)
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800523E0 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180052578 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x18036AB70 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 */

int __fastcall CRecycleBinManager::_DiscoverRecycleBin(
        LPCWSTR *this,
        const unsigned __int16 *a2,
        struct IRecycleBin **a3)
{
  int RecycleBin; // edi
  PWSTR v7; // rax
  __int64 v8; // rbx
  WCHAR *v9; // rax
  int v10; // r8d
  WCHAR v11; // cx
  int result; // eax
  unsigned int v13; // edi
  int v14; // ebx
  __int64 *v15; // r9
  unsigned int v16; // [rsp+30h] [rbp-258h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-250h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  if ( !a2 || !*a2 )
    return -2147024809;
  RecycleBin = -2147467259;
  v7 = StrStrIW(a2, L"\\$RECYCLE.BIN\\");
  v8 = 260LL;
  if ( !v7
    || (RecycleBin = StringCchCopyNW(pszPath, 0x104uLL, a2, v7 - a2 + 1), RecycleBin < 0)
    || (result = CRecycleBinManager::_FindRecycleBinByLocation((CRecycleBinManager *)this, pszPath, a3, v15),
        RecycleBin = result,
        result < 0) )
  {
    if ( this[6] )
    {
      v9 = pszPath;
      v10 = 0;
      while ( v8 != -2147483386 )
      {
        v11 = *(WCHAR *)((char *)v9 + (char *)a2 - (char *)pszPath);
        if ( !v11 )
          break;
        *v9++ = v11;
        if ( !--v8 )
        {
          --v9;
          v10 = -2147024774;
          break;
        }
      }
      *v9 = 0;
      if ( v10 < 0 || (PathRemoveFileSpecW(pszPath), StrCmpCW(pszPath, this[6])) )
      {
LABEL_16:
        result = GetRecreatableRecycleBinLocation(a2, 0, (enum tagRECYCLEBIN_TYPE *)&v16, (unsigned __int16 **)&pv);
        if ( result >= 0 )
        {
          v13 = v16;
          v14 = CRecycleBinManager::_AddRecycleBin((CRecycleBinManager *)this, v16, (__int64)pv, a3);
          if ( v14 >= 0 )
            CRecycleBinManager::_CacheRecentQueryDetails(this, a2, pv, v13);
          CoTaskMemFree(pv);
          return v14;
        }
        return result;
      }
      RecycleBin = CRecycleBinManager::_FindRecycleBin(this, *((unsigned int *)this + 14), this[5], a3);
    }
    if ( RecycleBin >= 0 )
      return RecycleBin;
    goto LABEL_16;
  }
  return result;
}
