/*
 * XREFs of sub_1400061C4 @ 0x1400061C4
 * Callers:
 *     sub_140006190 @ 0x140006190 (sub_140006190.c)
 * Callees:
 *     sub_14000630C @ 0x14000630C (sub_14000630C.c)
 *     sub_140006380 @ 0x140006380 (sub_140006380.c)
 *     sub_14000660C @ 0x14000660C (sub_14000660C.c)
 *     sub_14002BC38 @ 0x14002BC38 (sub_14002BC38.c)
 */

void __fastcall sub_1400061C4(__int64 a1, _QWORD *a2, __int64 a3)
{
  *a2 = 0LL;
  if ( *(_BYTE *)a1 && !(unsigned __int8)sub_14002BC38() && (unsigned __int8)sub_14000660C(a1) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
    sub_14000630C(a1);
    sub_140006380(a1 + 168, a2, a3, 0LL);
    if ( *a2 )
      *a2 |= 0x80000000uLL;
    if ( a1 != -32 )
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  }
}
