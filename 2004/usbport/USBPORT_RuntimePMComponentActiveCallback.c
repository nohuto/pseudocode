/*
 * XREFs of USBPORT_RuntimePMComponentActiveCallback @ 0x1C0042610
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x1C0005DF4 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

NTSTATUS __fastcall USBPORT_RuntimePMComponentActiveCallback(__int64 a1)
{
  int *v1; // rbx
  __int64 v3; // r8
  NTSTATUS result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v7 = 2;
  result = USBPORT_EtwWriteHcData1(a1, &USBPORT_ETW_EVENT_RTPM_TRANSITION, v3, (__int64)&v7, 4);
  v1[1524] = 4;
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    result = _InterlockedDecrement((volatile signed __int32 *)(v5 + 24));
    v6 = *(_QWORD *)(v5 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1665234034;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  return result;
}
