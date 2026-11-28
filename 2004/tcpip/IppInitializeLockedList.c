/*
 * XREFs of IppInitializeLockedList @ 0x1C014D4A4
 * Callers:
 *     IppInitializeProtocolGlobals @ 0x1C014D4DC (IppInitializeProtocolGlobals.c)
 *     IppStartFlc @ 0x1C014D810 (IppStartFlc.c)
 *     IppStartInterfaceManager @ 0x1C0154080 (IppStartInterfaceManager.c)
 *     IppCreateCompartment @ 0x1C0168570 (IppCreateCompartment.c)
 *     IppStartNlp @ 0x1C0173420 (IppStartNlp.c)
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
