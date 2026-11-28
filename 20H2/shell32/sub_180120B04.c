/*
 * XREFs of sub_180120B04 @ 0x180120B04
 * Callers:
 *     sub_18012109C @ 0x18012109C (sub_18012109C.c)
 *     sub_180121438 @ 0x180121438 (sub_180121438.c)
 *     sub_1801235E8 @ 0x1801235E8 (sub_1801235E8.c)
 *     sub_180123AF8 @ 0x180123AF8 (sub_180123AF8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180121980 @ 0x180121980 (sub_180121980.c)
 *     sub_180122150 @ 0x180122150 (sub_180122150.c)
 *     unknown_libname_677 @ 0x18020ED70 (unknown_libname_677.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180120B04()
{
  char *v0; // rdi
  _QWORD *v1; // rcx
  char *v2; // r9
  char *v3; // rbx
  __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  signed __int64 v6; // rdi
  __int64 v7; // rbx
  _QWORD v9[3]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-20h]

  sub_180121980(v9);
  v0 = (char *)v9;
  if ( v10 >= 8 )
    v0 = (char *)v9[0];
  v1 = v9;
  if ( v10 >= 8 )
    v1 = (_QWORD *)v9[0];
  v2 = (char *)v1 + 2 * v9[2];
  v3 = (char *)v9;
  if ( v10 >= 8 )
    v3 = (char *)v9[0];
  v4 = 0LL;
  v5 = (unsigned __int64)(v2 - v3 + 1) >> 1;
  if ( v3 > v2 )
    v5 = 0LL;
  if ( v5 )
  {
    v6 = v0 - v3;
    do
    {
      *(_WORD *)&v3[v6] = o_towlower(*(unsigned __int16 *)v3);
      v3 += 2;
      ++v4;
    }
    while ( v4 != v5 );
  }
  v7 = sub_180122150(v1, v9);
  unknown_libname_677(v9);
  return v7;
}
