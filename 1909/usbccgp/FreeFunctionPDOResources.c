/*
 * XREFs of FreeFunctionPDOResources @ 0x1C002A350
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C0010F04 (PrepareParentFDOForRemove.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0006580 (WPP_RECORDER_SF_qd.c)
 *     UsbcDereferencePdo @ 0x1C001358C (UsbcDereferencePdo.c)
 *     WaitForSignal @ 0x1C00221F0 (WaitForSignal.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C002A3F8 (FreeResourcesForFunctionSuspend.c)
 */

void __fastcall FreeFunctionPDOResources(__int64 a1)
{
  int v2; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v2 = *(_DWORD *)(a1 + 4);
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 392),
      4u,
      2u,
      0x2Au,
      (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
      *(_QWORD *)(a1 + 224),
      v2);
  }
  FreeResourcesForFunctionSuspend(a1);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 20) = 10;
  UsbcDereferencePdo(a1);
  WaitForSignal((PVOID)(a1 + 312), "removeEvent", *(_QWORD *)(a1 + 392));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 224));
}
