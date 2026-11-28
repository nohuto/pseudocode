/*
 * XREFs of sub_1801C31B0 @ 0x1801C31B0
 * Callers:
 *     sub_1801C30B4 @ 0x1801C30B4 (sub_1801C30B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801C31B0(__int64 a1)
{
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)a1, 0, 0);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  return a1;
}
