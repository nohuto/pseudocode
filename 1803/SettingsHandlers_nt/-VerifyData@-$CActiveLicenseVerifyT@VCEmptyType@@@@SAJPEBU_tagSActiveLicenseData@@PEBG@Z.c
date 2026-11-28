/*
 * XREFs of ?VerifyData@?$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z @ 0x1800764B4
 * Callers:
 *     ?SLIsCurrentInstalledProductKeyDefaultKey@@YAJPEAH@Z @ 0x180076378 (-SLIsCurrentInstalledProductKeyDefaultKey@@YAJPEAH@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??0CRSAPublicKeyValue@@QEAA@XZ @ 0x1800756B0 (--0CRSAPublicKeyValue@@QEAA@XZ.c)
 *     ??1CRSAPublicKeyValue@@QEAA@XZ @ 0x1800756D8 (--1CRSAPublicKeyValue@@QEAA@XZ.c)
 *     ?Base64Decode@?$CStringConvertT@K@@SAJPEBGKPEAEPEAK@Z @ 0x180075810 (-Base64Decode@-$CStringConvertT@K@@SAJPEBGKPEAEPEAK@Z.c)
 *     ?Init@CRSAPublicKeyValue@@QEAAJPEBXK@Z @ 0x180076178 (-Init@CRSAPublicKeyValue@@QEAAJPEBXK@Z.c)
 *     ?OpenVerifyContext@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJH@Z @ 0x180076214 (-OpenVerifyContext@-$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJH@Z.c)
 *     ?Reset@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@AEAAJXZ @ 0x180076274 (-Reset@-$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@AEAAJXZ.c)
 *     ?Reset@?$SH@_KVSH_HCRYPTPROV@@@@QEAAXXZ @ 0x180076304 (-Reset@-$SH@_KVSH_HCRYPTPROV@@@@QEAAXXZ.c)
 *     ?VerifySignature@?$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJPEBXK0KPEAVCRSAPublicKeyValue@@I@Z @ 0x18007660C (-VerifySignature@-$CCryptoApiHelperT@VCMSRSAAESCryptoApiHelper@@@@QEAAJPEBXK0KPEAVCRSAPublicKeyV.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x1800C3B70 (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800C6C84 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800CB134 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800CF3E0 (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800CFCD8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 */

__int64 __fastcall CActiveLicenseVerifyT<CEmptyType>::VerifyData(__int64 a1, _WORD *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  int StringCch; // eax
  void *v7; // rax
  __int64 v8; // r8
  _BYTE v10[16]; // [rsp+40h] [rbp-30h] BYREF
  HCRYPTPROV phProv; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v12[3]; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+B0h] [rbp+40h] BYREF
  void *v15; // [rsp+B8h] [rbp+48h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v15);
  phProv = 0LL;
  v12[0] = 0LL;
  v12[1] = 0LL;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v12);
  CRSAPublicKeyValue::CRSAPublicKeyValue((CRSAPublicKeyValue *)v10);
  if ( !a1 || !a2 )
  {
    v4 = 2147942487LL;
    v5 = -2147024809;
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_14;
  }
  StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(a2, &v14);
  v5 = StringCch;
  if ( StringCch < 0 )
    goto LABEL_12;
  StringCch = CStringConvertT<unsigned long>::Base64Decode(a2, v14, 0LL, &v13);
  v5 = StringCch;
  if ( StringCch < 0 )
    goto LABEL_12;
  v7 = MemoryAlloc(v13);
  SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v15, v7);
  if ( !v15 )
  {
    v5 = -2147024882;
    v4 = 2147942414LL;
    goto LABEL_13;
  }
  StringCch = CStringConvertT<unsigned long>::Base64Decode(a2, v14, v15, &v13);
  v5 = StringCch;
  if ( StringCch < 0
    || (StringCch = CRSAPublicKeyValue::Init((CRSAPublicKeyValue *)v10, v15), v5 = StringCch, StringCch < 0)
    || (StringCch = CCryptoApiHelperT<CMSRSAAESCryptoApiHelper>::OpenVerifyContext(&phProv),
        v5 = StringCch,
        StringCch < 0)
    || (StringCch = CCryptoApiHelperT<CMSRSAAESCryptoApiHelper>::VerifySignature(&phProv, a1, v8, a1 + 1360),
        v5 = StringCch,
        StringCch < 0) )
  {
LABEL_12:
    v4 = (unsigned int)StringCch;
    goto LABEL_13;
  }
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  CRSAPublicKeyValue::~CRSAPublicKeyValue((CRSAPublicKeyValue *)v10);
  CCryptoApiHelperT<CMSRSAAESCryptoApiHelper>::Reset((__int64)&phProv);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)v12);
  SH<unsigned __int64,SH_HCRYPTPROV>::Reset(&phProv);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>(&v15);
  return v5;
}
