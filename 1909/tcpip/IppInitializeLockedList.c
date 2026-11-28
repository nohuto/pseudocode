/*
 * XREFs of IppInitializeLockedList @ 0x1C00D1118
 * Callers:
 *     IppCreateCompartment @ 0x1C00ABA5C (IppCreateCompartment.c)
 *     IppStartInterfaceManager @ 0x1C00D0DF0 (IppStartInterfaceManager.c)
 *     IppStartNlp @ 0x1C00D1030 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C00D10A0 (IppStartFlc.c)
 *     IppInitializeProtocolGlobals @ 0x1C0176E94 (IppInitializeProtocolGlobals.c)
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
