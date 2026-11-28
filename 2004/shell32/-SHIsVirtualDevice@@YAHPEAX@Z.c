/*
 * XREFs of ?SHIsVirtualDevice@@YAHPEAX@Z @ 0x1803522B0
 * Callers:
 *     SHELL32_SHIsVirtualDevice @ 0x1802A96A0 (SHELL32_SHIsVirtualDevice.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x180352060 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x18039D560 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall SHIsVirtualDevice(void *a1)
{
  BOOL v1; // ebx
  DISK_INFORMATION v3; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  *(_QWORD *)&v3.DiskType = 0LL;
  if ( (int)GetDiskInformation(a1, &v3) >= 0 )
    v1 = v3.Length[0] != 0;
  CoTaskMemFree(*(LPVOID *)&v3.DiskType);
  return v1;
}
