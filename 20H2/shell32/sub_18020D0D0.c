/*
 * XREFs of sub_18020D0D0 @ 0x18020D0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020D0D0(__int64 a1, int a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  *(_DWORD *)(a1 + 632) = a2;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return sub_18020DFA0(a1, 0LL);
}
