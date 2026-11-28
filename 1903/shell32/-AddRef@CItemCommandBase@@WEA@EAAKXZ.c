/*
 * XREFs of ?AddRef@CItemCommandBase@@WEA@EAAKXZ @ 0x180123900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CItemCommandBase::AddRef(__int64 a1)
{
  return CItemCommandBase::AddRef((CItemCommandBase *)(a1 - 64));
}
