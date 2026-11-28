/*
 * XREFs of sub_18024261C @ 0x18024261C
 * Callers:
 *     sub_1802426D0 @ 0x1802426D0 (sub_1802426D0.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C0118 @ 0x1801C0118 (sub_1801C0118.c)
 */

__int64 __fastcall sub_18024261C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // r8
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-28h] BYREF

  GetLocalTime(&SystemTime);
  if ( (qword_1806DA480 & 0x10000000) != 0 )
    sub_1800C9170(v5, &stru_1806210B0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  v9 = sub_1801C0118(a1, 0, (__int64)&SystemTime, v7, a3);
  if ( (qword_1806DA480 & 0x10000000) != 0 )
    sub_1800C9170(v8, &stru_1806226C0, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return v9;
}
