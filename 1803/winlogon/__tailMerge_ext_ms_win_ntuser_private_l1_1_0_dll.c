/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_private_l1_1_0_dll @ 0x1400033C7
 * Callers:
 *     __imp_load_UpdatePerUserSystemParameters @ 0x1400033BB (__imp_load_UpdatePerUserSystemParameters.c)
 *     __imp_load_SetWindowStationUser @ 0x140003566 (__imp_load_SetWindowStationUser.c)
 *     __imp_load_LoadLocalFonts @ 0x14000358A (__imp_load_LoadLocalFonts.c)
 *     __imp_load_SwitchDesktopWithFade @ 0x140003596 (__imp_load_SwitchDesktopWithFade.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14006CCA0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntuser_private_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_private_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
