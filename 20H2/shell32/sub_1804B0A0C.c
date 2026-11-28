/*
 * XREFs of sub_1804B0A0C @ 0x1804B0A0C
 * Callers:
 *     sub_1804B00B8 @ 0x1804B00B8 (sub_1804B00B8.c)
 *     sub_1804B02C8 @ 0x1804B02C8 (sub_1804B02C8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804B0A0C(__int64 a1, HWND a2, HWND a3)
{
  HWND Window; // rsi
  HWND v6; // rbx
  bool result; // al

  Window = GetWindow(a2, 5u);
  if ( Window )
  {
    do
    {
      v6 = GetWindow(Window, 2u);
      SetParent(Window, a3);
      Window = v6;
    }
    while ( v6 );
  }
  SetWindowPos(*(HWND *)(a1 + 144), (HWND)1, 0, 0, 0, 0, 0x13u);
  result = a3 == *(HWND *)(a1 + 240);
  *(_BYTE *)(a1 + 237) = result;
  return result;
}
