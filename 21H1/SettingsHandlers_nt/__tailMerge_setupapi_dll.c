/*
 * XREFs of __tailMerge_setupapi_dll @ 0x180237747
 * Callers:
 *     __imp_load_SetupDiOpenDevRegKey @ 0x18023773B (__imp_load_SetupDiOpenDevRegKey.c)
 *     __imp_load_SetupDiGetDeviceRegistryPropertyW @ 0x1802377C6 (__imp_load_SetupDiGetDeviceRegistryPropertyW.c)
 *     __imp_load_SetupDiEnumDeviceInfo @ 0x1802377D8 (__imp_load_SetupDiEnumDeviceInfo.c)
 *     __imp_load_SetupDiBuildDriverInfoList @ 0x1802377EA (__imp_load_SetupDiBuildDriverInfoList.c)
 *     __imp_load_SetupDiEnumDriverInfoW @ 0x1802377FC (__imp_load_SetupDiEnumDriverInfoW.c)
 *     __imp_load_SetupDiGetDriverInfoDetailW @ 0x18023780E (__imp_load_SetupDiGetDriverInfoDetailW.c)
 *     __imp_load_SetupDiDestroyDeviceInfoList @ 0x180237820 (__imp_load_SetupDiDestroyDeviceInfoList.c)
 *     __imp_load_SetupDiGetClassDevsW @ 0x180237832 (__imp_load_SetupDiGetClassDevsW.c)
 *     __imp_load_SetupDiGetDevicePropertyW @ 0x180237844 (__imp_load_SetupDiGetDevicePropertyW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18021BAB0 (__delayLoadHelper2.c)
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
