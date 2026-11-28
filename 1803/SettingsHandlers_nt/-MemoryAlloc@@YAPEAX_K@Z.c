/*
 * XREFs of ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800CB134
 * Callers:
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800310F0 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?Base64Decode@?$CStringConvertT@K@@SAJPEAGPEAPEAEPEAK@Z @ 0x180075728 (-Base64Decode@-$CStringConvertT@K@@SAJPEAGPEAPEAEPEAK@Z.c)
 *     ?ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z @ 0x180075E8C (-ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z.c)
 *     ?GetPublicKeyBlob@CRSAPublicKeyValue@@QEAAJPEAPEAXPEAK@Z @ 0x180075FBC (-GetPublicKeyBlob@CRSAPublicKeyValue@@QEAAJPEAPEAXPEAK@Z.c)
 *     ?VerifyData@?$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z @ 0x1800764B4 (-VerifyData@-$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z.c)
 *     ?VerifySignature@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJPEBXK0KPEAVCRSAPublicKeyValue@@I@Z @ 0x18007660C (-VerifySignature@-$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJPEBXK0KPEAVCRSAPublicKeyV.c)
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x1800C73F4 (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x1800C8608 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800C8CB4 (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x1800C94DC (-FormatV@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x1800CA030 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800CB2C0 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x1800CF404 (-Check2Grow@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800CF718 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x1800D0318 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?SetSize@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1800D07FC (-SetSize@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 *     ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x18024DA84 (-Check2Grow@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$.c)
 *     ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x18024DE50 (-DownloadThread@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ.c)
 *     ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x18024F70C (-SetSize@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@.c)
 *     ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1802516E4 (-SetSize@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@P.c)
 *     ?SetSize@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180251818 (-SetSize@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall MemoryAlloc(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, a1);
}
