/*
 * XREFs of ?AddRef@CSendToMenu@@WDA@EAAKXZ @ 0x18011D4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::AddRef(__int64 a1)
{
  return CCommandStoreShimBase::AddRef((CCommandStoreShimBase *)(a1 - 48));
}
