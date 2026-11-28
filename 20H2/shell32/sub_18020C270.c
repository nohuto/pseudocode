/*
 * XREFs of sub_18020C270 @ 0x18020C270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020C270(__int64 a1, _DWORD *a2)
{
  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  *a2 = *(_DWORD *)(a1 + 1272);
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 32));
  return 0LL;
}
