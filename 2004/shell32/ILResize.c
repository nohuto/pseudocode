/*
 * XREFs of ILResize @ 0x180273D6C
 * Callers:
 *     ILAppendID @ 0x180273830 (ILAppendID.c)
 * Callees:
 *     ILCreate @ 0x1800E44F4 (ILCreate.c)
 *     ?SHGetSize@@YA_KPEAX@Z @ 0x180273650 (-SHGetSize@@YA_KPEAX@Z.c)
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
