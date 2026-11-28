/*
 * XREFs of sub_180319A78 @ 0x180319A78
 * Callers:
 *     sub_18030D010 @ 0x18030D010 (sub_18030D010.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180301BE0 @ 0x180301BE0 (sub_180301BE0.c)
 *     sub_18030288C @ 0x18030288C (sub_18030288C.c)
 *     sub_180310554 @ 0x180310554 (sub_180310554.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180319A78(int a1, DirectUI::Element *a2, int a3, HWND a4, _QWORD *a5)
{
  LPVOID v9; // rax
  void *v10; // rbx
  int v11; // edi

  *a5 = 0LL;
  if ( a4 && IsWindow(a4) )
  {
    v9 = sub_1801119B0(0x850uLL);
    if ( v9 )
      v10 = (void *)sub_180301BE0((__int64)v9, a1, a2, a3);
    else
      v10 = 0LL;
    if ( v10 )
    {
      v11 = sub_180310554((__int64)v10, a4);
      if ( v11 < 0 )
        sub_18030288C(v10);
      else
        *a5 = v10;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v11;
}
