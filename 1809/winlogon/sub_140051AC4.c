/*
 * XREFs of sub_140051AC4 @ 0x140051AC4
 * Callers:
 *     sub_140005F80 @ 0x140005F80 (sub_140005F80.c)
 * Callees:
 *     sub_140005660 @ 0x140005660 (sub_140005660.c)
 *     sub_140006140 @ 0x140006140 (sub_140006140.c)
 *     sub_14002BC38 @ 0x14002BC38 (sub_14002BC38.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_1400529B0 @ 0x1400529B0 (sub_1400529B0.c)
 */

void __fastcall sub_140051AC4(char *pv, int a2, unsigned __int16 a3, int a4)
{
  PTP_TIMER ThreadpoolTimer; // rax
  _DWORD v9[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( *pv && !sub_14002BC38() )
  {
    AcquireSRWLockExclusive((PSRWLOCK)pv + 5);
    v9[2] = a4;
    v9[0] = a2;
    v9[1] = a3;
    sub_140005660((__int64)(pv + 240), v9, 0xCuLL);
    if ( !pv[64] )
    {
      if ( !*((_QWORD *)pv + 7) )
      {
        ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)sub_14004FF90, pv, 0LL);
        sub_1400529B0(pv + 56, ThreadpoolTimer);
      }
      sub_140006140((_TP_TIMER **)pv + 7, pv + 64, 5000LL);
    }
    if ( pv != (char *)-40LL )
      ReleaseSRWLockExclusive((PSRWLOCK)pv + 5);
  }
}
