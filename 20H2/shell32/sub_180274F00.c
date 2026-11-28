/*
 * XREFs of sub_180274F00 @ 0x180274F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180274E80 @ 0x180274E80 (sub_180274E80.c)
 */

__int64 __fastcall sub_180274F00(HWND hWnd, unsigned int a2, __int64 a3, _QWORD *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  void *v9; // rbp
  __int64 v10; // r14
  _QWORD *v12; // rax
  _QWORD *v13; // rbx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, nIndex);
  v9 = (void *)WindowLongPtrW;
  if ( WindowLongPtrW )
  {
    v10 = sub_180274E80(WindowLongPtrW, (__int64)hWnd, a2, a3, a4);
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, nIndex, 0LL);
      sub_180111ECC(v9);
    }
    return v10;
  }
  else if ( a2 == 129 )
  {
    v12 = sub_180040F50(0x10uLL);
    v13 = v12;
    if ( v12 )
      *((_DWORD *)v12 + 1) = 265;
    else
      v13 = 0LL;
    if ( v13 )
    {
      v13[1] = hWnd;
      if ( hWnd )
      {
        SetWindowLongPtrW(hWnd, nIndex, (LONG_PTR)v13);
        return sub_180274E80((__int64)v13, (__int64)hWnd, 0x81u, a3, a4);
      }
      sub_180111ECC(v13);
    }
    return 0LL;
  }
  else
  {
    return ((__int64 (__fastcall *)(HWND, _QWORD, __int64, _QWORD *))qword_1806DB300)(hWnd, a2, a3, a4);
  }
}
