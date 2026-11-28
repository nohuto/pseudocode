/*
 * XREFs of SHELL32_754 @ 0x1802B7E30
 * Callers:
 *     sub_1801D3E98 @ 0x1801D3E98 (sub_1801D3E98.c)
 *     sub_1802B7C9C @ 0x1802B7C9C (sub_1802B7C9C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802B6BA0 @ 0x1802B6BA0 (sub_1802B6BA0.c)
 *     sub_1802B777C @ 0x1802B777C (sub_1802B777C.c)
 */

__int64 __fastcall SHELL32_754(HWND a1, __int64 a2)
{
  _QWORD *v4; // rax
  unsigned int v5; // ebx
  _QWORD *v6; // rdi

  v4 = sub_180040F50(0x68uLL);
  v5 = 0;
  v6 = v4;
  if ( v4 )
  {
    if ( !(unsigned int)sub_1802B777C((__int64)v4, a1, a2) )
    {
      v5 = -2147467259;
      sub_1802B6BA0(v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
