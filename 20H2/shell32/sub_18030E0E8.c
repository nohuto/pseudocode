/*
 * XREFs of sub_18030E0E8 @ 0x18030E0E8
 * Callers:
 *     sub_18030E194 @ 0x18030E194 (sub_18030E194.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180516660 @ 0x180516660 (sub_180516660.c)
 */

int __fastcall sub_18030E0E8(__int64 a1, _QWORD *a2, int a3, int a4, LONG a5)
{
  __int64 v6; // rcx
  int result; // eax
  tagRECT rc; // [rsp+20h] [rbp-48h] BYREF

  v6 = *(_QWORD *)(a1 + 24);
  rc.left = 2;
  rc.top = a5;
  rc.right = a4 + -((unsigned int)sub_180516660(v6) != 0) - 2;
  rc.bottom = a5 + 1;
  result = OffsetRect(&rc, a3, 0);
  if ( result )
    return api_ms_win_shlwapi_ie_l1_1_0_197(*a2, &rc, *(unsigned int *)(a1 + 204));
  return result;
}
