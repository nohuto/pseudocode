/*
 * XREFs of ?s_DestroyCallback@MVPTOKENDATA@@SAHPEAU1@PEAX@Z @ 0x180303900
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x1802FC284 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 */

__int64 __fastcall MVPTOKENDATA::s_DestroyCallback(LPVOID *p, void *pData)
{
  MVPTOKENDATA::Destroy(p);
  return 1LL;
}
