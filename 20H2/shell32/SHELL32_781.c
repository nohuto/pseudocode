/*
 * XREFs of SHELL32_781 @ 0x180283880
 * Callers:
 *     sub_1804409B0 @ 0x1804409B0 (sub_1804409B0.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180282EA8 @ 0x180282EA8 (sub_180282EA8.c)
 */

__int64 __fastcall SHELL32_781(_QWORD **a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // r8
  _BYTE v12[16]; // [rsp+30h] [rbp-48h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180623100, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  v9 = sub_180282EA8(a1, a2, a3, a4);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v8, &stru_180622280, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  return v9;
}
