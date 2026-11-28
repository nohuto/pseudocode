/*
 * XREFs of ?AddRef@CUndoManager@@UEAAKXZ @ 0x1800AA1C0
 * Callers:
 *     ?AddRef@CUndoManager@@W7EAAKXZ @ 0x1800F00C0 (-AddRef@CUndoManager@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUndoManager::AddRef(CUndoManager *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 41);
}
