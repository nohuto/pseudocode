/*
 * XREFs of sub_18053A688 @ 0x18053A688
 * Callers:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_18053C4EC @ 0x18053C4EC (sub_18053C4EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18053A688(HWND a1)
{
  HWND Window; // rax
  HWND v2; // rbx

  while ( 1 )
  {
    Window = GetWindow(a1, 4u);
    v2 = Window;
    if ( !Window )
      return 0LL;
    if ( (GetWindowLongW(Window, -20) & 8) != 0 )
      break;
    a1 = v2;
  }
  return 1LL;
}
