/*
 * XREFs of IppInitializeLockedList @ 0x1C0144A30
 * Callers:
 *     IppInitializeProtocolGlobals @ 0x1C0144A60 (IppInitializeProtocolGlobals.c)
 *     IppStartFlc @ 0x1C0144CB0 (IppStartFlc.c)
 *     IppStartInterfaceManager @ 0x1C014B200 (IppStartInterfaceManager.c)
 *     IppCreateCompartment @ 0x1C01601E0 (IppCreateCompartment.c)
 *     IppStartNlp @ 0x1C01667E0 (IppStartNlp.c)
 * Callees:
 *     <none>
 */

void __fastcall IppInitializeLockedList(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 32) = 0;
}
