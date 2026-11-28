/*
 * XREFs of sub_1804E4B58 @ 0x1804E4B58
 * Callers:
 *     sub_1804AECB0 @ 0x1804AECB0 (sub_1804AECB0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1804E3F38 @ 0x1804E3F38 (sub_1804E3F38.c)
 *     sub_1804E4500 @ 0x1804E4500 (sub_1804E4500.c)
 *     sub_1804E45B0 @ 0x1804E45B0 (sub_1804E45B0.c)
 *     sub_1804E49D0 @ 0x1804E49D0 (sub_1804E49D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E4B58(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        void **a9)
{
  LPVOID v10; // rax
  volatile signed __int32 *v11; // rbx
  int v12; // edi

  *a9 = 0LL;
  v10 = sub_180040F50(0xB0uLL);
  if ( v10 )
    v11 = (volatile signed __int32 *)sub_1804E3F38((__int64)v10, a5, a6, a7, a8);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v12 = sub_1804E49D0((__int64)v11, a1, 134742176LL);
    if ( v12 >= 0 )
      v12 = sub_1804E4500((__int64)(v11 + 4), &stru_180649F70, a9);
    sub_1804E45B0(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
