/*
 * XREFs of GetPreviousOffset @ 0x1801DEFB0
 * Callers:
 *     GetTransitionInfo @ 0x1801DEDE0 (GetTransitionInfo.c)
 * Callees:
 *     GetLastRuleOffset @ 0x1801DEF64 (GetLastRuleOffset.c)
 *     GetDstDataForPreviousYear @ 0x1801DF4EC (GetDstDataForPreviousYear.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall GetPreviousOffset(__int64 a1, int a2, int a3, _DWORD *a4)
{
  int DstDataForPreviousYear; // r9d
  unsigned __int16 v8; // ax
  _BYTE v10[20]; // [rsp+20h] [rbp-78h] BYREF
  int v11; // [rsp+34h] [rbp-64h]

  DstDataForPreviousYear = 0;
  if ( !a2 )
    goto LABEL_9;
  v8 = *(_WORD *)(a1 + 16);
  if ( !v8 || v8 == *(_WORD *)(a1 + 64) || v8 == *(_WORD *)(a1 + 66) && *(_WORD *)a1 > v8 )
    goto LABEL_9;
  DstDataForPreviousYear = GetDstDataForPreviousYear(a1, v10);
  if ( DstDataForPreviousYear >= 0 )
  {
    if ( *(_DWORD *)(a1 + 20) == v11 )
      return (unsigned int)GetLastRuleOffset((__int64)v10, a4);
LABEL_9:
    *a4 = a3;
  }
  return (unsigned int)DstDataForPreviousYear;
}
