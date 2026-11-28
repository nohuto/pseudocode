/*
 * XREFs of __tailMerge_ext_ms_win_feclient_encryptedfile_l1_1_0_dll @ 0x1800903D4
 * Callers:
 *     __imp_load_EfsClientGetEncryptedFileVersion @ 0x1800903C8 (__imp_load_EfsClientGetEncryptedFileVersion.c)
 *     __imp_load_EfsClientDuplicateEncryptionInfo @ 0x180090453 (__imp_load_EfsClientDuplicateEncryptionInfo.c)
 *     __imp_load_EfsClientEncryptFileEx @ 0x180090465 (__imp_load_EfsClientEncryptFileEx.c)
 *     __imp_load_EfsClientDecryptFile @ 0x180090477 (__imp_load_EfsClientDecryptFile.c)
 *     __imp_load_EfsClientQueryProtectors @ 0x180090489 (__imp_load_EfsClientQueryProtectors.c)
 *     __imp_load_EfsClientFreeProtectorList @ 0x18009049B (__imp_load_EfsClientFreeProtectorList.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800783C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_feclient_encryptedfile_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_feclient_encryptedfile_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
