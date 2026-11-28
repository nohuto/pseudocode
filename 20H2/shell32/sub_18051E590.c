/*
 * XREFs of sub_18051E590 @ 0x18051E590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_18051E590(__int64 a1)
{
  RTL_SRWLOCK *v1; // rdi

  v1 = (RTL_SRWLOCK *)(a1 + 24);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 24));
  *(_BYTE *)(a1 + 32) = 1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
