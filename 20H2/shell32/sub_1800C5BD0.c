/*
 * XREFs of sub_1800C5BD0 @ 0x1800C5BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C5BD0(__int64 a1, int a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  if ( !*(_DWORD *)(a1 + 16) )
  {
    *(_DWORD *)(a1 + 16) = 1;
    *(_DWORD *)(a1 + 12) = a2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return 0LL;
}
