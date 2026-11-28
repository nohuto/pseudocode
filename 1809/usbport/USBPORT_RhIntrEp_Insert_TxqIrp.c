/*
 * XREFs of USBPORT_RhIntrEp_Insert_TxqIrp @ 0x1C0009AE0
 * Callers:
 *     <none>
 * Callees:
 *     MPRH_EnableIrq @ 0x1C000AFCC (MPRH_EnableIrq.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_RhIntrEp_Insert_TxqIrp(struct _IO_CSQ *Csq, PIRP Irp)
{
  void **p_ReservePointer; // rdi
  _LIST_ENTRY *p_ListEntry; // rbx
  _LIST_ENTRY *v5; // rcx

  p_ReservePointer = &Csq[-77].ReservePointer;
  USBPORT_AssertSig((ULONG_PTR)&Csq[-77].ReservePointer);
  p_ListEntry = &Irp->Tail.Overlay.ListEntry;
  v5 = (_LIST_ENTRY *)p_ReservePointer[608];
  if ( (void **)v5->Flink != p_ReservePointer + 607 )
    __fastfail(3u);
  p_ListEntry->Blink = v5;
  p_ListEntry->Flink = (_LIST_ENTRY *)(p_ReservePointer + 607);
  v5->Flink = p_ListEntry;
  p_ReservePointer[608] = p_ListEntry;
  MPRH_EnableIrq(p_ReservePointer, 1LL);
}
