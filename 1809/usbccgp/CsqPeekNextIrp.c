/*
 * XREFs of CsqPeekNextIrp @ 0x1C00060C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PIO_CSQ_PEEK_NEXT_IRP *__fastcall CsqPeekNextIrp(PIO_CSQ Csq, _QWORD *Irp, PVOID PeekContext)
{
  PIO_CSQ v3; // rax
  struct _IO_CSQ *v4; // rcx

  v3 = Csq + 1;
  if ( Irp )
    v4 = (struct _IO_CSQ *)Irp[21];
  else
    v4 = *(struct _IO_CSQ **)&v3->Type;
  if ( v4 == v3 )
    return 0LL;
  else
    return &v4[-3].CsqPeekNextIrp;
}
