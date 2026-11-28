/*
 * XREFs of ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801B71C0
 * Callers:
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x1800CA8B0 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801AA060 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_CachedStagingInfoClearDrive@CCDBurn@@CAXH@Z @ 0x1801AEF6C (-_CachedStagingInfoClearDrive@CCDBurn@@CAXH@Z.c)
 *     ?_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z @ 0x1801B112C (-_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801B32A4 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     WPP_SF_S @ 0x1801BA8D0 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801BA938 (WPP_SF_Sd.c)
 *     WPP_SF_SS @ 0x1801BAA5C (WPP_SF_SS.c)
 */

void __fastcall CCDBurn::_SetCachedStagingInfo(WCHAR *a1, int a2)
{
  const WCHAR *FileNameW; // rax
  const unsigned __int16 *v5; // rdx
  int v6; // ebx
  int v7; // r15d
  __int64 v8; // rax
  CPublishedItemsService *v9; // rcx
  int v10; // edx
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  int Data; // [rsp+60h] [rbp-A8h] BYREF
  _WORD v13[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+278h] [rbp+170h] BYREF

  FileNameW = PathFindFileNameW(a1);
  if ( PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
         FileNameW) >= 0
    && !RegCreateKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL) )
  {
    if ( a2 )
    {
      if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)a1, &Data) < 0 )
        goto LABEL_24;
      v5 = a1;
      v6 = Data;
      v7 = CCDBurn::_EnsureStagingFolder(Data, v5, (char *)v13);
      CCDBurn::_CachedStagingInfoClearDrive(v6);
      Data = v6;
      RegSetValueExW(hKey, L"DriveNumber", 0, 4u, (const BYTE *)&Data, 4u);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          34,
          (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
          (unsigned int)L"DriveNumber",
          Data);
      }
      if ( v7 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( v13[v8] );
        RegSetValueExW(hKey, L"StagingPath", 0, 1u, (const BYTE *)v13, 2 * v8 + 2);
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            35,
            (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
            (unsigned int)L"StagingPath",
            (__int64)v13);
        }
      }
      else
      {
        RegDeleteValueW(hKey, L"StagingPath");
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            36LL,
            &WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
            L"StagingPath");
        }
      }
      Data = 1;
      RegSetValueExW(hKey, L"Active", 0, 4u, (const BYTE *)&Data, 4u);
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      {
        goto LABEL_24;
      }
      v10 = 37;
    }
    else
    {
      Data = 0;
      RegSetValueExW(hKey, L"Active", 0, 4u, (const BYTE *)&Data, 4u);
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      {
        goto LABEL_24;
      }
      v10 = 38;
    }
    WPP_SF_Sd(
      *((_QWORD *)v9 + 2),
      v10,
      (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
      (unsigned int)L"Active",
      Data);
LABEL_24:
    RegCloseKey(hKey);
  }
}
