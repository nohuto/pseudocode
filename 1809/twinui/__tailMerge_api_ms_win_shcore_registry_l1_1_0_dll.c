/*
 * XREFs of __tailMerge_api_ms_win_shcore_registry_l1_1_0_dll @ 0x1800A41D8
 * Callers:
 *     __imp_load_SHDeleteValueW @ 0x1800A41CC (__imp_load_SHDeleteValueW.c)
 *     __imp_load_SHEnumValueW @ 0x1800A463B (__imp_load_SHEnumValueW.c)
 *     __imp_load_SHDeleteKeyW @ 0x1800A465F (__imp_load_SHDeleteKeyW.c)
 *     __imp_load_SHQueryValueExW @ 0x1800A47E1 (__imp_load_SHQueryValueExW.c)
 *     __imp_load_SHEnumKeyExW @ 0x1800A4C5A (__imp_load_SHEnumKeyExW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180081AE0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_registry_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_registry_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
