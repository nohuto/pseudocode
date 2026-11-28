/*
 * XREFs of GetLastRuleOffset @ 0x1801DEF64
 * Callers:
 *     GetTransitionInfo @ 0x1801DEDE0 (GetTransitionInfo.c)
 *     GetPreviousOffset @ 0x1801DEFB0 (GetPreviousOffset.c)
 *     FindOffsetAtLocalTime @ 0x1801DF114 (FindOffsetAtLocalTime.c)
 * Callees:
 *     GetTransitionInfo @ 0x1801DEDE0 (GetTransitionInfo.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall GetLastRuleOffset(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  _BYTE v4[20]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+34h] [rbp-14h]

  result = GetTransitionInfo(a1, (__int64)v4, 0LL);
  if ( (int)result >= 0 )
    *a2 = v5;
  return result;
}
