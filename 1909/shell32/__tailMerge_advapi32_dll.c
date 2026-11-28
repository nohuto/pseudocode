/*
 * XREFs of __tailMerge_advapi32_dll @ 0x18010AA8A
 * Callers:
 *     __imp_load_CreateProcessWithLogonW @ 0x18010AA7E (__imp_load_CreateProcessWithLogonW.c)
 *     __imp_load_GetUserNameW @ 0x18010AB09 (__imp_load_GetUserNameW.c)
 *     __imp_load_SaferGetPolicyInformation @ 0x18010AB1B (__imp_load_SaferGetPolicyInformation.c)
 *     __imp_load_SaferiIsExecutableFileType @ 0x18010AB2D (__imp_load_SaferiIsExecutableFileType.c)
 *     __imp_load_SaferIdentifyLevel @ 0x18010AB3F (__imp_load_SaferIdentifyLevel.c)
 *     __imp_load_SaferComputeTokenFromLevel @ 0x18010AB51 (__imp_load_SaferComputeTokenFromLevel.c)
 *     __imp_load_SaferRecordEventLogEntry @ 0x18010AB63 (__imp_load_SaferRecordEventLogEntry.c)
 *     __imp_load_SaferGetLevelInformation @ 0x18010AB75 (__imp_load_SaferGetLevelInformation.c)
 *     __imp_load_SaferCloseLevel @ 0x18010AB87 (__imp_load_SaferCloseLevel.c)
 *     __imp_load_CommandLineFromMsiDescriptor @ 0x18010AB99 (__imp_load_CommandLineFromMsiDescriptor.c)
 *     __imp_load_EncryptedFileKeyInfo @ 0x18010ABAB (__imp_load_EncryptedFileKeyInfo.c)
 *     __imp_load_FreeEncryptedFileKeyInfo @ 0x18010ABBD (__imp_load_FreeEncryptedFileKeyInfo.c)
 *     __imp_load_EncryptFileW @ 0x18010ABCF (__imp_load_EncryptFileW.c)
 *     __imp_load_DecryptFileW @ 0x18010ABE1 (__imp_load_DecryptFileW.c)
 *     __imp_load_OperationEnd @ 0x18010ABF3 (__imp_load_OperationEnd.c)
 *     __imp_load_OperationStart @ 0x18010AC05 (__imp_load_OperationStart.c)
 *     __imp_load_DuplicateEncryptionInfoFile @ 0x18010AC17 (__imp_load_DuplicateEncryptionInfoFile.c)
 *     __imp_load_TreeResetNamedSecurityInfoW @ 0x18010AC29 (__imp_load_TreeResetNamedSecurityInfoW.c)
 *     __imp_load_TreeSetNamedSecurityInfoW @ 0x18010AC3B (__imp_load_TreeSetNamedSecurityInfoW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180039EA0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_advapi32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ADVAPI32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
