/*
 * XREFs of DragCallbackHelpers::ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___::GetDragVisualLocation @ 0x18030E4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DragCallbackHelpers::ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___::GetDragVisualLocation(
        Geometry::CRect *visual,
        Geometry::CPoint *cursor)
{
  return (*(__int64 (__fastcall **)(_QWORD, Geometry::CPoint *))(**(_QWORD **)&visual[2].left + 96LL))(
           *(_QWORD *)&visual[2].left,
           cursor);
}
