/*
 * XREFs of __tailMerge_advapi32_dll @ 0x180111CCA
 * Callers:
 *     __imp_load_CreateProcessWithLogonW @ 0x180111CBE (__imp_load_CreateProcessWithLogonW.c)
 *     __imp_load_GetUserNameW @ 0x180111D49 (__imp_load_GetUserNameW.c)
 *     __imp_load_SaferGetPolicyInformation @ 0x180111D5B (__imp_load_SaferGetPolicyInformation.c)
 *     __imp_load_SaferiIsExecutableFileType @ 0x180111D6D (__imp_load_SaferiIsExecutableFileType.c)
 *     __imp_load_SaferIdentifyLevel @ 0x180111D7F (__imp_load_SaferIdentifyLevel.c)
 *     __imp_load_SaferComputeTokenFromLevel @ 0x180111D91 (__imp_load_SaferComputeTokenFromLevel.c)
 *     __imp_load_SaferRecordEventLogEntry @ 0x180111DA3 (__imp_load_SaferRecordEventLogEntry.c)
 *     __imp_load_SaferGetLevelInformation @ 0x180111DB5 (__imp_load_SaferGetLevelInformation.c)
 *     __imp_load_SaferCloseLevel @ 0x180111DC7 (__imp_load_SaferCloseLevel.c)
 *     __imp_load_CommandLineFromMsiDescriptor @ 0x180111DD9 (__imp_load_CommandLineFromMsiDescriptor.c)
 *     __imp_load_EncryptedFileKeyInfo @ 0x180111DEB (__imp_load_EncryptedFileKeyInfo.c)
 *     __imp_load_FreeEncryptedFileKeyInfo @ 0x180111DFD (__imp_load_FreeEncryptedFileKeyInfo.c)
 *     __imp_load_EncryptFileW @ 0x180111E0F (__imp_load_EncryptFileW.c)
 *     __imp_load_DecryptFileW @ 0x180111E21 (__imp_load_DecryptFileW.c)
 *     __imp_load_OperationEnd @ 0x180111E33 (__imp_load_OperationEnd.c)
 *     __imp_load_OperationStart @ 0x180111E45 (__imp_load_OperationStart.c)
 *     __imp_load_DuplicateEncryptionInfoFile @ 0x180111E57 (__imp_load_DuplicateEncryptionInfoFile.c)
 *     __imp_load_TreeResetNamedSecurityInfoW @ 0x180111E69 (__imp_load_TreeResetNamedSecurityInfoW.c)
 *     __imp_load_TreeSetNamedSecurityInfoW @ 0x180111E7B (__imp_load_TreeSetNamedSecurityInfoW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B20F0 (__delayLoadHelper2.c)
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
