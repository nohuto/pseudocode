/*
 * XREFs of __tailMerge_devobj_dll @ 0x180108E20
 * Callers:
 *     __imp_load_DevObjCreateDeviceInfoList @ 0x180108E14 (__imp_load_DevObjCreateDeviceInfoList.c)
 *     __imp_load_DevObjGetClassDevs @ 0x180108E9F (__imp_load_DevObjGetClassDevs.c)
 *     __imp_load_DevObjEnumDeviceInterfaces @ 0x180108EB1 (__imp_load_DevObjEnumDeviceInterfaces.c)
 *     __imp_load_DevObjGetDeviceInterfaceDetail @ 0x180108EC3 (__imp_load_DevObjGetDeviceInterfaceDetail.c)
 *     __imp_load_DevObjDestroyDeviceInfoList @ 0x180108ED5 (__imp_load_DevObjDestroyDeviceInfoList.c)
 *     __imp_load_DevObjEnumDeviceInfo @ 0x180108EE7 (__imp_load_DevObjEnumDeviceInfo.c)
 *     __imp_load_DevObjOpenDeviceInterface @ 0x180108FF0 (__imp_load_DevObjOpenDeviceInterface.c)
 *     __imp_load_DevObjOpenDeviceInfo @ 0x180110323 (__imp_load_DevObjOpenDeviceInfo.c)
 *     __imp_load_DevObjGetDeviceProperty @ 0x180110335 (__imp_load_DevObjGetDeviceProperty.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180039EA0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_devobj_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_DEVOBJ_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
