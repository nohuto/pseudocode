/*
 * XREFs of pfnti @ 0x140050030
 * Callers:
 *     <none>
 * Callees:
 *     sub_140005DA4 @ 0x140005DA4 (sub_140005DA4.c)
 *     sub_140050AB4 @ 0x140050AB4 (sub_140050AB4.c)
 */

void __fastcall pfnti(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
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
    sub_140050AB4(a2);
    Ptr = (RTL_SRWLOCK *)a2[3].Ptr;
    if ( Ptr )
      sub_140005DA4(Ptr);
  }
}
