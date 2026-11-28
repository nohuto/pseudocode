/*
 * XREFs of GetTransitionInfo @ 0x1801DEDE0
 * Callers:
 *     GetLastRuleOffset @ 0x1801DEF64 (GetLastRuleOffset.c)
 *     FindOffsetAtLocalTime @ 0x1801DF114 (FindOffsetAtLocalTime.c)
 *     FindObservanceInfoAtUtcTime @ 0x1801DF314 (FindObservanceInfoAtUtcTime.c)
 *     GetObservanceEnd @ 0x1801DF728 (GetObservanceEnd.c)
 *     GetNoDstStart @ 0x1801DF9A8 (GetNoDstStart.c)
 *     ReadObservanceInfo @ 0x1801DFBA4 (ReadObservanceInfo.c)
 * Callees:
 *     CalcAbsoluteTime @ 0x1801DEBAC (CalcAbsoluteTime.c)
 *     GetLastRuleOffset @ 0x1801DEF64 (GetLastRuleOffset.c)
 *     GetPreviousOffset @ 0x1801DEFB0 (GetPreviousOffset.c)
 *     GetDstDataForPreviousYear @ 0x1801DF4EC (GetDstDataForPreviousYear.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall GetTransitionInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  int DstDataForPreviousYear; // ebp
  unsigned __int16 v8; // ax
  bool v10; // cc
  int v11; // eax
  __int64 v12; // r8
  _BYTE v14[80]; // [rsp+20h] [rbp-98h] BYREF

  v3 = 0;
  DstDataForPreviousYear = 0;
  if ( *(_QWORD *)(a1 + 32) == *(_QWORD *)(a1 + 48) && *(_QWORD *)(a1 + 40) == *(_QWORD *)(a1 + 56) )
  {
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 20);
    if ( a3 )
    {
      *(_OWORD *)a3 = 0LL;
      *(_DWORD *)a3 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
      v8 = *(_WORD *)(a1 + 16);
      if ( !v8 || v8 == *(_WORD *)(a1 + 64) || v8 == *(_WORD *)(a1 + 66) && *(_WORD *)a1 > v8 )
      {
        *(_DWORD *)(a3 + 12) = *(_DWORD *)(a1 + 20);
      }
      else
      {
        DstDataForPreviousYear = GetDstDataForPreviousYear(a1, v14);
        if ( DstDataForPreviousYear >= 0 )
          return (unsigned int)GetLastRuleOffset(v14, a3 + 12);
      }
    }
  }
  else
  {
    DstDataForPreviousYear = -2147220989;
    if ( (unsigned int)CalcAbsoluteTime(*(_WORD *)a1, (_SYSTEMTIME *)(a1 + 32), (_FILETIME *)a2)
      && (unsigned int)CalcAbsoluteTime(*(_WORD *)a1, (_SYSTEMTIME *)(a1 + 48), (_FILETIME *)(a2 + 8)) )
    {
      v10 = *(_QWORD *)a2 <= *(_QWORD *)(a2 + 8);
      DstDataForPreviousYear = 0;
      *(_DWORD *)(a2 + 16) = *(_QWORD *)a2 > *(_QWORD *)(a2 + 8);
      v11 = v10 ? *(_DWORD *)(a1 + 28) : *(_DWORD *)(a1 + 24);
      *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 20) + v11;
      if ( a3 )
      {
        v12 = (unsigned int)(*(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24));
        *(_DWORD *)a3 = v12;
        *(_DWORD *)(a3 + 4) = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 28);
        DstDataForPreviousYear = GetPreviousOffset(a1, *(unsigned int *)(a2 + 16), v12, a3 + 8);
        if ( DstDataForPreviousYear >= 0 )
        {
          LOBYTE(v3) = *(_DWORD *)(a2 + 16) == 0;
          return (unsigned int)GetPreviousOffset(a1, v3, *(unsigned int *)(a3 + 4), a3 + 12);
        }
      }
    }
  }
  return (unsigned int)DstDataForPreviousYear;
}
