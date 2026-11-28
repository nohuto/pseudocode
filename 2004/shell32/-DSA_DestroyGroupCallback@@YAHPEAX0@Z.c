/*
 * XREFs of ?DSA_DestroyGroupCallback@@YAHPEAX0@Z @ 0x1804B9870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DSA_DestroyGroupCallback(HLOCAL *p, void *pData)
{
  LocalFree(*p);
  LocalFree(p[1]);
  LocalFree(p[2]);
  LocalFree(p[3]);
  return 1LL;
}
