/*
 * XREFs of __tailMerge_crypt32_dll @ 0x1800B066D
 * Callers:
 *     __imp_load_CertVerifyCertificateChainPolicy @ 0x1800B0947 (__imp_load_CertVerifyCertificateChainPolicy.c)
 *     __imp_load_CertGetEnhancedKeyUsage @ 0x1800B0959 (__imp_load_CertGetEnhancedKeyUsage.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180034E50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_crypt32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_CRYPT32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
