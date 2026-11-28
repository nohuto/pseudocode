/*
 * XREFs of sub_1800BCB60 @ 0x1800BCB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800BCB60(__int64 a1, IUnknown **a2)
{
  *a2 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  IUnknown_Set(a2, *(IUnknown **)(a1 + 80));
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 32));
  return *a2 == 0LL ? 0x80004002 : 0;
}
