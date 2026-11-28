/*
 * XREFs of GetFileVersionInfoSizeExW @ 0x180016B00
 * Callers:
 *     GetFileVersionInfoSizeW @ 0x180078EA0 (GetFileVersionInfoSizeW.c)
 *     GetFileVersionInfoSizeA @ 0x18007DDF0 (GetFileVersionInfoSizeA.c)
 *     GetFileVersionInfoSizeExA @ 0x180086E90 (GetFileVersionInfoSizeExA.c)
 * Callees:
 *     FindVersionResourceSafe @ 0x180014F4C (FindVersionResourceSafe.c)
 *     FreeLibrary @ 0x180015C30 (FreeLibrary.c)
 *     SetErrorMode @ 0x180017440 (SetErrorMode.c)
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     LocalFree @ 0x180026C50 (LocalFree.c)
 *     LoadLibraryExW @ 0x18002A870 (LoadLibraryExW.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     FilterCorruptedModuleException @ 0x1800BE6D8 (FilterCorruptedModuleException.c)
 *     _ExtractVersionResource16W @ 0x1800BECEC (_ExtractVersionResource16W.c)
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
  unsigned int v13; // esi
  unsigned int v14; // ecx
  unsigned int v15; // esi
  DWORD dwErrCode; // [rsp+20h] [rbp-38h]
  unsigned int v17; // [rsp+70h] [rbp+18h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+20h] BYREF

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
      v13 = ExtractVersionResource16W(lpwstrFilename, &hMem);
      if ( v13 )
      {
        if ( v13 < 0x48 || (v14 = *(unsigned __int16 *)hMem, v14 > v13) || (unsigned __int16)v14 > 0x8000u )
        {
          v8 = 13;
          v13 = 0;
        }
      }
      else
      {
        v8 = 1812;
      }
      LocalFree(hMem);
      SetLastError_0(v8);
      v15 = (v13 + 3) & 0xFFFFFFFC;
      if ( v15 )
        return 3 * v15;
      return v5;
    }
    v17 = 0;
    VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v4 & 1, (__int64)Library, (int *)&v17);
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
