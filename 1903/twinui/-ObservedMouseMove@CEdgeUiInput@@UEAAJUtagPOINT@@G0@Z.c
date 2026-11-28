/*
 * XREFs of ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x180009720
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180009754 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedMouseMove(
        CEdgeUiInput *this,
        tagPOINT ptMouse,
        unsigned __int16 usFlags,
        tagPOINT ptMovement)
{
  if ( usFlags )
    ptMovement = 0LL;
  CEdgeUiInput::_HandleObservedMouseInput((CEdgeUiInput *)((char *)this - 48), 0, ptMouse, ptMovement);
  return 0LL;
}
