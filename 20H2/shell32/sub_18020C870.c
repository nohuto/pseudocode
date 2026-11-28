/*
 * XREFs of sub_18020C870 @ 0x18020C870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020C870(RTL_SRWLOCK *a1, LPWSTR *a2)
{
  RTL_SRWLOCK *v2; // rdi
  RTL_SRWLOCK *v3; // rbx

  *a2 = 0LL;
  v2 = a1 + 4;
  v3 = a1;
  AcquireSRWLockShared(a1 + 4);
  LODWORD(v3) = SHStrDupW((LPCWSTR)&v3[79].Ptr + 2, a2);
  ReleaseSRWLockShared(v2);
  return (unsigned int)v3;
}
