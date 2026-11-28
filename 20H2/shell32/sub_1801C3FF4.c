/*
 * XREFs of sub_1801C3FF4 @ 0x1801C3FF4
 * Callers:
 *     sub_1801C4520 @ 0x1801C4520 (sub_1801C4520.c)
 * Callees:
 *     sub_1800625D0 @ 0x1800625D0 (sub_1800625D0.c)
 *     sub_180065050 @ 0x180065050 (sub_180065050.c)
 *     sub_1800B7A78 @ 0x1800B7A78 (sub_1800B7A78.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C39BC @ 0x1801C39BC (sub_1801C39BC.c)
 *     sub_1801C3E84 @ 0x1801C3E84 (sub_1801C3E84.c)
 */

void __fastcall sub_1801C3FF4(PVOID pv, unsigned int a2, __int64 a3)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  char v7; // [rsp+30h] [rbp-38h]

  if ( *(_BYTE *)pv )
  {
    if ( qword_1806D68C8 )
    {
      v7 = 0;
      qword_1806D68C8(a2, 0LL, a3, 1LL, 0LL, 0LL, v7, 1LL);
    }
    if ( sub_1801C39BC((RTL_SRWLOCK *)pv) && sub_1801C3E84(*((PSRWLOCK *)pv + 3), a2, a3) && !sub_1800625D0() )
    {
      AcquireSRWLockExclusive((PSRWLOCK)pv + 4);
      if ( !*((_BYTE *)pv + 65) )
      {
        if ( !*((_QWORD *)pv + 6) )
        {
          ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)sub_1800C6CD0, pv, 0LL);
          sub_180065050((_TP_TIMER **)pv + 6, ThreadpoolTimer);
        }
        sub_1800B7A78((_TP_TIMER **)pv + 6, (_BYTE *)pv + 65, 300000LL);
      }
      if ( pv != (PVOID)-32LL )
        ReleaseSRWLockExclusive((PSRWLOCK)pv + 4);
    }
  }
}
