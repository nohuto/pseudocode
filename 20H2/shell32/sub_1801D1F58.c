/*
 * XREFs of sub_1801D1F58 @ 0x1801D1F58
 * Callers:
 *     sub_1801D76E8 @ 0x1801D76E8 (sub_1801D76E8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 */

__int64 __fastcall sub_1801D1F58(__int64 a1, HKEY *a2, _QWORD *a3, _DWORD *a4, int *a5, LPWSTR lpVolumeNameBuffer)
{
  signed int v9; // ebx
  DWORD v10; // ecx
  int v11; // eax
  DWORD v12; // esi
  int v13; // eax
  DWORD pcchValueName[2]; // [rsp+40h] [rbp-B1h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-A9h] BYREF
  DWORD FileSystemFlags; // [rsp+50h] [rbp-A1h] BYREF
  WCHAR DirectoryName; // [rsp+58h] [rbp-99h] BYREF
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
  v9 = sub_1801D25E0(a1, pcchValueName);
  if ( v9 >= 0 )
  {
    v9 = -2147467259;
    api_ms_win_shcore_path_l1_1_0_172(&DirectoryName, pcchValueName[0]);
    if ( DirectoryName )
    {
      if ( a2 || a3 )
      {
        phkResult = 0LL;
        *(_QWORD *)pcchValueName = 0LL;
        if ( GetDiskFreeSpaceExW(
               &DirectoryName,
               (PULARGE_INTEGER)((unsigned __int64)pcchValueName & -(__int64)(a3 != 0LL)),
               (PULARGE_INTEGER)((unsigned __int64)&phkResult & -(__int64)(a2 != 0LL)),
               0LL) )
        {
          if ( a2 )
            *a2 = phkResult;
          if ( a3 )
            *a3 = *(_QWORD *)pcchValueName;
        }
      }
      if ( GetVolumeInformationW(
             &DirectoryName,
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
        v9 = 0;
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
          pcchValueName[0] = 30;
          if ( !*a4 )
          {
            do
            {
              if ( SHEnumValueW(phkResult, v12, pszValueName, pcchValueName, 0LL, 0LL, 0LL) )
                break;
              v13 = CompareStringOrdinal(FileSystemNameBuffer, -1, pszValueName, -1, 1);
              pcchValueName[0] = 30;
              ++v12;
              *a4 = v13 == 2;
            }
            while ( v13 != 2 );
          }
          RegCloseKey(phkResult);
        }
        return (unsigned int)v9;
      }
      v9 = sub_180036360();
      if ( v9 >= 0 )
        return (unsigned int)v9;
    }
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 59LL, &unk_180625B38, (unsigned int)v9);
  return (unsigned int)v9;
}
