/*
 * XREFs of sub_1800855F0 @ 0x1800855F0
 * Callers:
 *     sub_1800851C4 @ 0x1800851C4 (sub_1800851C4.c)
 *     sub_180109B5C @ 0x180109B5C (sub_180109B5C.c)
 * Callees:
 *     sub_180085644 @ 0x180085644 (sub_180085644.c)
 *     sub_1800856A0 @ 0x1800856A0 (sub_1800856A0.c)
 */

__int64 __fastcall sub_1800855F0(__int64 a1)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  sub_1800856A0(a1 - 8);
  sub_180085644(a1 - 8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return 0LL;
}
