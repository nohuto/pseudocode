/*
 * XREFs of ?AddRef@CUndoManager@@UEAAKXZ @ 0x1800CEAF0
 * Callers:
 *     ?AddRef@CUndoManager@@W7EAAKXZ @ 0x18011CC40 (-AddRef@CUndoManager@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUndoManager::AddRef(CUndoManager *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 41);
}
