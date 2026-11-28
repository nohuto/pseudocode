/*
 * XREFs of sub_1800C7A40 @ 0x1800C7A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180070FEC @ 0x180070FEC (sub_180070FEC.c)
 */

__int64 __fastcall sub_1800C7A40(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  sub_180070FEC();
  AcquireSRWLockExclusive(&stru_1806D7FE8);
  dword_1806D68D4 = 1;
  ReleaseSRWLockExclusive(&stru_1806D7FE8);
  return 1LL;
}
