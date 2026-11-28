/*
 * XREFs of sub_1800624F8 @ 0x1800624F8
 * Callers:
 *     sub_180060960 @ 0x180060960 (sub_180060960.c)
 * Callees:
 *     sub_1800617C0 @ 0x1800617C0 (sub_1800617C0.c)
 *     sub_1800625D0 @ 0x1800625D0 (sub_1800625D0.c)
 *     sub_180065050 @ 0x180065050 (sub_180065050.c)
 *     sub_1800B7A78 @ 0x1800B7A78 (sub_1800B7A78.c)
 */

void __fastcall sub_1800624F8(RTL_SRWLOCK *pv, int a2, __int16 a3, int a4)
{
  PTP_TIMER ThreadpoolTimer; // rax
  int v9; // [rsp+20h] [rbp-48h] BYREF
  __int16 v10; // [rsp+24h] [rbp-44h]
  __int16 v11; // [rsp+26h] [rbp-42h]
  int v12; // [rsp+28h] [rbp-40h]

  if ( LOBYTE(pv->Ptr) && !(unsigned __int8)sub_1800625D0() )
  {
    AcquireSRWLockExclusive(pv + 5);
    v11 = 0;
    v9 = a2;
    v10 = a3;
    v12 = a4;
    sub_1800617C0((__int64)&pv[31], &v9, 0xCuLL);
    if ( !LOBYTE(pv[8].Ptr) )
    {
      if ( !pv[7].Ptr )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(sub_1800C77C0, pv, 0LL);
        sub_180065050(&pv[7], ThreadpoolTimer);
      }
      sub_1800B7A78(&pv[7], &pv[8], 5000LL);
    }
    if ( pv != (RTL_SRWLOCK *)-40LL )
      ReleaseSRWLockExclusive(pv + 5);
  }
}
