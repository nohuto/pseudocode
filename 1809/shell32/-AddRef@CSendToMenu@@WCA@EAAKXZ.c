/*
 * XREFs of ?AddRef@CSendToMenu@@WCA@EAAKXZ @ 0x1801277F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::AddRef(__int64 a1)
{
  return CCommandStoreShimBase::AddRef((CCommandStoreShimBase *)(a1 - 32));
}
