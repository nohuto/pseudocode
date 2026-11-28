/*
 * XREFs of sub_180231BB0 @ 0x180231BB0
 * Callers:
 *     sub_180230140 @ 0x180230140 (sub_180230140.c)
 *     TimerFunc @ 0x180232360 (TimerFunc.c)
 * Callees:
 *     <none>
 */

HCURSOR __fastcall sub_180231BB0(UINT_PTR uIDEvent, LPCWSTR lpCursorName)
{
  HCURSOR CursorW; // rax

  KillTimer(0LL, uIDEvent);
  CursorW = LoadCursorW(0LL, lpCursorName);
  return SetCursor(CursorW);
}
