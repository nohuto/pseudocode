/*
 * XREFs of sub_14000630C @ 0x14000630C
 * Callers:
 *     sub_1400061C4 @ 0x1400061C4 (sub_1400061C4.c)
 * Callees:
 *     sub_140006380 @ 0x140006380 (sub_140006380.c)
 */

void __fastcall sub_14000630C(__int64 a1)
{
  _QWORD *v1; // rdi
  RTL_SRWLOCK *v3; // rsi

  v1 = (_QWORD *)(a1 + 88);
  if ( !*(_QWORD *)(a1 + 88) && *(_QWORD *)(a1 + 24) )
  {
    *v1 = 0LL;
    v3 = *(RTL_SRWLOCK **)(a1 + 24);
    AcquireSRWLockExclusive(v3);
    sub_140006380(&v3[25], v1, sub_140050000, a1);
    if ( v3 )
      ReleaseSRWLockExclusive(v3);
  }
}
