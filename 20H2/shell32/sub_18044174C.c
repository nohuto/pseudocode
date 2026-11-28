/*
 * XREFs of sub_18044174C @ 0x18044174C
 * Callers:
 *     sub_180442238 @ 0x180442238 (sub_180442238.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_180217DCC @ 0x180217DCC (sub_180217DCC.c)
 *     sub_1804443AC @ 0x1804443AC (sub_1804443AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044174C(
        LPCWSTR lpFileName,
        int a2,
        DWORD a3,
        __int64 a4,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        unsigned __int64 a7,
        __int64 a8,
        __int64 *a9)
{
  DWORD v10; // edx
  HANDLE FileW; // rax
  __int64 v12; // rbx
  signed int LastError; // eax
  int v14; // edi
  int v15; // edx
  int v16; // eax
  int v17; // edx
  __int64 v18; // rax
  HANDLE v19; // rax
  signed int v20; // eax
  unsigned __int64 v21; // rax
  __int64 v22; // r9
  int v23; // edx
  HANDLE hFile; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 FileInformation; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]

  *a9 = -1LL;
  hFile = (HANDLE)-1LL;
  v10 = a2 | 0x100080;
  if ( (dwFlagsAndAttributes & 0x10) != 0 )
  {
    FileW = CreateFileW(lpFileName, v10, a3 | 1, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    sub_180217DCC(&hFile, FileW);
    v12 = (__int64)hFile;
    if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v14 = 0;
    }
    else
    {
      LastError = GetLastError();
      v14 = LastError;
      if ( LastError > 0 )
        v14 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v14 < 0 )
    {
      if ( v14 == -2147024891 )
        goto LABEL_33;
      v15 = 2205;
      goto LABEL_20;
    }
    v16 = sub_1804443AC(lpFileName, dwFlagsAndAttributes, a8, (__int64)&hFile);
    v14 = v16;
    if ( v16 < 0 )
    {
      v17 = 2209;
LABEL_23:
      sub_18006CA9C(
        (int)retaddr,
        v17,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        v16);
      v12 = (__int64)hFile;
      goto LABEL_33;
    }
    v18 = (__int64)hFile;
    goto LABEL_32;
  }
  v19 = CreateFileW(lpFileName, v10, a3, 0LL, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
  sub_180217DCC(&hFile, v19);
  v12 = (__int64)hFile;
  if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v14 = 0;
  }
  else
  {
    v20 = GetLastError();
    v14 = v20;
    if ( v20 > 0 )
      v14 = (unsigned __int16)v20 | 0x80070000;
  }
  if ( v14 >= 0 )
  {
    v16 = sub_1804443AC(lpFileName, dwFlagsAndAttributes, a8, (__int64)&hFile);
    v14 = v16;
    if ( v16 < 0 )
    {
      v17 = 2226;
      goto LABEL_23;
    }
    v21 = 0LL;
    if ( a7 > 0x400 )
      v21 = a7;
    FileInformation = v21;
    v12 = (__int64)hFile;
    if ( SetFileInformationByHandle(hFile, FileAllocationInfo, &FileInformation, 8u) )
    {
      if ( v12 != -1 )
      {
        v18 = v12;
LABEL_32:
        v12 = -1LL;
        v14 = 0;
        *a9 = v18;
        goto LABEL_33;
      }
      v23 = 2248;
    }
    else
    {
      v23 = 2245;
    }
    v14 = sub_1801BB418(
            (int)retaddr,
            v23,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
            v22);
    goto LABEL_33;
  }
  if ( v14 != -2147024816 && v14 != -2147024891 )
  {
    v15 = 2222;
LABEL_20:
    sub_18006CA9C(
      (int)retaddr,
      v15,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v14);
  }
LABEL_33:
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v12);
  return (unsigned int)v14;
}
