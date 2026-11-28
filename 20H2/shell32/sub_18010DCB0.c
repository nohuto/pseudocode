/*
 * XREFs of sub_18010DCB0 @ 0x18010DCB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010DCB0(__int64 a1, IUnknown *a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  IUnknown_Set((IUnknown **)(a1 + 80), a2);
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return 0LL;
}
