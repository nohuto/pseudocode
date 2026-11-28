/*
 * XREFs of sub_18020B940 @ 0x18020B940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020B940(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  *a2 = 0x20000;
  *a3 = *(_DWORD *)(a1 + 1248) != 0 ? 0x20000 : 0;
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 32));
  return 0LL;
}
