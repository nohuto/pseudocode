/*
 * XREFs of sub_1802F3450 @ 0x1802F3450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 sub_1802F3450()
{
  HCURSOR CursorW; // rax

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  SetCursor(CursorW);
  return 1LL;
}
