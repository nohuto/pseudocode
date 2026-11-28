/*
 * XREFs of ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x1800C92C0
 * Callers:
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800C8F20 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 * Callees:
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x1800C910C (-_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x1800C9260 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

void __fastcall _AddItemsFromKey(struct ControlData *a1, HKEY hKey)
{
  DWORD v4; // esi
  DWORD i; // edx
  __int64 v6; // r9
  HANDLE FirstFileW; // rdi
  int v8; // ebx
  HKEY hKeya; // [rsp+40h] [rbp-C0h] BYREF
  PVOID OldValue; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchValueName; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE v13[16]; // [rsp+58h] [rbp-A8h] BYREF
  int v14; // [rsp+68h] [rbp-98h]
  FILETIME ftCreationTime; // [rsp+6Ch] [rbp-94h]
  DWORD nFileSizeHigh; // [rsp+74h] [rbp-8Ch]
  DWORD nFileSizeLow; // [rsp+78h] [rbp-88h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileName[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR ValueName[128]; // [rsp+4E0h] [rbp+3E0h] BYREF
  WCHAR Buffer[264]; // [rsp+5E0h] [rbp+4E0h] BYREF
  BYTE Data[528]; // [rsp+7F0h] [rbp+6F0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+A00h] [rbp+900h] BYREF

  memset_0(v13, 0, 0x28uLL);
  v14 = 1;
  if ( !RegOpenKeyExW(hKey, L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\CPLs", 0, 1u, &hKeya) )
  {
    v4 = 0;
    for ( i = 0; ; i = v4 )
    {
      cbData = 520;
      cchValueName = 128;
      if ( RegEnumValueW(hKeya, i, ValueName, &cchValueName, 0LL, 0LL, Data, &cbData) )
        break;
      if ( (unsigned int)SHExpandEnvironmentStringsW(Data, FileName, 260LL, v6) )
      {
        FirstFileW = FindFirstFileW(FileName, &FindFileData);
        if ( FirstFileW != (HANDLE)-1LL )
        {
          v8 = 1;
          if ( !(unsigned int)IsOS_OS_WOW6432()
            || !GetSystemDirectoryW(Buffer, 0x104u)
            || PathCchCombine(pszPathOut, 0x104uLL, Buffer, FindFileData.cFileName) < 0
            || !Wow64DisableWow64FsRedirection(&OldValue) )
          {
            goto LABEL_17;
          }
          if ( PathFileExistsW(pszPathOut) || FileName == StrStrIW(FileName, Buffer) && PathFileExistsW(FileName) )
            v8 = 0;
          Wow64RevertWow64FsRedirection(OldValue);
          if ( v8 )
          {
LABEL_17:
            ftCreationTime = FindFileData.ftCreationTime;
            nFileSizeHigh = FindFileData.nFileSizeHigh;
            nFileSizeLow = FindFileData.nFileSizeLow;
            _InsertModuleName(a1, FileName, (struct MODULECPLINFO *)v13);
          }
          FindClose(FirstFileW);
        }
      }
      ++v4;
    }
    RegCloseKey(hKeya);
  }
}
