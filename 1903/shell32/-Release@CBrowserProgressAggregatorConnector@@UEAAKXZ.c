/*
 * XREFs of ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800BB8F0
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x1800BB7B0 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800E954C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800FF030 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ @ 0x180120830 (-Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z @ 0x1800E9460 (--_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Release(CBrowserProgressAggregatorConnector *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBrowserProgressAggregatorConnector::`vector deleting destructor'(this, 1u);
  return v1;
}
