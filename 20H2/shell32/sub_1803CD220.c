/*
 * XREFs of sub_1803CD220 @ 0x1803CD220
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803CD404 @ 0x1803CD404 (sub_1803CD404.c)
 */

__int64 __fastcall sub_1803CD220(__int64 a1, HDC a2, __int64 a3, int a4)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  _BYTE v10[16]; // [rsp+30h] [rbp-38h] BYREF

  v6 = a1;
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(a1, &stru_180620B70, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  sub_1803CD404(v6 - 56, a2, a4);
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(v7, &stru_180621410, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
