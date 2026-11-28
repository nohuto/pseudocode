/*
 * XREFs of ?AddRef@CRecycleBinBase@@WBA@EAAKXZ @ 0x1800F6F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::AddRef(__int64 a1)
{
  return CRecycleBinBase::AddRef((CRecycleBinBase *)(a1 - 16));
}
