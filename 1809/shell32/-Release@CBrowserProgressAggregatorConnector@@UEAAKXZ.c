/*
 * XREFs of ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180086570
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180086430 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800E4860 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180100C88 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ @ 0x180129FC0 (-Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z @ 0x1800E4A40 (--_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Release(CBrowserProgressAggregatorConnector *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBrowserProgressAggregatorConnector::`vector deleting destructor'(this, 1u);
  return v1;
}
