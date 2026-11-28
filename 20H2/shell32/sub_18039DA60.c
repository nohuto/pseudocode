/*
 * XREFs of sub_18039DA60 @ 0x18039DA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039E70C @ 0x18039E70C (sub_18039E70C.c)
 *     sub_18039F6A8 @ 0x18039F6A8 (sub_18039F6A8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18039DA60(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 (__fastcall *v5)(__int64, __int64, PCWSTR *); // rbx
  int v6; // ebx
  signed int v7; // eax
  signed int VirtualDiskPhysicalPath; // eax
  signed int v9; // eax
  HANDLE VirtualDiskHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG DiskPathSizeInBytes; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR ppwsz; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR Path; // [rsp+48h] [rbp-B8h] BYREF
  _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz; // [rsp+68h] [rbp-98h] BYREF
  int v17; // [rsp+6Ah] [rbp-96h]
  WCHAR DiskPath[9]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[510]; // [rsp+82h] [rbp-7Eh] BYREF
  WCHAR TargetPath[264]; // [rsp+280h] [rbp+180h] BYREF

  Path = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int64, PCWSTR *))(*(_QWORD *)a2 + 40LL);
  CoTaskMemFree(0LL);
  v6 = v5(a2, 2147844096LL, &Path);
  if ( v6 >= 0 )
  {
    DiskPathSizeInBytes = 0;
    v6 = sub_18039E70C(a2, &DiskPathSizeInBytes);
    if ( v6 >= 0 )
    {
      memset(&VirtualStorageType, 0, sizeof(VirtualStorageType));
      v6 = sub_18039F6A8(DiskPathSizeInBytes, &VirtualStorageType);
      if ( v6 >= 0 )
      {
        v7 = OpenVirtualDisk(
               &VirtualStorageType,
               Path,
               VIRTUAL_DISK_ACCESS_GET_INFO|VIRTUAL_DISK_ACCESS_DETACH,
               OPEN_VIRTUAL_DISK_FLAG_NONE,
               0LL,
               &VirtualDiskHandle);
        v6 = v7;
        if ( v7 > 0 )
          v6 = (unsigned __int16)v7 | 0x80070000;
        if ( v6 >= 0 )
        {
          DiskPathSizeInBytes = 260;
          VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(VirtualDiskHandle, &DiskPathSizeInBytes, DiskPath);
          v6 = VirtualDiskPhysicalPath;
          if ( VirtualDiskPhysicalPath > 0 )
            v6 = (unsigned __int16)VirtualDiskPhysicalPath | 0x80070000;
          if ( v6 >= 0 )
          {
            v6 = sub_180056860((char *)TargetPath, 260LL, (const char *)L"\\Device\\CdRom%s", v19);
            if ( v6 >= 0 )
            {
              ppwsz = 0LL;
              CoTaskMemFree(0LL);
              psz = a3 + 65;
              v17 = 58;
              v6 = SHStrDupW(&psz, &ppwsz);
              if ( v6 >= 0 )
              {
                if ( DefineDosDeviceW(7u, ppwsz, TargetPath) || (v6 = sub_180036360(), v6 >= 0) )
                {
                  v9 = DetachVirtualDisk(VirtualDiskHandle, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
                  v6 = v9;
                  if ( v9 > 0 )
                    v6 = (unsigned __int16)v9 | 0x80070000;
                }
              }
              CoTaskMemFree(ppwsz);
            }
          }
          CloseHandle(VirtualDiskHandle);
        }
      }
    }
  }
  CoTaskMemFree((LPVOID)Path);
  return (unsigned int)v6;
}
