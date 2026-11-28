/*
 * XREFs of sub_1800F9B68 @ 0x1800F9B68
 * Callers:
 *     sub_1800F9AF4 @ 0x1800F9AF4 (sub_1800F9AF4.c)
 * Callees:
 *     sub_1800E2B38 @ 0x1800E2B38 (sub_1800E2B38.c)
 */

__int64 __fastcall sub_1800F9B68(__int64 a1, IShellFolder *a2, __int64 a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbp

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 128);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  LODWORD(a3) = sub_1800E2B38(a1, a2, 0, a3);
  LeaveCriticalSection(v3);
  return (unsigned int)a3;
}
