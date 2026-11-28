/*
 * XREFs of sub_180408900 @ 0x180408900
 * Callers:
 *     sub_1801C2870 @ 0x1801C2870 (sub_1801C2870.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180408900(__int64 a1)
{
  __int64 v1; // rdx
  HCURSOR CursorW; // rax

  v1 = 32512LL;
  if ( (*(_BYTE *)(a1 + 144) & 2) == 0 )
    v1 = 32513LL;
  CursorW = LoadCursorW(0LL, (LPCWSTR)v1);
  SetCursor(CursorW);
  return 1LL;
}
