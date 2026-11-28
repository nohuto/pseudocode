/*
 * XREFs of TcpSignalUrgentTcbDelivery @ 0x1C0141CC0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpSignalUrgentTcbDelivery(PKSPIN_LOCK SpinLock)
{
  void (__fastcall **v2)(KSPIN_LOCK, _QWORD *); // rax
  KSPIN_LOCK v3; // rcx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v4[0] = 0LL;
  v4[1] = 0LL;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v2 = (void (__fastcall **)(KSPIN_LOCK, _QWORD *))SpinLock[11];
  v3 = SpinLock[12];
  LODWORD(v4[0]) = 1073741840;
  (*v2)(v3, v4);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
}
