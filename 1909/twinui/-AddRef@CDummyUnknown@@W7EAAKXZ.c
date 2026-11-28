/*
 * XREFs of ?AddRef@CDummyUnknown@@W7EAAKXZ @ 0x1800D8320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::AddRef(__int64 a1)
{
  return CDummyUnknown::AddRef((CDummyUnknown *)(a1 - 8));
}
