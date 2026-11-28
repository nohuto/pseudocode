/*
 * XREFs of sub_180519710 @ 0x180519710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180519710(__int64 a1)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( *(_DWORD *)(a1 + 72) == 1 )
    *(_DWORD *)(a1 + 72) = 2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  return 0LL;
}
