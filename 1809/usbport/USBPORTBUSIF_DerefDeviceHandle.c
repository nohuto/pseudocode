/*
 * XREFs of USBPORTBUSIF_DerefDeviceHandle @ 0x1C000C220
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000C2B0 (USBPORT_DereferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORTBUSIF_DerefDeviceHandle(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  char v11; // [rsp+20h] [rbp-18h]

  if ( *(_DWORD *)BugCheckParameter2 != 1131640130 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x43737542uLL, 0LL);
  v6 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 48) + 64LL);
  if ( *(_DWORD *)v6 != 1329877074 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F445052uLL, 0LL);
  v7 = *(_QWORD *)(v6 + 16);
  v8 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 1212442212;
    *(_QWORD *)(v9 + 8) = (unsigned int)a4;
    *(_QWORD *)(v9 + 16) = a2;
    *(_QWORD *)(v9 + 24) = a3;
    v7 = *(_QWORD *)(v6 + 16);
  }
  v11 = 1;
  return USBPORT_DereferenceDeviceHandle(v7, a2, a3, a4, v11);
}
