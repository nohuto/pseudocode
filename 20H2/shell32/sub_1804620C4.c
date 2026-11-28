/*
 * XREFs of sub_1804620C4 @ 0x1804620C4
 * Callers:
 *     sub_1805180D0 @ 0x1805180D0 (sub_1805180D0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180461BC4 @ 0x180461BC4 (sub_180461BC4.c)
 *     sub_180461D88 @ 0x180461D88 (sub_180461D88.c)
 *     sub_1804621E8 @ 0x1804621E8 (sub_1804621E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804620C4(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  v6 = 0LL;
  sub_18001DEC0(&v6);
  if ( (int)sub_180461BC4(a1, v2, (void **)&v6) >= 0 )
    a1 = v6;
  v3 = sub_1804621E8(a1, &v5);
  sub_18001DEC0(&v6);
  if ( v3 >= 0 )
    return v5;
  else
    return sub_180461D88();
}
