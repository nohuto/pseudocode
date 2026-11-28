/*
 * XREFs of sub_180428030 @ 0x180428030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804281A0 @ 0x1804281A0 (sub_1804281A0.c)
 */

__int64 __fastcall sub_180428030(HWND a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  int WindowLongPtrW; // eax

  v4 = 0;
  if ( (unsigned int)sub_1804281A0(a1, L"#32770")
    && (WindowLongPtrW = GetWindowLongPtrW(a1, -21), HIWORD(WindowLongPtrW) == 32540)
    && *a2 == (unsigned __int16)WindowLongPtrW )
  {
    SetForegroundWindow(a1);
  }
  else
  {
    return 1;
  }
  return v4;
}
