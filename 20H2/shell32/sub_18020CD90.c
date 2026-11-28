/*
 * XREFs of sub_18020CD90 @ 0x18020CD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020CD90(__int64 a1, int a2, unsigned int a3)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  if ( (a2 & 0x20000) != 0 )
    *(_DWORD *)(a1 + 1248) = (a3 >> 17) & 1;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return sub_18020DFA0(a1, 1LL);
}
