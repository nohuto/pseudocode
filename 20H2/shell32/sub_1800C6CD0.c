/*
 * XREFs of sub_1800C6CD0 @ 0x1800C6CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003A874 @ 0x18003A874 (sub_18003A874.c)
 *     sub_1801C3A6C @ 0x1801C3A6C (sub_1801C3A6C.c)
 */

void __fastcall sub_1800C6CD0(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *Ptr; // rcx

  if ( LOBYTE(a2->Ptr) )
  {
    v4 = a2 + 4;
    AcquireSRWLockExclusive(a2 + 4);
    BYTE1(a2[8].Ptr) = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    sub_1801C3A6C(a2);
    Ptr = (RTL_SRWLOCK *)a2[3].Ptr;
    if ( Ptr )
      sub_18003A874(Ptr);
  }
}
