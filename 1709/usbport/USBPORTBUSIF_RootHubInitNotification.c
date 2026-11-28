/*
 * XREFs of USBPORTBUSIF_RootHubInitNotification @ 0x1C0008B80
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_FlushRhCallbacks @ 0x1C0009EA4 (USBPORT_FlushRhCallbacks.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTBUSIF_RootHubInitNotification(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rsi
  _QWORD *v7; // r15
  ULONG_PTR v8; // rbx
  KSPIN_LOCK *v9; // rdi
  KIRQL v10; // al
  __int64 v11; // rbx

  USBPORT_AssertSig(a1);
  v6 = *(_QWORD **)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig((ULONG_PTR)v6);
  v7 = (_QWORD *)v6[2];
  v8 = v7[8];
  USBPORT_AssertSig(v8);
  v9 = (KSPIN_LOCK *)(v8 + 1528);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1528));
  v11 = v6[136];
  v6[137] = a2;
  v6[136] = a3;
  KeReleaseSpinLock(v9, v10);
  if ( v11 )
    return 3221225760LL;
  USBPORT_FlushRhCallbacks(v7);
  return 0LL;
}
