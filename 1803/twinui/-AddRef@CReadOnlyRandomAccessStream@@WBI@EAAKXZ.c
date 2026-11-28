/*
 * XREFs of ?AddRef@CReadOnlyRandomAccessStream@@WBI@EAAKXZ @ 0x180074E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CReadOnlyRandomAccessStream::AddRef(__int64 a1)
{
  return CPlayToTarget::AddRef((CPlayToTarget *)(a1 - 24));
}
