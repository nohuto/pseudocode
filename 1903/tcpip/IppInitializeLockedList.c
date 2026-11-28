/*
 * XREFs of IppInitializeLockedList @ 0x1C00CE7C8
 * Callers:
 *     IppCreateCompartment @ 0x1C00AA3BC (IppCreateCompartment.c)
 *     IppStartInterfaceManager @ 0x1C00CE4A0 (IppStartInterfaceManager.c)
 *     IppStartNlp @ 0x1C00CE6E0 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C00CE750 (IppStartFlc.c)
 *     IppInitializeProtocolGlobals @ 0x1C01774A4 (IppInitializeProtocolGlobals.c)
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
