/*
 * XREFs of sub_1805241BC @ 0x1805241BC
 * Callers:
 *     sub_1800A0D9C @ 0x1800A0D9C (sub_1800A0D9C.c)
 *     sub_1800AA680 @ 0x1800AA680 (sub_1800AA680.c)
 *     sub_1805244EC @ 0x1805244EC (sub_1805244EC.c)
 * Callees:
 *     sub_1805240D4 @ 0x1805240D4 (sub_1805240D4.c)
 *     sub_18052411C @ 0x18052411C (sub_18052411C.c)
 */

__int64 __fastcall sub_1805241BC(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v5; // rdi
  const EVENT_DESCRIPTOR *v6; // rsi
  unsigned int v7; // eax
  unsigned int v8; // ebx

  v2 = a2;
  if ( !*(_QWORD *)(a1 + 8LL * a2) )
    return 0LL;
  v5 = (RTL_SRWLOCK *)(a1 + 264);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 264));
  v6 = *(const EVENT_DESCRIPTOR **)(a1 + 8 * v2);
  *(_QWORD *)(a1 + 8 * v2) = 0LL;
  v7 = sub_1805240D4((__int64)v6);
  *(_DWORD *)(a1 + 256) -= v7;
  v8 = v7;
  ReleaseSRWLockExclusive(v5);
  sub_18052411C(*(_QWORD *)(*(_QWORD *)(a1 + 328) + 32LL), v6);
  return v8;
}
