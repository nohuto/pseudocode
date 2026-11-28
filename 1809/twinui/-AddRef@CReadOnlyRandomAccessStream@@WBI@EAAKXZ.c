/*
 * XREFs of ?AddRef@CReadOnlyRandomAccessStream@@WBI@EAAKXZ @ 0x1800BA140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CReadOnlyRandomAccessStream::AddRef(__int64 a1)
{
  return CPlayToTarget::AddRef((CPlayToTarget *)(a1 - 24));
}
