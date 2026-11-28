/*
 * XREFs of sub_18051E5E0 @ 0x18051E5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_18051E5E0(__int64 a1)
{
  RTL_SRWLOCK *v1; // rdi

  v1 = (RTL_SRWLOCK *)(a1 + 24);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 24));
  *(_BYTE *)(a1 + 32) = 0;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
