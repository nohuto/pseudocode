/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_windowstation_l1_1_0_dll @ 0x14004BEC7
 * Callers:
 *     __imp_load_CloseDesktop @ 0x14004BEBB (__imp_load_CloseDesktop.c)
 *     __imp_load_GetUserObjectInformationW @ 0x14004BF46 (__imp_load_GetUserObjectInformationW.c)
 *     __imp_load_CreateDesktopW @ 0x14004BFE3 (__imp_load_CreateDesktopW.c)
 *     __imp_load_SetThreadDesktop @ 0x14004C04C (__imp_load_SetThreadDesktop.c)
 *     __imp_load_SwitchDesktop @ 0x14004C05E (__imp_load_SwitchDesktop.c)
 *     __imp_load_CreateWindowStationW @ 0x14004C070 (__imp_load_CreateWindowStationW.c)
 *     __imp_load_SetProcessWindowStation @ 0x14004C082 (__imp_load_SetProcessWindowStation.c)
 *     __imp_load_CloseWindowStation @ 0x14004C094 (__imp_load_CloseWindowStation.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14002EB40 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntuser_windowstation_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_windowstation_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
