/*
 * XREFs of USBPORT_SetRootHubPdo @ 0x1C0008854
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C000C0A0 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_DerefRootHubPdo @ 0x1C000A264 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_iRefRootHubPdo @ 0x1C000ECF4 (USBPORT_iRefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SetRootHubPdo(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // al
  __int64 v6; // rsi
  KIRQL v7; // r15

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1048));
  v6 = *(_QWORD *)(v2 + 1040);
  v7 = v5;
  *(_QWORD *)(v2 + 1040) = a2;
  if ( a2 )
    USBPORT_iRefRootHubPdo(a1, 0LL);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1048), v7);
  if ( v6 )
    USBPORT_DerefRootHubPdo(a1, v6, 0LL);
  return v6;
}
