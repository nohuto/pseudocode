/*
 * XREFs of __tailMerge_api_ms_win_security_lsalookup_l1_1_1_dll @ 0x1800A580B
 * Callers:
 *     __imp_load_EnumerateIdentityProviders @ 0x1800A57FF (__imp_load_EnumerateIdentityProviders.c)
 *     __imp_load_ReleaseIdentityProviderEnumContext @ 0x1800A588A (__imp_load_ReleaseIdentityProviderEnumContext.c)
 *     __imp_load_GetIdentityProviderInfoByGUID @ 0x1800A589C (__imp_load_GetIdentityProviderInfoByGUID.c)
 *     __imp_load_GetDefaultIdentityProvider @ 0x1800A58AE (__imp_load_GetDefaultIdentityProvider.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180081AE0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_security_lsalookup_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_lsalookup_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
