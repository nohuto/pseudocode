/*
 * XREFs of ?DSA_ClearENUMTYPE_MERGEITEM@@YAHPEAUtagENUMTYPE_MERGEITEM@@PEAX@Z @ 0x180217DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall DSA_ClearENUMTYPE_MERGEITEM(void *p, void *pData)
{
  if ( p )
  {
    CoTaskMemFree(*(LPVOID *)p);
    SafeRelease<IItemCollection>((__int64 *)p + 1);
  }
  return 1LL;
}
