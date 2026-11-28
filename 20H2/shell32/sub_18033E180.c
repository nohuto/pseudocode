/*
 * XREFs of sub_18033E180 @ 0x18033E180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall sub_18033E180(__int64 a1, HWND a2)
{
  HWND result; // rax

  result = GetAncestor(a2, 2u);
  *(_QWORD *)(a1 + 88) = result;
  return result;
}
