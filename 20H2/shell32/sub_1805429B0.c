/*
 * XREFs of sub_1805429B0 @ 0x1805429B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805429B0(__int64 a1)
{
  HWND Focus; // rax

  Focus = GetFocus();
  return SHIsChildOrSelf(*(_QWORD *)(a1 + 48), Focus);
}
