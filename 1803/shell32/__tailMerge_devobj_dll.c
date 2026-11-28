/*
 * XREFs of __tailMerge_devobj_dll @ 0x1800E10A8
 * Callers:
 *     __imp_load_DevObjCreateDeviceInfoList @ 0x1800E109C (__imp_load_DevObjCreateDeviceInfoList.c)
 *     __imp_load_DevObjGetClassDevs @ 0x1800E1121 (__imp_load_DevObjGetClassDevs.c)
 *     __imp_load_DevObjEnumDeviceInterfaces @ 0x1800E112D (__imp_load_DevObjEnumDeviceInterfaces.c)
 *     __imp_load_DevObjGetDeviceInterfaceDetail @ 0x1800E1139 (__imp_load_DevObjGetDeviceInterfaceDetail.c)
 *     __imp_load_DevObjDestroyDeviceInfoList @ 0x1800E1145 (__imp_load_DevObjDestroyDeviceInfoList.c)
 *     __imp_load_DevObjEnumDeviceInfo @ 0x1800E1151 (__imp_load_DevObjEnumDeviceInfo.c)
 *     __imp_load_DevObjOpenDeviceInterface @ 0x1800E122A (__imp_load_DevObjOpenDeviceInterface.c)
 *     __imp_load_DevObjOpenDeviceInfo @ 0x1800E6EB3 (__imp_load_DevObjOpenDeviceInfo.c)
 *     __imp_load_DevObjGetDeviceProperty @ 0x1800E6EBF (__imp_load_DevObjGetDeviceProperty.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180097E90 (__delayLoadHelper2.c)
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
