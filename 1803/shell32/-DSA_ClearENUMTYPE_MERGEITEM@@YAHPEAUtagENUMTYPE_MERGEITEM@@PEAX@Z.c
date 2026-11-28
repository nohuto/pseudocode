/*
 * XREFs of ?DSA_ClearENUMTYPE_MERGEITEM@@YAHPEAUtagENUMTYPE_MERGEITEM@@PEAX@Z @ 0x1801CB910
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall DSA_ClearENUMTYPE_MERGEITEM(void *p, void *pData)
{
  if ( p )
  {
    CoTaskMemFree(*(LPVOID *)p);
    SafeRelease<IShellItemArray>((__int64 *)p + 1);
  }
  return 1LL;
}
