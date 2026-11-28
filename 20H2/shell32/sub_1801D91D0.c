/*
 * XREFs of sub_1801D91D0 @ 0x1801D91D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 *     sub_1801D3978 @ 0x1801D3978 (sub_1801D3978.c)
 *     sub_1801D4D3C @ 0x1801D4D3C (sub_1801D4D3C.c)
 *     sub_1801D5E94 @ 0x1801D5E94 (sub_1801D5E94.c)
 *     sub_1801D72D4 @ 0x1801D72D4 (sub_1801D72D4.c)
 */

_BOOL8 __fastcall sub_1801D91D0(HWND hWnd, int a2, int a3, __int64 a4)
{
  LONG_PTR v8; // rbx
  LONG_PTR WindowLongPtrW; // rax
  volatile signed __int32 *v10; // rsi
  HWND Parent; // rax

  if ( a2 == 272 )
  {
    v8 = *(_QWORD *)(a4 + 48);
    SetWindowLongPtrW(hWnd, -21, v8);
    sub_1801D5E94(v8, hWnd);
    return 1LL;
  }
  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  v10 = (volatile signed __int32 *)WindowLongPtrW;
  if ( a2 == 2 )
  {
    if ( WindowLongPtrW )
    {
      sub_1801CBCA8(hWnd, 14384, 0LL);
      SetWindowLongPtrW(hWnd, -21, 0LL);
      sub_1800D6FC0(v10);
    }
    return 1LL;
  }
  if ( a2 != 78 )
  {
    if ( a2 == 273 )
    {
      if ( (unsigned __int16)a3 == 14385 || (unsigned __int16)a3 == 14386 )
      {
        if ( HIWORD(a3) != 1 )
          return 1LL;
      }
      else if ( (unsigned __int16)a3 != 14390 )
      {
        if ( (unsigned __int16)a3 == 14392 )
          sub_1801D72D4(WindowLongPtrW, (__int64)hWnd);
        return 1LL;
      }
      sub_1801D4D3C(WindowLongPtrW, hWnd);
      return 1LL;
    }
    return 0LL;
  }
  if ( *(_DWORD *)(a4 + 16) == -202 )
  {
    if ( sub_1801D3978(WindowLongPtrW, hWnd) )
    {
      Parent = GetParent(hWnd);
      SendMessageW(Parent, 0x46Du, (WPARAM)hWnd, 0LL);
    }
    else
    {
      SetWindowLongPtrW(hWnd, 0, 2LL);
    }
    return 1LL;
  }
  return *(_DWORD *)(a4 + 16) == -200;
}
