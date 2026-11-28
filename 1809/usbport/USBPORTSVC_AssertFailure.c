/*
 * XREFs of USBPORTSVC_AssertFailure @ 0x1C0041E20
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SetMiniDumpData @ 0x1C00399F0 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall __noreturn USBPORTSVC_AssertFailure(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        __int64 a4,
        ULONG_PTR BugCheckParameter3)
{
  ULONG_PTR v6; // rbx

  v6 = *(_QWORD *)(a1 - 7128) + 32LL * (unsigned int)(*(_DWORD *)(a1 - 7136) & *(_DWORD *)(a1 - 7144));
  USBPORT_SetMiniDumpData(*(_QWORD **)(a1 - 7152), 0, 0LL);
  KeBugCheckEx(0xFEu, 7uLL, v6, BugCheckParameter3, a3);
}
