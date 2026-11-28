/*
 * XREFs of CsqInsertIrp @ 0x1C00148B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CsqInsertIrp(struct _IO_CSQ *Csq, char *Irp)
{
  PIO_CSQ_INSERT_IRP v2; // rax
  struct _IO_CSQ **v3; // rdx
  struct _IO_CSQ *v4; // rcx
  struct _IO_CSQ ***v5; // rax

  v2 = Csq[3].CsqInsertIrp;
  v3 = (struct _IO_CSQ **)(Irp + 168);
  v4 = Csq + 1;
  ++*((_DWORD *)v2 + 102);
  v5 = (struct _IO_CSQ ***)v4->CsqInsertIrp;
  if ( *v5 != (struct _IO_CSQ **)v4 )
    __fastfail(3u);
  *v3 = v4;
  v3[1] = (struct _IO_CSQ *)v5;
  *v5 = v3;
  v4->CsqInsertIrp = (PIO_CSQ_INSERT_IRP)v3;
}
