/*
 * XREFs of sub_1400696B8 @ 0x1400696B8
 * Callers:
 *     sub_140037A10 @ 0x140037A10 (sub_140037A10.c)
 *     sub_140037A30 @ 0x140037A30 (sub_140037A30.c)
 * Callees:
 *     sub_14002F88C @ 0x14002F88C (sub_14002F88C.c)
 */

void __fastcall sub_1400696B8(__int64 a1)
{
  RTL_SRWLOCK *v2; // rdi

  if ( *(_BYTE *)a1 )
  {
    v2 = (RTL_SRWLOCK *)(a1 + 8);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
    sub_14002F88C(a1);
    *(_BYTE *)(a1 + 24) = 0;
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
  }
}
