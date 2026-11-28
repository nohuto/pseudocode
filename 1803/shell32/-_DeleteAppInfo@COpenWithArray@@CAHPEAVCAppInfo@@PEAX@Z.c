/*
 * XREFs of ?_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z @ 0x180315D20
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCAppInfo@@QEAAPEAXI@Z @ 0x18031433C (--_GCAppInfo@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenWithArray::_DeleteAppInfo(LPVOID *p, void *pData)
{
  if ( p )
    CAppInfo::`scalar deleting destructor'(p);
  return 1LL;
}
