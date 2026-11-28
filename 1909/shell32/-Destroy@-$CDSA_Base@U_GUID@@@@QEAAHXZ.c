/*
 * XREFs of ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x180074958
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180073F60 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180074424 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800747B0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x1800EB1CC (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800FD77C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ??_GCTopViewDescription@@AEAAPEAXI@Z @ 0x1801E7638 (--_GCTopViewDescription@@AEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180031490 (DSA_Destroy.c)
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
