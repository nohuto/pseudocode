/*
 * XREFs of sub_1803CCBB0 @ 0x1803CCBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1803CE384 @ 0x1803CE384 (sub_1803CE384.c)
 */

__int64 __fastcall sub_1803CCBB0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1803CE384(a1 - 56);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 921, (int)"shell\\shell32\\ratingscontrol.cpp", v1);
  return v2;
}
