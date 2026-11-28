/*
 * XREFs of ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x180061474
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180061340 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinManager::_CacheRecentQueryDetails(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  LPWSTR *v4; // rdi
  HRESULT v9; // ebx
  HRESULT v10; // eax
  LPWSTR v11; // rcx

  v4 = (LPWSTR *)(a1 + 48);
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  *v4 = 0LL;
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  v9 = SHStrDupW(a2, v4);
  if ( v9 >= 0 )
  {
    v10 = SHStrDupW(a3, (LPWSTR *)(a1 + 40));
    v11 = *v4;
    v9 = v10;
    if ( v10 < 0 )
    {
      CoTaskMemFree(v11);
      *v4 = 0LL;
    }
    else
    {
      if ( !PathIsDirectoryW(v11) )
        PathRemoveFileSpecW(*v4);
      *(_DWORD *)(a1 + 56) = a4;
    }
  }
  return (unsigned int)v9;
}
