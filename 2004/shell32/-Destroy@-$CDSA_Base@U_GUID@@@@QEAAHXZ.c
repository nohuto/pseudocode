/*
 * XREFs of ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x180031578
 * Callers:
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1800307E4 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180031090 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800313C0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800DE69C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x18010B66C (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ??_GCTopViewDescription@@AEAAPEAXI@Z @ 0x18020A008 (--_GCTopViewDescription@@AEAAPEAXI@Z.c)
 *     wil::details::lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___::_lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___ @ 0x1802B538C (wil--details--lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___--_lambda_call__lambda_c38d.c)
 * Callees:
 *     DSA_Destroy @ 0x1800970B0 (DSA_Destroy.c)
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
