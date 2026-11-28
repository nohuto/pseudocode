/*
 * XREFs of sub_18042A240 @ 0x18042A240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18042A240(__int64 a1, __int64 a2, IUnknown *a3)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  *(_OWORD *)(a1 + 88) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 16);
  IUnknown_Set((IUnknown **)(a1 + 112), a3);
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return 0LL;
}
