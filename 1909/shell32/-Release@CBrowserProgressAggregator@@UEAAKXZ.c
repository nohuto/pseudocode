/*
 * XREFs of ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180074990
 * Callers:
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180074424 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     CBrowserProgressAggregator_CreateInstance @ 0x180074560 (CBrowserProgressAggregator_CreateInstance.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800747B0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x1800EB1CC (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ?Release@CBrowserProgressAggregator@@W7EAAKXZ @ 0x18011FC50 (-Release@CBrowserProgressAggregator@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x1800FD740 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Release(CBrowserProgressAggregator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBrowserProgressAggregator::`vector deleting destructor'(this, 1u);
  return v1;
}
