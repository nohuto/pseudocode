/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_windowstation_l1_1_0_dll @ 0x140003755
 * Callers:
 *     __imp_load_CloseDesktop @ 0x140003749 (__imp_load_CloseDesktop.c)
 *     __imp_load_GetUserObjectInformationW @ 0x1400037CE (__imp_load_GetUserObjectInformationW.c)
 *     __imp_load_CreateDesktopW @ 0x14000385F (__imp_load_CreateDesktopW.c)
 *     __imp_load_SetThreadDesktop @ 0x1400038BA (__imp_load_SetThreadDesktop.c)
 *     __imp_load_SwitchDesktop @ 0x1400038C6 (__imp_load_SwitchDesktop.c)
 *     __imp_load_CreateWindowStationW @ 0x1400038D2 (__imp_load_CreateWindowStationW.c)
 *     __imp_load_SetProcessWindowStation @ 0x1400038DE (__imp_load_SetProcessWindowStation.c)
 *     __imp_load_CloseWindowStation @ 0x1400038EA (__imp_load_CloseWindowStation.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14006CCA0 (__delayLoadHelper2.c)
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
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_windowstation_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
