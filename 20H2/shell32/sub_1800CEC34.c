/*
 * XREFs of sub_1800CEC34 @ 0x1800CEC34
 * Callers:
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 *     sub_1800CDA70 @ 0x1800CDA70 (sub_1800CDA70.c)
 * Callees:
 *     sub_1800CEC80 @ 0x1800CEC80 (sub_1800CEC80.c)
 */

void sub_1800CEC34()
{
  RTL_SRWLOCK *v0; // rax
  RTL_SRWLOCK *v1; // rax

  v0 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v0);
  sub_1800CEC80();
  v1 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v1);
}
