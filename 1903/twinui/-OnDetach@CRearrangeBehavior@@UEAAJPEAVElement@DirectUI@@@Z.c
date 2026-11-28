/*
 * XREFs of ?OnDetach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180092450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRearrangeBehavior::OnDetach(CMouseGestureProvider *this, DirectUI::Element *pe)
{
  *(_QWORD *)&this->_fEnabled = 0LL;
  return 0LL;
}
