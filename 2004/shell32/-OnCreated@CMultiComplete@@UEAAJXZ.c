/*
 * XREFs of ?OnCreated@CMultiComplete@@UEAAJXZ @ 0x18047C270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultiComplete::OnCreated(CMultiComplete *this)
{
  return CMultiComplete::_AddResultsToPopup((CMultiComplete *)((char *)this - 8));
}
