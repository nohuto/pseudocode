/*
 * XREFs of sub_18026CAFC @ 0x18026CAFC
 * Callers:
 *     sub_18026C090 @ 0x18026C090 (sub_18026C090.c)
 *     sub_18026C2B0 @ 0x18026C2B0 (sub_18026C2B0.c)
 * Callees:
 *     sub_1800F5ECC @ 0x1800F5ECC (sub_1800F5ECC.c)
 */

void __fastcall sub_18026CAFC(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1800F5ECC(a1, &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
