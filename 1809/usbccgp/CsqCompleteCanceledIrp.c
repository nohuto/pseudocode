/*
 * XREFs of CsqCompleteCanceledIrp @ 0x1C00147E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C0012AB0 @ 0x1C0012AB0 (sub_1C0012AB0.c)
 *     sub_1C0012BE8 @ 0x1C0012BE8 (sub_1C0012BE8.c)
 */

void __fastcall CsqCompleteCanceledIrp(char *Csq, PIRP Irp)
{
  char *v2; // rdi
  PIO_CSQ_INSERT_IRP v4; // rsi

  v2 = Csq - 32;
  v4 = (PIO_CSQ_INSERT_IRP)*((_QWORD *)Csq + 25);
  sub_1C0012BE8((unsigned __int8 *)v4);
  *((_DWORD *)Irp + 12) = -1073741536;
  if ( *((_BYTE *)v4 + 1362) )
  {
    sub_1C0012AB0(v2, Irp);
  }
  else
  {
    sub_1C0005790(*((_QWORD *)v2 + 49), 4u, 3u, 0xAu, (__int64)&unk_1C00157C0, *((_QWORD *)v2 + 28), Irp);
    IofCompleteRequest(Irp, 0);
    sub_1C00031C0((__int64)v4, (__int64)Irp);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)((char *)v4 + 200), Irp, 0x20u);
  }
}
