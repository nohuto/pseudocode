/*
 * XREFs of ?IsRecommended@CAssocHandler@@UEAAJXZ @ 0x1802551E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAssocHandler::IsRecommended(CAssocHandler *this)
{
  return CAssocHandler::IsRecommendedNew((CAssocHandler *)((char *)this - 16), 1);
}
