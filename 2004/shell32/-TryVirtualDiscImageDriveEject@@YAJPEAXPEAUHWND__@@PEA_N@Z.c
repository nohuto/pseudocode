/*
 * XREFs of ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z @ 0x1803526DC
 * Callers:
 *     SHELL32_TryVirtualDiscImageDriveEject @ 0x1802A9780 (SHELL32_TryVirtualDiscImageDriveEject.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x18034FD40 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x18039D30C (-EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x18039D560 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TryVirtualDiscImageDriveEject(void *a1, HWND a2, bool *a3)
{
  int DiskInformation; // ebx
  UCHAR v6; // cl
  struct DISK_INFORMATION v8; // [rsp+20h] [rbp-48h] BYREF

  *a3 = 0;
  *(_QWORD *)&v8.DiskType = 0LL;
  DiskInformation = GetDiskInformation(a1, &v8);
  if ( DiskInformation >= 0 )
  {
    v6 = v8.Length[0];
    *a3 = v8.Length[0];
    if ( v6 )
      DiskInformation = EjectDiscImageWithElevation(*(const unsigned __int16 **)&v8.DiskType, a2);
  }
  CoTaskMemFree(*(LPVOID *)&v8.DiskType);
  return (unsigned int)DiskInformation;
}
