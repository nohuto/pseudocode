/*
 * XREFs of sub_18042CB80 @ 0x18042CB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18042CB80(__int64 a1)
{
  HWND Focus; // rax

  Focus = GetFocus();
  return SHIsChildOrSelf(*(_QWORD *)(a1 + 720), Focus);
}
