/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_private_l1_1_1_dll @ 0x1800B0D6A
 * Callers:
 *     __imp_load_GetWindowBand @ 0x1800B0D5E (__imp_load_GetWindowBand.c)
 *     __imp_load_DisableImmersiveOwner @ 0x1800B0DE9 (__imp_load_DisableImmersiveOwner.c)
 *     __imp_load_GetWindowCompositionAttribute @ 0x1800B0E86 (__imp_load_GetWindowCompositionAttribute.c)
 *     __imp_load_CreateWindowInBand @ 0x1800B0E98 (__imp_load_CreateWindowInBand.c)
 *     __imp_load_IsShellFrameWindow @ 0x1800B0EAA (__imp_load_IsShellFrameWindow.c)
 *     __imp_load_IsShellManagedWindow @ 0x1800B0EBC (__imp_load_IsShellManagedWindow.c)
 *     __imp_load_SetWindowCompositionAttribute @ 0x1800B0ECE (__imp_load_SetWindowCompositionAttribute.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180034E50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntuser_private_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_private_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
