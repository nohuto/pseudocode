/*
 * XREFs of sub_1400092D4 @ 0x1400092D4
 * Callers:
 *     sub_140037AB8 @ 0x140037AB8 (sub_140037AB8.c)
 * Callees:
 *     sub_140005660 @ 0x140005660 (sub_140005660.c)
 *     sub_140006140 @ 0x140006140 (sub_140006140.c)
 *     sub_140009B98 @ 0x140009B98 (sub_140009B98.c)
 *     sub_14002BC38 @ 0x14002BC38 (sub_14002BC38.c)
 */

void __fastcall sub_1400092D4(RTL_SRWLOCK *pv, int a2, __int64 a3)
{
  RTL_SRWLOCK *v6; // rsi
  RTL_SRWLOCK *v7; // rbp
  PTP_TIMER *v8; // rdi
  PTP_TIMER ThreadpoolTimer; // rbx
  int v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  if ( LOBYTE(pv->Ptr) && !(unsigned __int8)sub_14002BC38() )
  {
    v6 = pv + 1;
    AcquireSRWLockExclusive(pv + 1);
    v10 = a2;
    v11 = a3;
    sub_140005660((__int64)&pv[6], &v10, 0x10uLL);
    v7 = pv + 3;
    v8 = (PTP_TIMER *)&pv[2];
    if ( !LOBYTE(pv[3].Ptr) )
    {
      if ( !*v8 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(sub_140037A30, pv, 0LL);
        if ( *v8 )
          sub_140009B98(*v8);
        *v8 = ThreadpoolTimer;
      }
      sub_140006140(v8, v7, 300000LL);
    }
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
  }
}
