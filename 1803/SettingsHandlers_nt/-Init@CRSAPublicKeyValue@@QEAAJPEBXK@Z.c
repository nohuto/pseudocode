/*
 * XREFs of ?Init@CRSAPublicKeyValue@@QEAAJPEBXK@Z @ 0x180076178
 * Callers:
 *     ?VerifyData@?$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z @ 0x1800764B4 (-VerifyData@-$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z.c)
 * Callees:
 *     ??0CRSAPublicKeyValue@@QEAA@XZ @ 0x1800756B0 (--0CRSAPublicKeyValue@@QEAA@XZ.c)
 *     ??1CRSAPublicKeyValue@@QEAA@XZ @ 0x1800756D8 (--1CRSAPublicKeyValue@@QEAA@XZ.c)
 *     ??4CRSAPublicKeyValue@@QEAAAEAV0@AEBV0@@Z @ 0x1800756F8 (--4CRSAPublicKeyValue@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z @ 0x180075E8C (-ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRSAPublicKeyValue::Init(CRSAPublicKeyValue *this, const void *a2)
{
  unsigned int v3; // r8d
  _DWORD *v4; // r10
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdx
  int v8; // eax
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF

  CRSAPublicKeyValue::CRSAPublicKeyValue((CRSAPublicKeyValue *)v10);
  if ( v3 < 0x14
    || ((v4[2] - 826364754) & 0xFEFFFFFF) != 0
    || (v7 = (unsigned int)v4[3], v7 > 8 * (unsigned __int64)v3 - 160) )
  {
    v5 = 2147942413LL;
    v6 = -2147024883;
  }
  else
  {
    v8 = CRSAPublicKeyValue::ConvertBigEndianData(
           v4 + 5,
           (unsigned int)v7 >> 3,
           v4[4],
           (struct CRSAPublicKeyValue *)v10);
    v6 = v8;
    if ( v8 >= 0 )
    {
      CRSAPublicKeyValue::operator=((__int64)this, (__int64)v10);
      goto LABEL_9;
    }
    v5 = (unsigned int)v8;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  CRSAPublicKeyValue::~CRSAPublicKeyValue((CRSAPublicKeyValue *)v10);
  return v6;
}
