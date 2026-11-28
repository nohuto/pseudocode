/*
 * XREFs of _Tss_create @ 0x180537860
 * Callers:
 *     sub_180537A50 @ 0x180537A50 (sub_180537A50.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall Tss_create(HWND hWnd, __int64 a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rbx
  LONG_PTR WindowLongPtrW; // rax

  v4 = -2147467259;
  if ( !GetPropW(hWnd, L"MenuHookProp") )
  {
    v5 = sub_180040F50(0x10uLL);
    if ( v5 )
    {
      WindowLongPtrW = GetWindowLongPtrW(hWnd, -4);
      v5[1] = a2;
      *v5 = WindowLongPtrW;
      SetPropW(hWnd, L"MenuHookProp", v5);
      SetWindowLongPtrW(hWnd, -4, (LONG_PTR)sub_180537990);
      return 0;
    }
  }
  return v4;
}
