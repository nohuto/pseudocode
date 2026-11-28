/*
 * XREFs of ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z @ 0x1801B24A0
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801B7B38 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801B2AE4 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     WPP_SF_d @ 0x1801B9F14 (WPP_SF_d.c)
 */

__int64 __fastcall CCDBurn::_GetDiscInfoUsingFilesystem(
        const unsigned __int16 *a1,
        HKEY *a2,
        unsigned __int64 *a3,
        int *a4,
        int *a5,
        LPWSTR lpVolumeNameBuffer)
{
  signed int DriveIndexForVolumeName; // ebx
  DWORD v10; // ecx
  int v11; // eax
  DWORD v12; // esi
  int v13; // eax
  int iDrive[2]; // [rsp+40h] [rbp-B1h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-A9h] BYREF
  DWORD FileSystemFlags; // [rsp+50h] [rbp-A1h] BYREF
  WCHAR pszRoot; // [rsp+58h] [rbp-99h] BYREF
  WCHAR pszValueName[32]; // [rsp+60h] [rbp-91h] BYREF
  WCHAR FileSystemNameBuffer[32]; // [rsp+A0h] [rbp-51h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( lpVolumeNameBuffer )
    *lpVolumeNameBuffer = 0;
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName(a1, iDrive);
  if ( DriveIndexForVolumeName >= 0 )
  {
    DriveIndexForVolumeName = -2147467259;
    PathBuildRootW(&pszRoot, iDrive[0]);
    if ( pszRoot )
    {
      if ( a2 || a3 )
      {
        phkResult = 0LL;
        *(_QWORD *)iDrive = 0LL;
        if ( GetDiskFreeSpaceExW(
               &pszRoot,
               (PULARGE_INTEGER)((unsigned __int64)iDrive & -(__int64)(a3 != 0LL)),
               (PULARGE_INTEGER)((unsigned __int64)&phkResult & -(__int64)(a2 != 0LL)),
               0LL) )
        {
          if ( a2 )
            *a2 = phkResult;
          if ( a3 )
            *a3 = *(_QWORD *)iDrive;
        }
      }
      if ( GetVolumeInformationW(
             &pszRoot,
             lpVolumeNameBuffer,
             0x104u,
             0LL,
             0LL,
             &FileSystemFlags,
             FileSystemNameBuffer,
             0x1Eu) )
      {
        v10 = FileSystemFlags & 0x80000;
        if ( a4 )
          *a4 = v10 == 0;
        DriveIndexForVolumeName = 0;
        if ( a5 )
        {
          if ( v10 || (v11 = 1, (FileSystemFlags & 0x100000) == 0) )
            v11 = 0;
          *a5 = v11;
        }
        if ( a4
          && !*a4
          && (!RegOpenKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\ExcludedFS",
                 0,
                 0x20019u,
                 &phkResult)
           || !RegOpenKeyExW(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\ExcludedFS",
                 0,
                 0x20019u,
                 &phkResult)) )
        {
          v12 = 0;
          iDrive[0] = 30;
          if ( !*a4 )
          {
            do
            {
              if ( SHEnumValueW(phkResult, v12, pszValueName, (LPDWORD)iDrive, 0LL, 0LL, 0LL) )
                break;
              v13 = CompareStringOrdinal(FileSystemNameBuffer, -1, pszValueName, -1, 1);
              iDrive[0] = 30;
              ++v12;
              *a4 = v13 == 2;
            }
            while ( v13 != 2 );
          }
          RegCloseKey(phkResult);
        }
        return (unsigned int)DriveIndexForVolumeName;
      }
      DriveIndexForVolumeName = ResultFromKnownLastError();
      if ( DriveIndexForVolumeName >= 0 )
        return (unsigned int)DriveIndexForVolumeName;
    }
  }
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      59LL,
      &WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
      (unsigned int)DriveIndexForVolumeName);
  }
  return (unsigned int)DriveIndexForVolumeName;
}
