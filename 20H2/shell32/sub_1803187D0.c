/*
 * XREFs of sub_1803187D0 @ 0x1803187D0
 * Callers:
 *     sub_180305B40 @ 0x180305B40 (sub_180305B40.c)
 *     sub_180305C80 @ 0x180305C80 (sub_180305C80.c)
 *     sub_180305D60 @ 0x180305D60 (sub_180305D60.c)
 *     sub_180305E40 @ 0x180305E40 (sub_180305E40.c)
 *     sub_180306110 @ 0x180306110 (sub_180306110.c)
 *     sub_180306C80 @ 0x180306C80 (sub_180306C80.c)
 *     sub_180306FD0 @ 0x180306FD0 (sub_180306FD0.c)
 *     sub_180307380 @ 0x180307380 (sub_180307380.c)
 *     sub_180307980 @ 0x180307980 (sub_180307980.c)
 *     sub_180307B60 @ 0x180307B60 (sub_180307B60.c)
 *     sub_180307F40 @ 0x180307F40 (sub_180307F40.c)
 *     sub_180307FF0 @ 0x180307FF0 (sub_180307FF0.c)
 * Callees:
 *     sub_180304998 @ 0x180304998 (sub_180304998.c)
 *     sub_18031883C @ 0x18031883C (sub_18031883C.c)
 */

__int64 __fastcall sub_1803187D0(__int64 a1)
{
  int v1; // ebx
  __int64 result; // rax
  int v3; // edx
  int v4; // r8d
  _QWORD v5[3]; // [rsp+40h] [rbp-18h] BYREF
  LONGLONG qdw; // [rsp+60h] [rbp+8h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v1 = a1;
  result = sub_180304998(a1 + 424, v5, &v9, &v8, &v7, 0LL, &qdw);
  if ( (int)result >= 0 )
    return sub_18031883C(v1, v3, v4, v8, v7, qdw);
  return result;
}
