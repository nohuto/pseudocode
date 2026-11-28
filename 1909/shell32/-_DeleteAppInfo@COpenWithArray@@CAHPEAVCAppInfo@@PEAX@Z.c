/*
 * XREFs of ?_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z @ 0x18037D630
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCAppInfo@@QEAAPEAXI@Z @ 0x18037BA94 (--_GCAppInfo@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenWithArray::_DeleteAppInfo(LPVOID *p, void *pData)
{
  if ( p )
    CAppInfo::`scalar deleting destructor'(p);
  return 1LL;
}
