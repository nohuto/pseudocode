/*
 * XREFs of ??0CRSAPublicKeyValue@@QEAA@XZ @ 0x1800756B0
 * Callers:
 *     ?ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z @ 0x180075E8C (-ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z.c)
 *     ?Init@CRSAPublicKeyValue@@QEAAJPEBXK@Z @ 0x180076178 (-Init@CRSAPublicKeyValue@@QEAAJPEBXK@Z.c)
 *     ?VerifyData@?$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z @ 0x1800764B4 (-VerifyData@-$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 */

CRSAPublicKeyValue *__fastcall CRSAPublicKeyValue::CRSAPublicKeyValue(CRSAPublicKeyValue *this)
{
  __int64 v1; // rcx
  CRSAPublicKeyValue *v2; // rdx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(this);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>((_QWORD *)(v1 + 8));
  return v2;
}
