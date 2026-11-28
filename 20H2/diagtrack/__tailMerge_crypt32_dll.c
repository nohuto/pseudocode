/*
 * XREFs of __tailMerge_crypt32_dll @ 0x1801569EF
 * Callers:
 *     __imp_load_CryptBinaryToStringA @ 0x1801569E3 (__imp_load_CryptBinaryToStringA.c)
 *     __imp_load_CryptStringToBinaryW @ 0x180156D12 (__imp_load_CryptStringToBinaryW.c)
 *     __imp_load_CryptSignMessage @ 0x18015717A (__imp_load_CryptSignMessage.c)
 *     __imp_load_CryptBinaryToStringW @ 0x18015718C (__imp_load_CryptBinaryToStringW.c)
 *     __imp_load_CryptStringToBinaryA @ 0x18015740B (__imp_load_CryptStringToBinaryA.c)
 *     __imp_load_CertFreeCertificateContext @ 0x18015DC58 (__imp_load_CertFreeCertificateContext.c)
 *     __imp_load_CertGetCertificateChain @ 0x18015DCA0 (__imp_load_CertGetCertificateChain.c)
 *     __imp_load_CertVerifyCertificateChainPolicy @ 0x18015DCB2 (__imp_load_CertVerifyCertificateChainPolicy.c)
 *     __imp_load_CertFreeCertificateChain @ 0x18015DCC4 (__imp_load_CertFreeCertificateChain.c)
 *     __imp_load_CertOpenStore @ 0x18015DE61 (__imp_load_CertOpenStore.c)
 *     __imp_load_CertCreateCertificateContext @ 0x18015DE73 (__imp_load_CertCreateCertificateContext.c)
 *     __imp_load_CertAddCertificateContextToStore @ 0x18015DE85 (__imp_load_CertAddCertificateContextToStore.c)
 *     __imp_load_CryptMsgClose @ 0x18015DE97 (__imp_load_CryptMsgClose.c)
 *     __imp_load_CryptMsgOpenToDecode @ 0x18015DEA9 (__imp_load_CryptMsgOpenToDecode.c)
 *     __imp_load_CryptMsgUpdate @ 0x18015DEBB (__imp_load_CryptMsgUpdate.c)
 *     __imp_load_CryptMsgGetParam @ 0x18015DECD (__imp_load_CryptMsgGetParam.c)
 *     __imp_load_CryptDecodeObject @ 0x18015DF6A (__imp_load_CryptDecodeObject.c)
 *     __imp_load_CryptImportPublicKeyInfoEx2 @ 0x18015DF7C (__imp_load_CryptImportPublicKeyInfoEx2.c)
 *     __imp_load_CertCloseStore @ 0x18015DFA2 (__imp_load_CertCloseStore.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180140D90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_crypt32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_CRYPT32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
