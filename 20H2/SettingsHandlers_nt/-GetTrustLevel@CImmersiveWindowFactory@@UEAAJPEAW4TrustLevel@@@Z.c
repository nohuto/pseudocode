/*
 * XREFs of ?GetTrustLevel@CImmersiveWindowFactory@@UEAAJPEAW4TrustLevel@@@Z @ 0x1801CD310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowFactory::GetTrustLevel(CImmersiveWindowFactory *this, enum TrustLevel *a2)
{
  *a2 = PartialTrust;
  return 0LL;
}
