/*
 * XREFs of sub_1804096DC @ 0x1804096DC
 * Callers:
 *     sub_18040A5CC @ 0x18040A5CC (sub_18040A5CC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800C3AA0 @ 0x1800C3AA0 (sub_1800C3AA0.c)
 *     sub_1800D3790 @ 0x1800D3790 (sub_1800D3790.c)
 *     sub_180409C50 @ 0x180409C50 (sub_180409C50.c)
 *     sub_18040A308 @ 0x18040A308 (sub_18040A308.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804096DC(__int64 a1, void **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = sub_180040F50(0x88uLL);
  v5 = v4;
  if ( v4 )
  {
    sub_1800D3790((__int64)v4);
    *v5 = &off_1805C5820;
    v5[8] = off_1805C5860;
    v5[9] = 0LL;
    v5[10] = 0LL;
    *((_DWORD *)v5 + 29) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_18040A308(v5, a1);
    if ( v6 >= 0 )
      v6 = sub_180409C50(v5, (IID *)&stru_1805FE180, a2);
    sub_1800C3AA0((volatile signed __int32 *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
