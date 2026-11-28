/*
 * XREFs of __tailMerge_setupapi_dll @ 0x1800BCA5E
 * Callers:
 *     __imp_load_SetupDiCreateDeviceInfoList @ 0x1800BCA52 (__imp_load_SetupDiCreateDeviceInfoList.c)
 *     __imp_load_SetupDiOpenDeviceInterfaceW @ 0x1800BCADD (__imp_load_SetupDiOpenDeviceInterfaceW.c)
 *     __imp_load_SetupDiGetDeviceInterfaceDetailW @ 0x1800BCAEF (__imp_load_SetupDiGetDeviceInterfaceDetailW.c)
 *     __imp_load_SetupDiDestroyDeviceInfoList @ 0x1800BCB01 (__imp_load_SetupDiDestroyDeviceInfoList.c)
 *     __imp_load_SetupDiEnumDeviceInfo @ 0x1800BCB13 (__imp_load_SetupDiEnumDeviceInfo.c)
 *     __imp_load_SetupDiGetClassDevsW @ 0x1800BCB25 (__imp_load_SetupDiGetClassDevsW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180086D10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_setupapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_SETUPAPI_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
