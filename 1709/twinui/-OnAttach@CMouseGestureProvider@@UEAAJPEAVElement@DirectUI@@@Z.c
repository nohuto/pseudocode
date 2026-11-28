/*
 * XREFs of ?OnAttach@CMouseGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1800B9930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMouseGestureProvider::OnAttach(CMouseGestureProvider *this, DirectUI::Element *pe)
{
  *(_QWORD *)&this->_fEnabled = pe;
  return 0LL;
}
