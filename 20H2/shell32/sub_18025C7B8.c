/*
 * XREFs of sub_18025C7B8 @ 0x18025C7B8
 * Callers:
 *     sub_18025C560 @ 0x18025C560 (sub_18025C560.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18024F730 @ 0x18024F730 (sub_18024F730.c)
 *     sub_180250130 @ 0x180250130 (sub_180250130.c)
 *     sub_180260840 @ 0x180260840 (sub_180260840.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025C7B8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void **ppv)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  unsigned int v8; // edi

  *ppv = 0LL;
  v6 = sub_1801119B0(0x48uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_18024F730((__int64)v6, 0LL, a2, 0);
    *v7 = &off_1805B4FD8;
    v7[2] = off_1805B5008;
    v7[8] = off_1805B4F58;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_180260840(v7, (IID *)&stru_1805FFA68, ppv);
    sub_180250130((volatile signed __int32 *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
