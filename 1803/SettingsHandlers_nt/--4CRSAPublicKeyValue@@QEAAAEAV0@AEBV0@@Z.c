/*
 * XREFs of ??4CRSAPublicKeyValue@@QEAAAEAV0@AEBV0@@Z @ 0x1800756F8
 * Callers:
 *     ?ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z @ 0x180075E8C (-ConvertBigEndianData@CRSAPublicKeyValue@@SAJPEBXKKPEAV1@@Z.c)
 *     ?Init@CRSAPublicKeyValue@@QEAAJPEBXK@Z @ 0x180076178 (-Init@CRSAPublicKeyValue@@QEAAJPEBXK@Z.c)
 * Callees:
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x18024C93C (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 */

__int64 __fastcall CRSAPublicKeyValue::operator=(__int64 a1, __int64 a2)
{
  ((void (*)(void))DH_SSTRING::operator=)();
  DH_SSTRING::operator=(a1 + 8, a2 + 8);
  return a1;
}
