/*
 * XREFs of sub_1C0006060 @ 0x1C0006060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PIO_CSQ_PEEK_NEXT_IRP *__fastcall sub_1C0006060(PIO_CSQ Csq, _QWORD *Irp, PVOID PeekContext)
{
  PIO_CSQ v3; // r8
  struct _IO_CSQ *v4; // rax
  PIO_CSQ_PEEK_NEXT_IRP *p_CsqPeekNextIrp; // rcx

  v3 = Csq + 1;
  if ( Irp )
    v4 = (struct _IO_CSQ *)Irp[21];
  else
    v4 = *(struct _IO_CSQ **)&v3->Type;
  p_CsqPeekNextIrp = &v4[-3].CsqPeekNextIrp;
  if ( v4 == v3 )
    return 0LL;
  return p_CsqPeekNextIrp;
}
