/*
 * XREFs of ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800E6CBC
 * Callers:
 *     ?Init@CControlPanelEnum@@QEAAJXZ @ 0x180103D48 (-Init@CControlPanelEnum@@QEAAJXZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803B85AC (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800970B0 (DSA_Destroy.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x1800E6EEC (-_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x1800E7088 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x1800E70FC (-_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CPLD_GetModules(struct ControlData *a1)
{
  HDSA v2; // rax
  HDSA v3; // rax
  WCHAR *i; // rbx
  HANDLE FirstFileW; // rsi
  __int64 v7; // rax
  BOOL v8; // ebx
  PVOID OldValue; // [rsp+38h] [rbp-D0h] BYREF
  PVOID OldValue_8[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v11; // [rsp+50h] [rbp-B8h]
  __int64 v12; // [rsp+60h] [rbp-A8h]
  _WIN32_FIND_DATAW FindFileData_4; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2B8h] [rbp+1B0h] BYREF
  WCHAR Buffer[264]; // [rsp+4C8h] [rbp+3C0h] BYREF
  WCHAR ReturnedString[512]; // [rsp+6D8h] [rbp+5D0h] BYREF

  v2 = g_pfn_DSA_Create(40, 4);
  *((_QWORD *)a1 + 1) = v2;
  if ( !v2 )
    return 0LL;
  v3 = g_pfn_DSA_Create(24, 4);
  *(_QWORD *)a1 = v3;
  if ( !v3 )
  {
    DSA_Destroy(*((HDSA *)a1 + 1));
    *((_QWORD *)a1 + 1) = 0LL;
    return 0LL;
  }
  v12 = 0LL;
  *(_OWORD *)OldValue_8 = 0LL;
  v11 = 0LL;
  GetSystemDirectoryW(Buffer, 0x104u);
  GetPrivateProfileStringW(L"MMCPL", 0LL, &c_szNULL, ReturnedString, 0x200u, L"control.ini");
  for ( i = ReturnedString; *i; i += v7 + 1 )
  {
    GetPrivateProfileStringW(L"MMCPL", i, &c_szNULL, (LPWSTR)&FindFileData_4, 0x104u, L"control.ini");
    if ( StrCmpICW(i, L"NumApps") && (i[1] || *i != 72 && (unsigned __int16)(*i - 87) > 2u) )
      _InsertModuleName(a1, (const unsigned __int16 *)&FindFileData_4, (struct MODULECPLINFO *)OldValue_8);
    v7 = -1LL;
    do
      ++v7;
    while ( i[v7] );
  }
  if ( PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"*.CPL") >= 0 )
  {
    LODWORD(v11) = v11 | 1;
    FirstFileW = FindFirstFileW(pszPathOut, &FindFileData_4);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      do
      {
        if ( (FindFileData_4.dwFileAttributes & 0x10) == 0
          && PathCchCombine(pszPathOut, 0x104uLL, Buffer, FindFileData_4.cFileName) >= 0 )
        {
          if ( !(unsigned int)IsOS_OS_WOW6432()
            || !Wow64DisableWow64FsRedirection(&OldValue)
            || (v8 = !PathFileExistsW(pszPathOut), Wow64RevertWow64FsRedirection(OldValue), v8) )
          {
            *(FILETIME *)((char *)&v11 + 4) = FindFileData_4.ftCreationTime;
            HIDWORD(v11) = FindFileData_4.nFileSizeHigh;
            LODWORD(v12) = FindFileData_4.nFileSizeLow;
            _InsertModuleName(a1, pszPathOut, (struct MODULECPLINFO *)OldValue_8);
          }
        }
      }
      while ( FindNextFileW(FirstFileW, &FindFileData_4) );
      FindClose(FirstFileW);
    }
  }
  _AddItemsFromKey(a1, HKEY_CURRENT_USER);
  _AddItemsFromKey(a1, HKEY_LOCAL_MACHINE);
  return 1LL;
}
