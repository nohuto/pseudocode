/*
 * XREFs of ?AddRef@CUndoManager@@UEAAKXZ @ 0x1800D3490
 * Callers:
 *     ?AddRef@CUndoManager@@W7EAAKXZ @ 0x1801263F0 (-AddRef@CUndoManager@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUndoManager::AddRef(CUndoManager *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 41);
}
