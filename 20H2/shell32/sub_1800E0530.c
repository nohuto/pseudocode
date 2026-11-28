/*
 * XREFs of sub_1800E0530 @ 0x1800E0530
 * Callers:
 *     sub_1800E00F0 @ 0x1800E00F0 (sub_1800E00F0.c)
 * Callees:
 *     sub_1800E0320 @ 0x1800E0320 (sub_1800E0320.c)
 *     sub_1800E04BC @ 0x1800E04BC (sub_1800E04BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_1800E0530(__int64 a1, HKEY a2)
{
  LSTATUS result; // eax
  DWORD v4; // esi
  DWORD i; // edx
  HANDLE FirstFileW; // rdi
  int v7; // ebx
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  PVOID OldValue; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchValueName; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v12; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v13; // [rsp+68h] [rbp-98h]
  __int64 v14; // [rsp+78h] [rbp-88h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileName[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR ValueName[128]; // [rsp+4E0h] [rbp+3E0h] BYREF
  WCHAR Buffer[264]; // [rsp+5E0h] [rbp+4E0h] BYREF
  BYTE Data[528]; // [rsp+7F0h] [rbp+6F0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+A00h] [rbp+900h] BYREF

  v14 = 0LL;
  v13 = 0LL;
  LODWORD(v13) = 1;
  v12 = 0LL;
  result = RegOpenKeyExW(a2, L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\CPLs", 0, 1u, &hKey);
  if ( !result )
  {
    v4 = 0;
    for ( i = 0; ; i = v4 )
    {
      cbData = 520;
      cchValueName = 128;
      if ( RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, 0LL, Data, &cbData) )
        break;
      if ( (unsigned int)SHExpandEnvironmentStringsW(Data, FileName, 260LL) )
      {
        FirstFileW = FindFirstFileW(FileName, &FindFileData);
        if ( FirstFileW != (HANDLE)-1LL )
        {
          v7 = 1;
          if ( !(unsigned int)sub_1800E04BC()
            || !GetSystemDirectoryW(Buffer, 0x104u)
            || PathCchCombine(pszPathOut, 0x104uLL, Buffer, FindFileData.cFileName) < 0
            || !Wow64DisableWow64FsRedirection(&OldValue) )
          {
            goto LABEL_17;
          }
          if ( PathFileExistsW(pszPathOut) || FileName == StrStrIW_0(FileName, Buffer) && PathFileExistsW(FileName) )
            v7 = 0;
          Wow64RevertWow64FsRedirection(OldValue);
          if ( v7 )
          {
LABEL_17:
            *(FILETIME *)((char *)&v13 + 4) = FindFileData.ftCreationTime;
            HIDWORD(v13) = FindFileData.nFileSizeHigh;
            LODWORD(v14) = FindFileData.nFileSizeLow;
            sub_1800E0320(a1, FileName, (__int64)&v12);
          }
          FindClose(FirstFileW);
        }
      }
      ++v4;
    }
    return RegCloseKey(hKey);
  }
  return result;
}
