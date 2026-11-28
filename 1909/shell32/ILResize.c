/*
 * XREFs of ILResize @ 0x18024D0E8
 * Callers:
 *     ILAppendID @ 0x18024CBC0 (ILAppendID.c)
 * Callees:
 *     ILCreate @ 0x1800E5460 (ILCreate.c)
 *     ?SHGetSize@@YA_KPEAX@Z @ 0x18024C9E8 (-SHGetSize@@YA_KPEAX@Z.c)
 */

void *__fastcall ILResize(LPVOID pv, unsigned int a2)
{
  void *v2; // rbx
  unsigned int v3; // edi

  v2 = pv;
  v3 = a2 + 256;
  if ( a2 + 256 < a2 )
    return 0LL;
  if ( !pv )
    return ILCreate(v3);
  if ( SHGetSize(pv) < (unsigned __int64)a2 )
    return CoTaskMemRealloc(v2, v3);
  return v2;
}
