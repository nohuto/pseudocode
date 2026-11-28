/*
 * XREFs of GetFileVersionInfoExW @ 0x1800155B0
 * Callers:
 *     GetFileVersionInfoW @ 0x1800134C0 (GetFileVersionInfoW.c)
 *     GetFileVersionInfoExA @ 0x180084960 (GetFileVersionInfoExA.c)
 *     GetFileVersionInfoA @ 0x180086310 (GetFileVersionInfoA.c)
 * Callees:
 *     _ExtractVersionResource16W @ 0x180006F00 (_ExtractVersionResource16W.c)
 *     MergeLNFixedVerInfo @ 0x180013BC4 (MergeLNFixedVerInfo.c)
 *     SetErrorMode @ 0x180015E40 (SetErrorMode.c)
 *     FreeLibrary @ 0x180017150 (FreeLibrary.c)
 *     FindVersionResourceSafe @ 0x180017280 (FindVersionResourceSafe.c)
 *     LoadLibraryExW @ 0x18002E850 (LoadLibraryExW.c)
 *     LocalFree @ 0x180036F10 (LocalFree.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18007F344 (IsFileOwnedByTrustedInstaller.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 *     FilterCorruptedModuleException @ 0x1800B6BB8 (FilterCorruptedModuleException.c)
 */

BOOL __stdcall GetFileVersionInfoExW(DWORD dwFlags, LPCWSTR lpwstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  __int64 v5; // rsi
  char v7; // r12
  HMODULE Library; // r14
  BOOL v9; // ebx
  unsigned __int16 *VersionResourceSafe; // rax
  unsigned int v11; // ecx
  unsigned int v12; // ebx
  _DWORD *v13; // rdi
  int v14; // esi
  __int64 (*v15)(void); // rax
  int v16; // esi
  DWORD v18; // ecx
  unsigned int VersionResource16W; // eax
  unsigned int v20; // edi
  _WORD *v21; // rbx
  __int64 dwErrCode; // [rsp+20h] [rbp-48h]
  UINT v23; // [rsp+28h] [rbp-40h]
  unsigned int v24; // [rsp+28h] [rbp-40h]
  unsigned int v25; // [rsp+88h] [rbp+20h] BYREF

  v5 = dwLen;
  v7 = dwFlags;
  if ( dwLen < 0x48 )
  {
    v18 = 122;
LABEL_33:
    SetLastError_0(v18);
    return 0;
  }
  v23 = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  SetErrorMode(v23);
  v9 = 0;
  if ( Library )
  {
    if ( (unsigned int)v5 < 0x5C )
    {
      LODWORD(dwErrCode) = 122;
    }
    else
    {
      v25 = 0;
      LODWORD(dwErrCode) = 0;
      VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v7 & 1, Library, &v25);
      if ( VersionResourceSafe )
      {
        if ( v25 >= 0x5C )
        {
          v11 = *VersionResourceSafe;
          if ( v11 <= v25 && (unsigned __int16)v11 <= 0x8000u )
          {
            if ( v11 >= (((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC) )
              v11 = ((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC;
            v12 = v11;
            v13 = lpData;
            memcpy_0(lpData, VersionResourceSafe, v11);
            v24 = (v12 + 3) & 0xFFFFFFFC;
            *(_DWORD *)((char *)v13 + v24) = 1479689542;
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
              v15 = (__int64 (*)(void))qword_18026D2C0;
              if ( qword_18026D2C0
                || (v15 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 0LL, "kLsE", 0LL, dwErrCode, v24),
                    (qword_18026D2C0 = (__int64)v15) != 0) )
              {
                v14 = v15();
              }
              v16 = v14 - 1;
              if ( v16 )
              {
                if ( v16 == 1
                  && *((_WORD *)v13 + 25) == 10
                  && !*((_WORD *)v13 + 24)
                  && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename) == 1 )
                {
                  v13[12] = 393219;
                }
              }
              else if ( *((_WORD *)v13 + 25) == 10
                     && !*((_WORD *)v13 + 24)
                     && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename) == 1 )
              {
                v13[12] = 393218;
              }
              goto LABEL_30;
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
LABEL_30:
    FreeLibrary(Library);
    SetLastError_0(dwErrCode);
    return v9;
  }
  if ( GetLastError() == 2 )
    return 0;
  VersionResource16W = ExtractVersionResource16W(lpwstrFilename);
  if ( !VersionResource16W )
  {
    v18 = 1812;
    goto LABEL_33;
  }
  if ( VersionResource16W < 0x48 || MEMORY[0] > VersionResource16W || MEMORY[0] > 0x8000u )
  {
    SetLastError_0(0xDu);
    LocalFree(0LL);
    return 0;
  }
  v20 = ((unsigned int)v5 / 3) & 0xFFFFFFFC;
  if ( MEMORY[0] < v20 )
    v20 = MEMORY[0];
  v21 = lpData;
  memcpy_0(lpData, 0LL, v20);
  *v21 = (v20 + 3) & 0xFFFC;
  LocalFree(0LL);
  SetLastError_0(0);
  return 1;
}
