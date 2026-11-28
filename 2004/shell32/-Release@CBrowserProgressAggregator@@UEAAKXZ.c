/*
 * XREFs of ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x1800315B0
 * Callers:
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1800307E4 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     CBrowserProgressAggregator_CreateInstance @ 0x1800309F0 (CBrowserProgressAggregator_CreateInstance.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800313C0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x18010B66C (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ?Release@CBrowserProgressAggregator@@W7EAAKXZ @ 0x180133860 (-Release@CBrowserProgressAggregator@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x1800DE650 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Release(CBrowserProgressAggregator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBrowserProgressAggregator::`vector deleting destructor'(this, 1u);
  return v1;
}
