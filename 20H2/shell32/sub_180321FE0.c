/*
 * XREFs of sub_180321FE0 @ 0x180321FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHEmptyRecycleBinW @ 0x1802AA650 (SHEmptyRecycleBinW.c)
 */

__int64 __fastcall sub_180321FE0(HWND a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180620E20, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  SHEmptyRecycleBinW(a1, 0LL, 0);
  _InterlockedExchange(&dword_1806DB910, 0);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180622490, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
