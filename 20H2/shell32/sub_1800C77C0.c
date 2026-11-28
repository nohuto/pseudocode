/*
 * XREFs of sub_1800C77C0 @ 0x1800C77C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CDEC8 @ 0x1800CDEC8 (sub_1800CDEC8.c)
 */

void __fastcall sub_1800C77C0(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rdi

  if ( LOBYTE(a2->Ptr) )
  {
    v4 = a2 + 5;
    AcquireSRWLockExclusive(a2 + 5);
    if ( (PVOID)((char *)a2[32].Ptr - (char *)a2[31].Ptr) >= (PVOID)0xC )
    {
      sub_1800CDEC8(&a2[31]);
      a2[32].Ptr = a2[31].Ptr;
    }
    LOBYTE(a2[8].Ptr) = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
}
