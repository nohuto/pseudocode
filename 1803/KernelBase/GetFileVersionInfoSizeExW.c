/*
 * XREFs of GetFileVersionInfoSizeExW @ 0x18001B4E0
 * Callers:
 *     GetFileVersionInfoSizeW @ 0x1800199D0 (GetFileVersionInfoSizeW.c)
 *     GetFileVersionInfoSizeA @ 0x180071C40 (GetFileVersionInfoSizeA.c)
 *     GetFileVersionInfoSizeExA @ 0x180076620 (GetFileVersionInfoSizeExA.c)
 * Callees:
 *     _ExtractVersionResource16W @ 0x180005968 (_ExtractVersionResource16W.c)
 *     SetErrorMode @ 0x18001B650 (SetErrorMode.c)
 *     FreeLibrary @ 0x18001BCD0 (FreeLibrary.c)
 *     FindVersionResourceSafe @ 0x18001BF28 (FindVersionResourceSafe.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     LoadLibraryExW @ 0x180032880 (LoadLibraryExW.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     FilterCorruptedModuleException @ 0x1800A13F8 (FilterCorruptedModuleException.c)
 */

DWORD __stdcall GetFileVersionInfoSizeExW(DWORD dwFlags, LPCWSTR lpwstrFilename, LPDWORD lpdwHandle)
{
  char v4; // r14
  DWORD v5; // edi
  UINT v6; // ebx
  HMODULE Library; // rsi
  DWORD v8; // ebx
  unsigned __int16 *VersionResourceSafe; // rax
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int VersionResource16W; // esi
  unsigned int v14; // esi
  unsigned int v15; // ecx
  DWORD dwErrCode; // [rsp+20h] [rbp-38h]
  unsigned int v17; // [rsp+70h] [rbp+18h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+20h]

  v4 = dwFlags;
  v5 = 0;
  if ( lpdwHandle )
    *lpdwHandle = 0;
  v6 = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  SetErrorMode(v6);
  if ( Library || GetLastError() != 2 )
  {
    v8 = 0;
    if ( !Library )
    {
      hMem = 0LL;
      VersionResource16W = ExtractVersionResource16W(lpwstrFilename);
      if ( VersionResource16W )
      {
        if ( VersionResource16W < 0x48
          || (v15 = *(unsigned __int16 *)hMem, v15 > VersionResource16W)
          || (unsigned __int16)v15 > 0x8000u )
        {
          v8 = 13;
          VersionResource16W = 0;
        }
      }
      else
      {
        v8 = 1812;
      }
      LocalFree(hMem);
      SetLastError_0(v8);
      v14 = (VersionResource16W + 3) & 0xFFFFFFFC;
      if ( v14 )
        return 3 * v14;
      return v5;
    }
    v17 = 0;
    VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v4 & 1, Library, &v17);
    if ( VersionResourceSafe )
    {
      if ( v17 >= 0x5C )
      {
        v10 = *VersionResourceSafe;
        if ( v10 <= v17 && (unsigned __int16)v10 <= 0x8000u )
        {
          v11 = (v10 + 3) & 0xFFFFFFFC;
          v17 = v11;
          if ( *((_DWORD *)VersionResourceSafe + 10) == -17890115 )
          {
            dwErrCode = 0;
            goto LABEL_14;
          }
        }
      }
      dwErrCode = 13;
    }
    else
    {
      dwErrCode = 1813;
    }
    v11 = 0;
    v17 = 0;
LABEL_14:
    FreeLibrary(Library);
    SetLastError_0(dwErrCode);
    if ( v11 )
      return 2 * v11 + 4;
    return v5;
  }
  return 0;
}
