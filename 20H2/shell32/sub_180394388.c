/*
 * XREFs of sub_180394388 @ 0x180394388
 * Callers:
 *     sub_18038FCE8 @ 0x18038FCE8 (sub_18038FCE8.c)
 *     sub_180392AEC @ 0x180392AEC (sub_180392AEC.c)
 *     sub_180399740 @ 0x180399740 (sub_180399740.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18038FB30 @ 0x18038FB30 (sub_18038FB30.c)
 */

__int64 __fastcall sub_180394388(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  AcquireSRWLockExclusive(&stru_1806D8218);
  v2 = _InterlockedDecrement(lpMem);
  qword_1806DB948 &= -(__int64)(v2 != 0);
  ReleaseSRWLockExclusive(&stru_1806D8218);
  if ( !v2 && lpMem )
  {
    sub_18038FB30((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
