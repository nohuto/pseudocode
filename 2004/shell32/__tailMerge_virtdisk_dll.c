/*
 * XREFs of __tailMerge_virtdisk_dll @ 0x18011C152
 * Callers:
 *     __imp_load_GetStorageDependencyInformation @ 0x18011C146 (__imp_load_GetStorageDependencyInformation.c)
 *     __imp_load_OpenVirtualDisk @ 0x18011C1D1 (__imp_load_OpenVirtualDisk.c)
 *     __imp_load_GetVirtualDiskPhysicalPath @ 0x18011C1E3 (__imp_load_GetVirtualDiskPhysicalPath.c)
 *     __imp_load_AttachVirtualDisk @ 0x18011C1F5 (__imp_load_AttachVirtualDisk.c)
 *     __imp_load_DetachVirtualDisk @ 0x18011C207 (__imp_load_DetachVirtualDisk.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18009C2E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_virtdisk_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_VirtDisk_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
