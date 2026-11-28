/*
 * XREFs of ?AddRef@CSendToMenu@@WBA@EAAKXZ @ 0x18011AFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::AddRef(__int64 a1)
{
  return CCommandStoreShimBase::AddRef((CCommandStoreShimBase *)(a1 - 16));
}
