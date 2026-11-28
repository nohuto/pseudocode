/*
 * XREFs of IppInitializeLockedList @ 0x1C00DC838
 * Callers:
 *     IppCreateCompartment @ 0x1C00BB030 (IppCreateCompartment.c)
 *     IppStartInterfaceManager @ 0x1C00DC510 (IppStartInterfaceManager.c)
 *     IppStartNlp @ 0x1C00DC750 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C00DC7C0 (IppStartFlc.c)
 *     IppInitializeProtocolGlobals @ 0x1C0175A24 (IppInitializeProtocolGlobals.c)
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
