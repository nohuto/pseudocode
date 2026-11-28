/*
 * XREFs of GetFileVersionInfoExW @ 0x18001B290
 * Callers:
 *     GetFileVersionInfoW @ 0x1800199A0 (GetFileVersionInfoW.c)
 *     GetFileVersionInfoExA @ 0x1800764C0 (GetFileVersionInfoExA.c)
 *     GetFileVersionInfoA @ 0x180079C40 (GetFileVersionInfoA.c)
 * Callees:
 *     _ExtractVersionResource16W @ 0x180005968 (_ExtractVersionResource16W.c)
 *     MergeLNFixedVerInfo @ 0x18001A158 (MergeLNFixedVerInfo.c)
 *     SetErrorMode @ 0x18001B650 (SetErrorMode.c)
 *     FreeLibrary @ 0x18001BCD0 (FreeLibrary.c)
 *     FindVersionResourceSafe @ 0x18001BF28 (FindVersionResourceSafe.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     LoadLibraryExW @ 0x180032880 (LoadLibraryExW.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     IsFileOwnedByTrustedInstaller @ 0x1800702AC (IsFileOwnedByTrustedInstaller.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     FilterCorruptedModuleException @ 0x1800A13F8 (FilterCorruptedModuleException.c)
 */

BOOL __stdcall GetFileVersionInfoExW(DWORD dwFlags, LPCWSTR lpwstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  __int64 v5; // rdi
  char v7; // r12
  HMODULE Library; // rsi
  BOOL v9; // ebx
  unsigned __int16 *VersionResourceSafe; // rax
  unsigned int v11; // ecx
  unsigned int v12; // ebx
  _DWORD *v13; // r14
  int v14; // edi
  int v15; // edi
  DWORD v17; // ecx
  unsigned int VersionResource16W; // eax
  unsigned int v19; // edi
  _WORD *v20; // rbx
  __int64 dwErrCode; // [rsp+20h] [rbp-48h]
  UINT v22; // [rsp+28h] [rbp-40h]
  unsigned int v23; // [rsp+28h] [rbp-40h]
  unsigned int v24; // [rsp+88h] [rbp+20h] BYREF

  v5 = dwLen;
  v7 = dwFlags;
  if ( dwLen < 0x48 )
  {
    v17 = 122;
LABEL_31:
    SetLastError_0(v17);
    return 0;
  }
  v22 = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  SetErrorMode(v22);
  v9 = 0;
  if ( Library )
  {
    if ( (unsigned int)v5 < 0x5C )
    {
      LODWORD(dwErrCode) = 122;
    }
    else
    {
      v24 = 0;
      LODWORD(dwErrCode) = 0;
      VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v7 & 1, Library, &v24);
      if ( VersionResourceSafe )
      {
        if ( v24 >= 0x5C )
        {
          v11 = *VersionResourceSafe;
          if ( v11 <= v24 && (unsigned __int16)v11 <= 0x8000u )
          {
            if ( v11 >= (((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC) )
              v11 = ((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC;
            v12 = v11;
            v13 = lpData;
            memcpy_0(lpData, VersionResourceSafe, v11);
            v23 = (v12 + 3) & 0xFFFFFFFC;
            *(_DWORD *)((char *)v13 + v23) = 1479689542;
            *(_WORD *)v13 = (v12 + 3) & 0xFFFC;
            if ( (v7 & 3) != 3 )
              goto LABEL_13;
            if ( (unsigned int)v5 >= 0x60 )
            {
              MergeLNFixedVerInfo((__int64)Library, (__int64)v13);
LABEL_13:
              v9 = 1;
              HIDWORD(dwErrCode) = 1;
              v14 = 0;
              if ( qword_18023F5E8
                || (qword_18023F5E8 = SbSelectProcedure(2880154539LL, 0LL, "kLsE", 0LL, dwErrCode, v23)) != 0 )
              {
                v14 = _guard_dispatch_icall_fptr();
              }
              v15 = v14 - 1;
              if ( v15 )
              {
                if ( v15 == 1 && v13[12] == 655360 && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename) == 1 )
                  v13[12] = 393219;
              }
              else if ( v13[12] == 655360 && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename) == 1 )
              {
                v13[12] = 393218;
              }
              goto LABEL_28;
            }
            v9 = 0;
          }
        }
        LODWORD(dwErrCode) = 13;
      }
      else
      {
        LODWORD(dwErrCode) = 1813;
      }
    }
LABEL_28:
    FreeLibrary(Library);
    SetLastError_0(dwErrCode);
    return v9;
  }
  if ( GetLastError() == 2 )
    return 0;
  VersionResource16W = ExtractVersionResource16W(lpwstrFilename);
  if ( !VersionResource16W )
  {
    v17 = 1812;
    goto LABEL_31;
  }
  if ( VersionResource16W < 0x48 || MEMORY[0] > VersionResource16W || MEMORY[0] > 0x8000u )
  {
    SetLastError_0(0xDu);
    LocalFree(0LL);
    return 0;
  }
  v19 = ((unsigned int)v5 / 3) & 0xFFFFFFFC;
  if ( MEMORY[0] < v19 )
    v19 = MEMORY[0];
  v20 = lpData;
  memcpy_0(lpData, 0LL, v19);
  *v20 = (v19 + 3) & 0xFFFC;
  LocalFree(0LL);
  SetLastError_0(0);
  return 1;
}
