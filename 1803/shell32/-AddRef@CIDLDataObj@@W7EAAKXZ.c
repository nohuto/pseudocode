/*
 * XREFs of ?AddRef@CIDLDataObj@@W7EAAKXZ @ 0x1800EE770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDataObj::AddRef(__int64 a1)
{
  return CIDLDataObj::AddRef((CIDLDataObj *)(a1 - 8));
}
