/*
 * XREFs of sub_18025C88C @ 0x18025C88C
 * Callers:
 *     sub_180262504 @ 0x180262504 (sub_180262504.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18024F730 @ 0x18024F730 (sub_18024F730.c)
 *     sub_180250130 @ 0x180250130 (sub_180250130.c)
 *     sub_1802608B0 @ 0x1802608B0 (sub_1802608B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025C88C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, void **ppv)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  unsigned int v11; // edi

  *ppv = 0LL;
  v9 = sub_1801119B0(0x50uLL);
  v10 = v9;
  if ( v9 )
  {
    sub_18024F730((__int64)v9, a1, a2, 0);
    *v10 = &off_1805B4ED0;
    v10[2] = off_1805B4F00;
    v10[8] = off_1805B4EB0;
    *((_DWORD *)v10 + 18) = a5;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = sub_1802608B0(v10, (IID *)&stru_1805FFA68, ppv);
    sub_180250130((volatile signed __int32 *)v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
