/*
 * XREFs of sub_18020ECBC @ 0x18020ECBC
 * Callers:
 *     sub_1800056E0 @ 0x1800056E0 (sub_1800056E0.c)
 *     sub_1802158D0 @ 0x1802158D0 (sub_1802158D0.c)
 * Callees:
 *     sub_18020FB60 @ 0x18020FB60 (sub_18020FB60.c)
 */

PVOID __fastcall sub_18020ECBC(PVOID Parameter, DWORD DueTime)
{
  DWORD CurrentThreadId; // eax
  HRESULT v5; // eax
  DWORD v6; // eax

  CurrentThreadId = GetCurrentThreadId();
  *((_QWORD *)Parameter + 2) = 0LL;
  *(_DWORD *)Parameter = CurrentThreadId;
  *((_BYTE *)Parameter + 4) = 0;
  *((_DWORD *)Parameter + 2) = -2147467259;
  sub_18020FB60(Parameter);
  v5 = CoEnableCallCancellation(0LL);
  *((_DWORD *)Parameter + 2) = v5;
  if ( v5 >= 0 )
  {
    v6 = 5000;
    if ( DueTime )
      v6 = DueTime;
    CreateTimerQueueTimer((PHANDLE)Parameter + 2, 0LL, sub_180217E80, Parameter, v6, 0x3E8u, 0);
  }
  return Parameter;
}
