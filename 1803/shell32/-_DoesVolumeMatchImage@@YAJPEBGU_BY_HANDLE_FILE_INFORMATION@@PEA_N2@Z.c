/*
 * XREFs of ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x180303E00
 * Callers:
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x180302C40 (-GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x180302AA4 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ?GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x180302E6C (-GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z @ 0x180303F04 (-_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z.c)
 */

__int64 __fastcall _DoesVolumeMatchImage(
        const unsigned __int16 *a1,
        struct _BY_HANDLE_FILE_INFORMATION *a2,
        bool *a3,
        bool *a4)
{
  int VirtualDriveHandleAndLockedState; // eax
  char *v7; // rbx
  int DiskInformation; // edi
  HANDLE hObject; // [rsp+20h] [rbp-39h] BYREF
  struct DISK_INFORMATION v11; // [rsp+28h] [rbp-31h] BYREF
  struct _BY_HANDLE_FILE_INFORMATION v12; // [rsp+50h] [rbp-9h] BYREF

  hObject = 0LL;
  *a3 = 0;
  *a4 = 0;
  VirtualDriveHandleAndLockedState = _GetVirtualDriveHandleAndLockedState(a1, &hObject, a4);
  v7 = (char *)hObject;
  DiskInformation = VirtualDriveHandleAndLockedState;
  if ( VirtualDriveHandleAndLockedState >= 0 )
  {
    *(_QWORD *)&v11.DiskType = 0LL;
    DiskInformation = GetDiskInformation(hObject, &v11);
    if ( DiskInformation >= 0 )
    {
      if ( v11.Length[0] )
      {
        memset_0(&v12, 0, sizeof(v12));
        DiskInformation = GetImageFileInfo(*(const unsigned __int16 **)&v11.DiskType, &v12);
        if ( DiskInformation >= 0
          && v12.dwVolumeSerialNumber == a2->dwVolumeSerialNumber
          && v12.nFileIndexHigh == a2->nFileIndexHigh
          && v12.nFileIndexLow == a2->nFileIndexLow )
        {
          *a3 = 1;
        }
      }
    }
    CoTaskMemFree(*(LPVOID *)&v11.DiskType);
  }
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return (unsigned int)DiskInformation;
}
