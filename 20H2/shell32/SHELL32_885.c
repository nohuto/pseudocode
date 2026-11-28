/*
 * XREFs of SHELL32_885 @ 0x1800CA7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043B68 @ 0x180043B68 (sub_180043B68.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800CA864 @ 0x1800CA864 (sub_1800CA864.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall SHELL32_885(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // di
  char v5; // bl
  ULONG result; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 0x20000000) != 0 )
    sub_1800C9170(a1, &stru_1806211A0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = sub_1800CA864(16LL);
  v5 = sub_1800CA864(32LL);
  sub_180043B68(a1, L"Software\\Wow6432Node\\Microsoft\\Active Setup\\Installed Components", v4, v5);
  result = sub_180043B68(a1, L"Software\\Microsoft\\Active Setup\\Installed Components", v4, v5);
  if ( (qword_1806DA480 & 0x20000000) != 0 )
    return sub_1800C9170(v7, &stru_180621FA0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return result;
}
