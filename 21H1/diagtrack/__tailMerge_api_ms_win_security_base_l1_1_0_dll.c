/*
 * XREFs of __tailMerge_api_ms_win_security_base_l1_1_0_dll @ 0x180164F72
 * Callers:
 *     __imp_load_DuplicateTokenEx @ 0x180164F66 (__imp_load_DuplicateTokenEx.c)
 *     __imp_load_AllocateLocallyUniqueId @ 0x180165A3B (__imp_load_AllocateLocallyUniqueId.c)
 *     __imp_load_SetFileSecurityW @ 0x180165C00 (__imp_load_SetFileSecurityW.c)
 *     __imp_load_GetFileSecurityW @ 0x180165C12 (__imp_load_GetFileSecurityW.c)
 *     __imp_load_ImpersonateLoggedOnUser @ 0x180165CF9 (__imp_load_ImpersonateLoggedOnUser.c)
 *     __imp_load_RevertToSelf @ 0x180165D0B (__imp_load_RevertToSelf.c)
 *     __imp_load_GetTokenInformation @ 0x180165D2F (__imp_load_GetTokenInformation.c)
 *     __imp_load_AccessCheck @ 0x180166639 (__imp_load_AccessCheck.c)
 *     __imp_load_MapGenericMask @ 0x18016664B (__imp_load_MapGenericMask.c)
 *     __imp_load_CheckTokenMembership @ 0x180166808 (__imp_load_CheckTokenMembership.c)
 *     __imp_load_ImpersonateSelf @ 0x18016CAC2 (__imp_load_ImpersonateSelf.c)
 *     __imp_load_AdjustTokenPrivileges @ 0x18016CAD4 (__imp_load_AdjustTokenPrivileges.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18014F100 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_security_base_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_base_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
