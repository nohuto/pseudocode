/*
 * XREFs of ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x18007CA84
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x18007C690 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x18007C954 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x1800E4A78 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180100C88 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ??_GCTopViewDescription@@AEAAPEAXI@Z @ 0x1801E4750 (--_GCTopViewDescription@@AEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<_GUID>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
