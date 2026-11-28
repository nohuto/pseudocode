/*
 * XREFs of GetLastRuleOffset @ 0x1802200C0
 * Callers:
 *     FindOffsetAtLocalTime @ 0x18021FAE8 (FindOffsetAtLocalTime.c)
 *     GetPreviousOffset @ 0x1802207BC (GetPreviousOffset.c)
 *     GetTransitionInfo @ 0x180220A7C (GetTransitionInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     GetTransitionInfo @ 0x180220A7C (GetTransitionInfo.c)
 */

__int64 __fastcall GetLastRuleOffset(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  _BYTE v4[20]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+34h] [rbp-14h]

  result = GetTransitionInfo(a1, v4, 0LL);
  if ( (int)result >= 0 )
    *a2 = v5;
  return result;
}
