/*
 * XREFs of USBPORTBUSIF_RefDeviceHandle @ 0x1C0018B60
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C0018700 (USBPORT_NeoReferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORTBUSIF_RefDeviceHandle(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx

  if ( *(_DWORD *)BugCheckParameter2 != 1131640130 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x43737542uLL, 0LL);
  v7 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 48) + 64LL);
  if ( *(_DWORD *)v7 != 1329877074 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F445052uLL, 0LL);
  v8 = *(_QWORD *)(v7 + 16);
  v9 = *(_QWORD *)(v8 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 1212442226;
    *(_QWORD *)(v10 + 8) = BugCheckParameter2;
    *(_QWORD *)(v10 + 16) = a2;
    *(_QWORD *)(v10 + 24) = a3;
    v8 = *(_QWORD *)(v7 + 16);
  }
  return USBPORT_NeoReferenceDeviceHandle(v8, a2, a3, a4, a4, 1u);
}
