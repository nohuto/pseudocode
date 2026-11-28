/*
 * XREFs of ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x18024C93C
 * Callers:
 *     ??4CRSAPublicKeyValue@@QEAAAEAV0@AEBV0@@Z @ 0x1800756F8 (--4CRSAPublicKeyValue@@QEAAAEAV0@AEBV0@@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800CBC60 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

__int64 *__fastcall DH_SSTRING::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rbx

  v2 = *a2;
  *a2 = 0LL;
  SH<unsigned short *,SH_SSTRING>::Reset(a1);
  *a1 = v2;
  return a1;
}
