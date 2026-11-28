/*
 * XREFs of __tailMerge_ext_ms_win_kernel32_file_l1_1_0_dll @ 0x1800963BE
 * Callers:
 *     __imp_load_BasepSetFileEncryptionCompression @ 0x1800963B2 (__imp_load_BasepSetFileEncryptionCompression.c)
 *     __imp_load_SetVolumeMountPointWStub @ 0x180096494 (__imp_load_SetVolumeMountPointWStub.c)
 *     __imp_load_BasepCopyEncryption @ 0x1800964A6 (__imp_load_BasepCopyEncryption.c)
 *     __imp_load_BasepGetComputerNameFromNtPath @ 0x1800964B8 (__imp_load_BasepGetComputerNameFromNtPath.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007F410 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernel32_file_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernel32_file_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
