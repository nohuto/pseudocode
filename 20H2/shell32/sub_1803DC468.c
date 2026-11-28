/*
 * XREFs of sub_1803DC468 @ 0x1803DC468
 * Callers:
 *     sub_1803DCDF0 @ 0x1803DCDF0 (sub_1803DCDF0.c)
 *     sub_1803E198C @ 0x1803E198C (sub_1803E198C.c)
 * Callees:
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 */

__int64 *__fastcall sub_1803DC468(__int64 *a1, char *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    sub_1800BBBD0(v4);
  return a1;
}
