/*
 * XREFs of ?AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ @ 0x18012E0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleUICommandWithBackgroundColor::AddRef(__int64 a1)
{
  return CCommandStoreShimBase::AddRef((CCommandStoreShimBase *)(a1 - 64));
}
