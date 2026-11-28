/*
 * XREFs of sub_180338D28 @ 0x180338D28
 * Callers:
 *     sub_180337C78 @ 0x180337C78 (sub_180337C78.c)
 * Callees:
 *     sub_180339A50 @ 0x180339A50 (sub_180339A50.c)
 */

int __fastcall sub_180338D28(__int64 a1, HWND a2, int a3)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int result; // eax
  INT_PTR v9; // rdx

  v4 = a3 - 1;
  if ( !v4 )
  {
    sub_180339A50();
    v9 = 1LL;
    return EndDialog(a2, v9);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v9 = 2LL;
    return EndDialog(a2, v9);
  }
  v6 = v5 - 271;
  if ( !v6 )
    return sub_18033A0C8();
  v7 = v6 - 1;
  if ( !v7 || v7 == 2 )
    return sub_1803389D0(a1, a2);
  return result;
}
