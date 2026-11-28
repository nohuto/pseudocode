/*
 * XREFs of sub_1804705D0 @ 0x1804705D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18046E2F4 @ 0x18046E2F4 (sub_18046E2F4.c)
 *     sub_18046E67C @ 0x18046E67C (sub_18046E67C.c)
 */

__int64 __fastcall sub_1804705D0(HWND hWnd, int a2, unsigned __int64 a3, LONG_PTR a4)
{
  __int64 v5; // rbx
  LONG_PTR WindowLongPtrW; // rsi
  int v10; // edi
  int v11; // edi
  int v12; // edi

  v5 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 296) = hWnd;
    WindowLongPtrW = a4;
    SetWindowLongPtrW(hWnd, 16, a4);
  }
  if ( WindowLongPtrW )
  {
    v10 = a2 - 2;
    if ( v10 )
    {
      v11 = v10 - 270;
      if ( !v11 )
        return sub_18046E67C(WindowLongPtrW);
      v12 = v11 - 1;
      if ( !v12 )
        return sub_18046E2F4(WindowLongPtrW, a3);
      if ( v12 == 1 )
      {
        a3 = (unsigned __int16)a3 & 0xFFF0;
        return sub_18046E2F4(WindowLongPtrW, a3);
      }
    }
  }
  return v5;
}
