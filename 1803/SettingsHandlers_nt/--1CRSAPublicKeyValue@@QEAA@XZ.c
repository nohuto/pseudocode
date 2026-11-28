/*
 * XREFs of ??1CRSAPublicKeyValue@@QEAA@XZ @ 0x1800756D8
 * Callers:
 *     ?ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z @ 0x180075E8C (-ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z.c)
 *     ?Init@CRSAPublicKeyValue@@QEAAJPEBXK@Z @ 0x180076178 (-Init@CRSAPublicKeyValue@@QEAAJPEBXK@Z.c)
 *     ?VerifyData@?$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z @ 0x1800764B4 (-VerifyData@-$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z.c)
 * Callees:
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800C6C84 (--1DH_SSTRING@@QEAA@XZ.c)
 */

void __fastcall CRSAPublicKeyValue::~CRSAPublicKeyValue(CRSAPublicKeyValue *this)
{
  DH_SSTRING::~DH_SSTRING((CRSAPublicKeyValue *)((char *)this + 8));
  DH_SSTRING::~DH_SSTRING(this);
}
