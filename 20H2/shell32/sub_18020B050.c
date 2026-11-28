/*
 * XREFs of sub_18020B050 @ 0x18020B050
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086A78 @ 0x180086A78 (sub_180086A78.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 */

__int64 __fastcall sub_18020B050(__int64 a1, const void *a2)
{
  RTL_SRWLOCK *v2; // rdi
  unsigned int v5; // ebx

  v2 = (RTL_SRWLOCK *)(a1 + 24);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 24));
  if ( *(_QWORD *)(a1 + 1272) || sub_180086A78((_QWORD *)(a1 + 1272), 2) )
    v5 = sub_1800E067C((__int64 *)(a1 + 1272), a2);
  else
    v5 = -2147467259;
  ReleaseSRWLockExclusive(v2);
  return v5;
}
