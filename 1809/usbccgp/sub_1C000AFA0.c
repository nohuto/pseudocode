/*
 * XREFs of sub_1C000AFA0 @ 0x1C000AFA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000248C @ 0x1C000248C (sub_1C000248C.c)
 */

void __fastcall sub_1C000AFA0(struct _IO_CSQ *Csq, char *Irp)
{
  PIO_CSQ_INSERT_IRP *p_CsqInsertIrp; // rbx
  char **v4; // rdi
  char *v5; // rbx
  char **v6; // rax

  p_CsqInsertIrp = &Csq[-2].CsqInsertIrp;
  sub_1C000248C((__int64)Csq[1].CsqCompleteCanceledIrp, (__int64)&Csq[-2].CsqInsertIrp, 3, 1u, 0);
  p_CsqInsertIrp[36] = (PIO_CSQ_INSERT_IRP)Irp;
  v4 = (char **)(Irp + 168);
  *((_BYTE *)p_CsqInsertIrp + 118) = 0;
  v5 = (char *)(p_CsqInsertIrp + 23);
  v6 = (char **)*((_QWORD *)v5 + 1);
  if ( *v6 != v5 )
    __fastfail(3u);
  *v4 = v5;
  v4[1] = (char *)v6;
  *v6 = (char *)v4;
  *((_QWORD *)v5 + 1) = v4;
}
