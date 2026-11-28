/*
 * XREFs of sub_18042A2C0 @ 0x18042A2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042A5A0 @ 0x18042A5A0 (sub_18042A5A0.c)
 */

__int64 __fastcall sub_18042A2C0(__int64 a1, IUnknown *a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  IUnknown_Set((IUnknown **)(a1 + 48), a2);
  sub_18042A5A0(a1);
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return 0LL;
}
