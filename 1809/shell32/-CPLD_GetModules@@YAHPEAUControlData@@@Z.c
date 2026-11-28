/*
 * XREFs of ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800FA040
 * Callers:
 *     ?Init@CControlPanelEnum@@QEAAJXZ @ 0x1800F9CA4 (-Init@CControlPanelEnum@@QEAAJXZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x18037F8F4 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180050034 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x1800FA26C (-_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x1800FA44C (-_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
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
  _BYTE v10[12]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+4Ch] [rbp-BCh]
  __int64 v12; // [rsp+54h] [rbp-B4h]
  DWORD nFileSizeLow; // [rsp+5Ch] [rbp-ACh]
  DWORD dwReserved0; // [rsp+60h] [rbp-A8h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+64h] [rbp-A4h] BYREF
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
  memset_0(v10, 0, 0x28uLL);
  GetSystemDirectoryW(Buffer, 0x104u);
  GetPrivateProfileStringW(L"MMCPL", 0LL, &c_szNULL, ReturnedString, 0x200u, L"control.ini");
  for ( i = ReturnedString; *i; i += v7 + 1 )
  {
    GetPrivateProfileStringW(L"MMCPL", i, &c_szNULL, (LPWSTR)&FindFileData.ftCreationTime, 0x104u, L"control.ini");
    if ( StrCmpICW(i, L"NumApps") && (i[1] || *i != 72 && (unsigned __int16)(*i - 87) > 2u) )
      _InsertModuleName(a1, (const unsigned __int16 *)&FindFileData.ftCreationTime, (struct MODULECPLINFO *)v10);
    v7 = -1LL;
    do
      ++v7;
    while ( i[v7] );
  }
  if ( PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"*.CPL") >= 0 )
  {
    HIDWORD(v11) |= 1u;
    FirstFileW = FindFirstFileW(pszPathOut, (LPWIN32_FIND_DATAW)&FindFileData.ftCreationTime);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      do
      {
        if ( (FindFileData.ftCreationTime.dwLowDateTime & 0x10) == 0
          && PathCchCombine(pszPathOut, 0x104uLL, Buffer, &FindFileData.cFileName[2]) >= 0 )
        {
          if ( !(unsigned int)IsOS_OS_WOW6432()
            || !Wow64DisableWow64FsRedirection(&OldValue)
            || (v8 = !PathFileExistsW(pszPathOut), Wow64RevertWow64FsRedirection(OldValue), v8) )
          {
            v12 = *(_QWORD *)&FindFileData.ftCreationTime.dwHighDateTime;
            nFileSizeLow = FindFileData.nFileSizeLow;
            dwReserved0 = FindFileData.dwReserved0;
            _InsertModuleName(a1, pszPathOut, (struct MODULECPLINFO *)v10);
          }
        }
      }
      while ( FindNextFileW(FirstFileW, (LPWIN32_FIND_DATAW)&FindFileData.ftCreationTime) );
      FindClose(FirstFileW);
    }
  }
  _AddItemsFromKey(a1, HKEY_CURRENT_USER);
  _AddItemsFromKey(a1, HKEY_LOCAL_MACHINE);
  return 1LL;
}
