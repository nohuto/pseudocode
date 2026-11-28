/*
 * XREFs of sub_18027D6A0 @ 0x18027D6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18027D6A0(__int64 a1, int a2)
{
  HCURSOR CursorW; // rax

  if ( a2 != 32 )
    return a2 == 272;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  SetCursor(CursorW);
  return 1LL;
}
