/*
 * XREFs of USBPORT_Xdpc_InsertQueueDpc @ 0x1C000B248
 * Callers:
 *     USBPORT_Xdpc_iSignal @ 0x1C000B100 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Xdpc_End @ 0x1C0012130 (USBPORT_Xdpc_End.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 */

BOOLEAN __fastcall USBPORT_Xdpc_InsertQueueDpc(__int64 a1, __int64 a2)
{
  BOOLEAN v4; // di
  BOOLEAN inserted; // al
  ULONG_PTR v7; // rbx
  struct _KDPC_WATCHDOG_INFORMATION v8; // [rsp+20h] [rbp-28h] BYREF

  memset(&v8, 0, sizeof(v8));
  if ( KeQueryDpcWatchdogInformation(&v8) < 0 || v8.DpcWatchdogCount >= 50 * v8.DpcWatchdogLimit / 0x64 )
    return KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
  inserted = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
  v7 = *(_QWORD *)(a1 + 64);
  v4 = inserted;
  USBPORT_AssertSig(v7);
  ++*(_DWORD *)(v7 + 6080);
  return v4;
}
