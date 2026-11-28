/*
 * XREFs of USBPORT_RhIntrEp_Remove_TxqIrp @ 0x1C0025F50
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_RhIntrEp_Remove_TxqIrp(char *Csq, PIRP Irp)
{
  KSPIN_LOCK *v2; // rsi
  _LIST_ENTRY *p_ListEntry; // rbx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rax
  KIRQL v7; // bl

  v2 = (KSPIN_LOCK *)(Csq - 4872);
  USBPORT_AssertSig((ULONG_PTR)(Csq - 4872), *((_DWORD *)Csq - 1218), 0x4F444648u);
  p_ListEntry = &Irp->Tail.Overlay.ListEntry;
  Flink = p_ListEntry->Flink;
  if ( p_ListEntry->Flink->Blink != p_ListEntry || (Blink = p_ListEntry->Blink, Blink->Flink != p_ListEntry) )
    __fastfail(3u);
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  if ( (KSPIN_LOCK *)v2[607] == v2 + 607 )
  {
    USBPORT_AssertSig((ULONG_PTR)v2, *(_DWORD *)v2, 0x4F444648u);
    if ( (*((_DWORD *)v2 + 419) & 0x40) == 0 )
    {
      v7 = KeAcquireSpinLockRaiseToDpc(v2 + 598);
      (*(void (__fastcall **)(KSPIN_LOCK))(v2[137] + 432))(v2[136]);
      *((_DWORD *)v2 + 332) &= ~0x400u;
      KeReleaseSpinLock(v2 + 598, v7);
    }
  }
}
