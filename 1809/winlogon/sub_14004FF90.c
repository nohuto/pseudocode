/*
 * XREFs of sub_14004FF90 @ 0x14004FF90
 * Callers:
 *     <none>
 * Callees:
 *     sub_140052D4C @ 0x140052D4C (sub_140052D4C.c)
 */

void __fastcall sub_14004FF90(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rdi

  if ( LOBYTE(a2->Ptr) )
  {
    v4 = a2 + 5;
    AcquireSRWLockExclusive(a2 + 5);
    if ( (PVOID)((char *)a2[31].Ptr - (char *)a2[30].Ptr) >= (PVOID)0xC )
    {
      sub_140052D4C(&a2[30]);
      a2[31].Ptr = a2[30].Ptr;
    }
    LOBYTE(a2[8].Ptr) = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
}
