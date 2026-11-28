/*
 * XREFs of ?Release@CResultsMenuCB@@UEAAKXZ @ 0x180391F10
 * Callers:
 *     ?Release@CResultsMenuCB@@W7EAAKXZ @ 0x1801299C0 (-Release@CResultsMenuCB@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECResultsMenuCB@@EEAAPEAXI@Z @ 0x18038FA1C (--_ECResultsMenuCB@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CResultsMenuCB::Release(CResultsMenuCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CResultsMenuCB::`vector deleting destructor'(this, 1);
  return v1;
}
