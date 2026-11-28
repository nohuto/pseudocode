/*
 * XREFs of sub_1800CE674 @ 0x1800CE674
 * Callers:
 *     sub_1800CDD60 @ 0x1800CDD60 (sub_1800CDD60.c)
 *     sub_1800CE548 @ 0x1800CE548 (sub_1800CE548.c)
 * Callees:
 *     sub_180058E84 @ 0x180058E84 (sub_180058E84.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_1800CE674(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  int v4; // eax
  int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v8 = 0LL;
  v4 = sub_180058E84(a1, (__int64)a2, &v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C((int)retaddr, 98, (int)"wil", v4);
  }
  else
  {
    v2 = v8;
    v5 = 0;
  }
  if ( v5 < 0 )
  {
    sub_18006CA9C((int)retaddr, 107, (int)"wil", v5);
    return (unsigned int)v5;
  }
  else
  {
    *a2 = 4 * v2;
    return 0LL;
  }
}
