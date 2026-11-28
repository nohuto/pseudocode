/*
 * XREFs of ?SetPosition@CImmersiveOpenWithUI@@UEAAJUtagPOINT@@@Z @ 0x180092300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveOpenWithUI::SetPosition(CImmersiveOpenWithUI *this, tagPOINT pt)
{
  *(tagPOINT *)&this->_fUserCancelled = pt;
  return 0LL;
}
