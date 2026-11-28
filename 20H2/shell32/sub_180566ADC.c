/*
 * XREFs of sub_180566ADC @ 0x180566ADC
 * Callers:
 *     sub_1804DAF30 @ 0x1804DAF30 (sub_1804DAF30.c)
 * Callees:
 *     sub_180095B98 @ 0x180095B98 (sub_180095B98.c)
 *     sub_180567228 @ 0x180567228 (sub_180567228.c)
 */

void __fastcall sub_180566ADC(__int64 pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( (unsigned int)sub_180095B98(pv, &v3) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 8), 1, 0) )
    {
      if ( *(_QWORD *)(pv + 72)
        || (ThreadpoolTimer = CreateThreadpoolTimer(sub_180568950, (PVOID)pv, 0LL),
            (*(_QWORD *)(pv + 72) = ThreadpoolTimer) != 0LL) )
      {
        pftDueTime.dwHighDateTime = -1;
        pftDueTime.dwLowDateTime = -50000000;
        _InterlockedAdd((volatile signed __int32 *)pv, 1u);
        SetThreadpoolTimer(*(PTP_TIMER *)(pv + 72), &pftDueTime, 0, 0);
      }
    }
  }
  if ( v3 )
    sub_180567228(v3);
}
