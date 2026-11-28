/*
 * XREFs of GetFileVersionInfoExW @ 0x1800168C0
 * Callers:
 *     GetFileVersionInfoW @ 0x180013000 (GetFileVersionInfoW.c)
 *     GetFileVersionInfoExA @ 0x180086BE0 (GetFileVersionInfoExA.c)
 *     GetFileVersionInfoA @ 0x18008BAA0 (GetFileVersionInfoA.c)
 * Callees:
 *     MergeLNFixedVerInfo @ 0x180014418 (MergeLNFixedVerInfo.c)
 *     FindVersionResourceSafe @ 0x180014F4C (FindVersionResourceSafe.c)
 *     FreeLibrary @ 0x180015C30 (FreeLibrary.c)
 *     SetErrorMode @ 0x180017440 (SetErrorMode.c)
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     LocalFree @ 0x180026C50 (LocalFree.c)
 *     LoadLibraryExW @ 0x18002A870 (LoadLibraryExW.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18007DF2C (IsFileOwnedByTrustedInstaller.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180091FD0 (_guard_dispatch_icall_nop.c)
 *     FilterCorruptedModuleException @ 0x1800BE6D8 (FilterCorruptedModuleException.c)
 *     _ExtractVersionResource16W @ 0x1800BECEC (_ExtractVersionResource16W.c)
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
  HLOCAL v20; // r14
  unsigned int v21; // r8d
  unsigned int v22; // edi
  _WORD *v23; // rbx
  __int64 dwErrCode; // [rsp+20h] [rbp-48h]
  UINT v25; // [rsp+28h] [rbp-40h]
  unsigned int v26; // [rsp+28h] [rbp-40h]
  HLOCAL hMem[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v28; // [rsp+88h] [rbp+20h] BYREF

  v5 = dwLen;
  v7 = dwFlags;
  if ( dwLen < 0x48 )
  {
    v18 = 122;
LABEL_33:
    SetLastError_0(v18);
    return 0;
  }
  v25 = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  hMem[2] = Library;
  SetErrorMode(v25);
  v9 = 0;
  if ( Library )
  {
    if ( (unsigned int)v5 < 0x5C )
    {
      LODWORD(dwErrCode) = 122;
    }
    else
    {
      v28 = 0;
      LODWORD(dwErrCode) = 0;
      VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v7 & 1, (__int64)Library, (int *)&v28);
      hMem[1] = VersionResourceSafe;
      if ( VersionResourceSafe )
      {
        if ( v28 >= 0x5C )
        {
          v11 = *VersionResourceSafe;
          if ( v11 <= v28 && (unsigned __int16)v11 <= 0x8000u )
          {
            if ( v11 >= (((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC) )
              v11 = ((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC;
            v12 = v11;
            v13 = lpData;
            memcpy_0(lpData, VersionResourceSafe, v11);
            v26 = (v12 + 3) & 0xFFFFFFFC;
            *(_DWORD *)((char *)v13 + v26) = 1479689542;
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
              v15 = (__int64 (*)(void))qword_18028D310;
              if ( qword_18028D310
                || (v15 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 0LL, "kLsE", 0LL, dwErrCode, v26),
                    (qword_18028D310 = (__int64)v15) != 0) )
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
  hMem[0] = 0LL;
  VersionResource16W = ExtractVersionResource16W(lpwstrFilename, hMem);
  if ( !VersionResource16W )
  {
    v18 = 1812;
    goto LABEL_33;
  }
  if ( VersionResource16W < 0x48
    || (v20 = hMem[0], v21 = *(unsigned __int16 *)hMem[0], v21 > VersionResource16W)
    || (unsigned __int16)v21 > 0x8000u )
  {
    SetLastError_0(0xDu);
    LocalFree(hMem[0]);
    return 0;
  }
  v22 = ((unsigned int)v5 / 3) & 0xFFFFFFFC;
  if ( v21 < v22 )
    v22 = *(unsigned __int16 *)hMem[0];
  v23 = lpData;
  memcpy_0(lpData, hMem[0], v22);
  *v23 = (v22 + 3) & 0xFFFC;
  LocalFree(v20);
  SetLastError_0(0);
  return 1;
}
