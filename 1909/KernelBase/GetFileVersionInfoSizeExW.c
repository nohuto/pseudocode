/*
 * XREFs of GetFileVersionInfoSizeExW @ 0x1800157E0
 * Callers:
 *     GetFileVersionInfoSizeW @ 0x1800134E0 (GetFileVersionInfoSizeW.c)
 *     GetFileVersionInfoSizeA @ 0x180081CA0 (GetFileVersionInfoSizeA.c)
 *     GetFileVersionInfoSizeExA @ 0x180085350 (GetFileVersionInfoSizeExA.c)
 * Callees:
 *     _ExtractVersionResource16W @ 0x180006F00 (_ExtractVersionResource16W.c)
 *     SetErrorMode @ 0x180015E30 (SetErrorMode.c)
 *     FreeLibrary @ 0x180017140 (FreeLibrary.c)
 *     FindVersionResourceSafe @ 0x180017270 (FindVersionResourceSafe.c)
 *     LoadLibraryExW @ 0x18002EA30 (LoadLibraryExW.c)
 *     LocalFree @ 0x1800370F0 (LocalFree.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     FilterCorruptedModuleException @ 0x1800B6698 (FilterCorruptedModuleException.c)
 */

DWORD __stdcall GetFileVersionInfoSizeExW(DWORD dwFlags, LPCWSTR lpwstrFilename, LPDWORD lpdwHandle)
{
  char v4; // r14
  DWORD v5; // edi
  UINT v6; // ebx
  HMODULE Library; // rsi
  unsigned __int16 *VersionResourceSafe; // rax
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  DWORD v12; // ebx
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
  if ( Library )
  {
    v17 = 0;
    VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v4 & 1, Library, &v17);
    if ( VersionResourceSafe )
    {
      if ( v17 >= 0x5C )
      {
        v9 = *VersionResourceSafe;
        if ( v9 <= v17 && (unsigned __int16)v9 <= 0x8000u )
        {
          v10 = (v9 + 3) & 0xFFFFFFFC;
          v17 = v10;
          if ( *((_DWORD *)VersionResourceSafe + 10) == -17890115 )
          {
            dwErrCode = 0;
            goto LABEL_13;
          }
        }
      }
      dwErrCode = 13;
    }
    else
    {
      dwErrCode = 1813;
    }
    v10 = 0;
    v17 = 0;
LABEL_13:
    FreeLibrary(Library);
    SetLastError_0(dwErrCode);
    if ( v10 )
      return 2 * v10 + 4;
    return v5;
  }
  if ( GetLastError() != 2 )
  {
    hMem = 0LL;
    v12 = 0;
    VersionResource16W = ExtractVersionResource16W(lpwstrFilename);
    if ( VersionResource16W )
    {
      if ( VersionResource16W < 0x48
        || (v15 = *(unsigned __int16 *)hMem, v15 > VersionResource16W)
        || (unsigned __int16)v15 > 0x8000u )
      {
        v12 = 13;
        VersionResource16W = 0;
      }
    }
    else
    {
      v12 = 1812;
    }
    LocalFree(hMem);
    SetLastError_0(v12);
    v14 = (VersionResource16W + 3) & 0xFFFFFFFC;
    if ( v14 )
      return 3 * v14;
    return v5;
  }
  return 0;
}
