/*
 * XREFs of BasepGetVolumeNameForVolumeMountPoint @ 0x180035CE0
 * Callers:
 *     GetVolumeNameForVolumeMountPointW @ 0x18006DD80 (GetVolumeNameForVolumeMountPointW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     GetVolumeNameForRoot @ 0x180033B0C (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800344A4 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetDriveTypeW @ 0x180035EC0 (GetDriveTypeW.c)
 */

__int64 __fastcall BasepGetVolumeNameForVolumeMountPoint(
        LPCWSTR lpFileName,
        LPWSTR lpszFilePath,
        DWORD cchFilePath,
        _DWORD *a4)
{
  NTSTATUS inited; // eax
  UINT DriveTypeW; // ebx
  int v10; // r15d
  int v11; // eax
  unsigned int VolumeNameFromReparsePoint; // ebx
  const WCHAR *v14; // rcx
  NTSTATUS v15; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF

  if ( !lpszFilePath || !cchFilePath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  if ( a4 )
    *a4 = 1;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpFileName);
  if ( inited < 0 )
  {
    v15 = inited;
LABEL_33:
    BaseSetLastNTError(v15);
    return 0;
  }
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    v15 = -1073741773;
    goto LABEL_33;
  }
  DriveTypeW = GetDriveTypeW(lpFileName);
  v10 = _wcsicmp(lpFileName, L"\\\\");
  v11 = _wcsicmp(lpFileName, L"\\\\?\\UNC\\");
  if ( DriveTypeW == 4 && v10 && v11 )
  {
    VolumeNameFromReparsePoint = BasepGetVolumeNameFromReparsePoint(lpFileName, lpszFilePath, cchFilePath, a4);
    if ( VolumeNameFromReparsePoint )
      return VolumeNameFromReparsePoint;
    RtlSetLastWin32Error(0x57u);
    VolumeNameFromReparsePoint = 0;
LABEL_19:
    if ( cchFilePath )
      *lpszFilePath = 0;
    return VolumeNameFromReparsePoint;
  }
  if ( DestinationString.Length == 6 )
  {
    if ( DestinationString.Buffer[1] == 58 )
    {
      v14 = lpFileName;
LABEL_16:
      VolumeNameFromReparsePoint = GetVolumeNameForRoot(v14, (__int64)lpszFilePath, cchFilePath);
      if ( VolumeNameFromReparsePoint )
        return VolumeNameFromReparsePoint;
      if ( a4 )
        *a4 = 0;
      goto LABEL_19;
    }
  }
  else if ( DestinationString.Length == 14
         && *DestinationString.Buffer == 92
         && DestinationString.Buffer[1] == 92
         && (DestinationString.Buffer[2] == 63 || DestinationString.Buffer[2] == 46)
         && DestinationString.Buffer[3] == 92
         && DestinationString.Buffer[5] == 58 )
  {
    v14 = lpFileName + 4;
    goto LABEL_16;
  }
  VolumeNameFromReparsePoint = GetVolumeNameForRoot(lpFileName, (__int64)lpszFilePath, cchFilePath);
  if ( !VolumeNameFromReparsePoint )
  {
    VolumeNameFromReparsePoint = BasepGetVolumeNameFromReparsePoint(lpFileName, lpszFilePath, cchFilePath, a4);
    if ( VolumeNameFromReparsePoint )
      GetVolumeNameForRoot(lpszFilePath, (__int64)lpszFilePath, cchFilePath);
  }
  return VolumeNameFromReparsePoint;
}
