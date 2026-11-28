/*
 * XREFs of sub_1800660C0 @ 0x1800660C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 *     sub_18042B1D0 @ 0x18042B1D0 (sub_18042B1D0.c)
 */

__int64 __fastcall sub_1800660C0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        volatile signed __int32 *lpMem)
{
  __int64 v6; // rdi

  if ( !lpMem )
    return 0LL;
  _InterlockedIncrement(lpMem + 36);
  v6 = sub_180066130(lpMem, a1, a2, a3, a4);
  if ( _InterlockedExchangeAdd(lpMem + 36, 0xFFFFFFFF) == 1 )
    sub_18042B1D0((LPVOID)lpMem);
  return v6;
}
