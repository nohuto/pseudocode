/*
 * XREFs of __tailMerge_advapi32_dll @ 0x1800E2776
 * Callers:
 *     __imp_load_CreateProcessWithLogonW @ 0x1800E276A (__imp_load_CreateProcessWithLogonW.c)
 *     __imp_load_GetUserNameW @ 0x1800E27EF (__imp_load_GetUserNameW.c)
 *     __imp_load_SaferGetPolicyInformation @ 0x1800E27FB (__imp_load_SaferGetPolicyInformation.c)
 *     __imp_load_SaferiIsExecutableFileType @ 0x1800E2807 (__imp_load_SaferiIsExecutableFileType.c)
 *     __imp_load_SaferIdentifyLevel @ 0x1800E2813 (__imp_load_SaferIdentifyLevel.c)
 *     __imp_load_SaferComputeTokenFromLevel @ 0x1800E281F (__imp_load_SaferComputeTokenFromLevel.c)
 *     __imp_load_SaferRecordEventLogEntry @ 0x1800E282B (__imp_load_SaferRecordEventLogEntry.c)
 *     __imp_load_SaferGetLevelInformation @ 0x1800E2837 (__imp_load_SaferGetLevelInformation.c)
 *     __imp_load_SaferCloseLevel @ 0x1800E2843 (__imp_load_SaferCloseLevel.c)
 *     __imp_load_CommandLineFromMsiDescriptor @ 0x1800E284F (__imp_load_CommandLineFromMsiDescriptor.c)
 *     __imp_load_EncryptedFileKeyInfo @ 0x1800E285B (__imp_load_EncryptedFileKeyInfo.c)
 *     __imp_load_FreeEncryptedFileKeyInfo @ 0x1800E2867 (__imp_load_FreeEncryptedFileKeyInfo.c)
 *     __imp_load_EncryptFileW @ 0x1800E2873 (__imp_load_EncryptFileW.c)
 *     __imp_load_DecryptFileW @ 0x1800E287F (__imp_load_DecryptFileW.c)
 *     __imp_load_OperationEnd @ 0x1800E288B (__imp_load_OperationEnd.c)
 *     __imp_load_OperationStart @ 0x1800E2897 (__imp_load_OperationStart.c)
 *     __imp_load_DuplicateEncryptionInfoFile @ 0x1800E28A3 (__imp_load_DuplicateEncryptionInfoFile.c)
 *     __imp_load_TreeResetNamedSecurityInfoW @ 0x1800E28AF (__imp_load_TreeResetNamedSecurityInfoW.c)
 *     __imp_load_TreeSetNamedSecurityInfoW @ 0x1800E28BB (__imp_load_TreeSetNamedSecurityInfoW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180097E90 (__delayLoadHelper2.c)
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
