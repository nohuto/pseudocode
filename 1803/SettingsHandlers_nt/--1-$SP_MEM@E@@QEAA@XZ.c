/*
 * XREFs of ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800CFCD8
 * Callers:
 *     ?Base64Decode@?$CStringConvertT@K@@SAJPEAGPEAPEAEPEAK@Z @ 0x180075728 (-Base64Decode@-$CStringConvertT@K@@SAJPEAGPEAPEAEPEAK@Z.c)
 *     ?ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z @ 0x180075E8C (-ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z.c)
 *     ?GetPublicKeyBlob@CRSAPublicKeyValue@@QEAAJPEAPEAXPEAK@Z @ 0x180075FBC (-GetPublicKeyBlob@CRSAPublicKeyValue@@QEAAJPEAPEAXPEAK@Z.c)
 *     ?VerifyData@?$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z @ 0x1800764B4 (-VerifyData@-$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z.c)
 *     ?VerifySignature@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJPEBXK0KPEAVCRSAPublicKeyValue@@I@Z @ 0x18007660C (-VerifySignature@-$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJPEBXK0KPEAVCRSAPublicKeyV.c)
 *     IsDefaultPKey @ 0x180077788 (IsDefaultPKey.c)
 *     _CLicensingPage::OpenDialog_::_1_::dtor$1 @ 0x1800CF709 (_CLicensingPage--OpenDialog_--_1_--dtor$1.c)
 *     ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x18024D190 (-Swap@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18024D5A0 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x18024DA84 (-Check2Grow@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$.c)
 *     ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x18024DE50 (-DownloadThread@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024E934 (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18024F10C (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180250C74 (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SP_MEM<unsigned char>::~SP_MEM<unsigned char>(__int64 a1)
{
  return SP<unsigned short,SP_MEM<unsigned short>>::Reset(a1);
}
