/*
 * XREFs of IppInitializeLockedList @ 0x1C014E0B4
 * Callers:
 *     IppInitializeProtocolGlobals @ 0x1C014E0EC (IppInitializeProtocolGlobals.c)
 *     IppStartFlc @ 0x1C014E420 (IppStartFlc.c)
 *     IppStartInterfaceManager @ 0x1C0154CA0 (IppStartInterfaceManager.c)
 *     IppCreateCompartment @ 0x1C0169340 (IppCreateCompartment.c)
 *     IppStartNlp @ 0x1C0174200 (IppStartNlp.c)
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
