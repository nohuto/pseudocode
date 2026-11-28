/*
 * XREFs of __tailMerge_edputil_dll @ 0x180116DAA
 * Callers:
 *     __imp_load_EdpGetIsManaged @ 0x180116D9E (__imp_load_EdpGetIsManaged.c)
 *     __imp_load_EdpRequestAccess @ 0x180116E29 (__imp_load_EdpRequestAccess.c)
 *     __imp_load_EdpGetEnterpriseIdForDataObject @ 0x180116E3B (__imp_load_EdpGetEnterpriseIdForDataObject.c)
 *     __imp_load_EdpGetEnterpriseIdForClipboard @ 0x180116E4D (__imp_load_EdpGetEnterpriseIdForClipboard.c)
 *     __imp_load_EdpGetContextForProcess @ 0x180116E5F (__imp_load_EdpGetContextForProcess.c)
 *     __imp_load_EdpIsContextExemptOrEnlightenedAllowed @ 0x180116E71 (__imp_load_EdpIsContextExemptOrEnlightenedAllowed.c)
 *     __imp_load_EdpCheckAccessForContext @ 0x180116E83 (__imp_load_EdpCheckAccessForContext.c)
 *     __imp_load_EdpFreeContext @ 0x180116E95 (__imp_load_EdpFreeContext.c)
 *     __imp_load_EdpCheckAccess @ 0x180116EA7 (__imp_load_EdpCheckAccess.c)
 *     __imp_load_EdpUtilFreeEnterpriseContext @ 0x180116EB9 (__imp_load_EdpUtilFreeEnterpriseContext.c)
 *     __imp_load_EdpUtilGetEnterpriseContextByName @ 0x180116ECB (__imp_load_EdpUtilGetEnterpriseContextByName.c)
 *     __imp_load_EdpGetPrimaryIdentities @ 0x180116EDD (__imp_load_EdpGetPrimaryIdentities.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B20F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_edputil_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_edputil_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
