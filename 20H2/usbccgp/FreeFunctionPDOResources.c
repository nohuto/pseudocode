/*
 * XREFs of FreeFunctionPDOResources @ 0x1C002B624
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C00119D0 (PrepareParentFDOForRemove.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0006630 (WPP_RECORDER_SF_qd.c)
 *     UsbcDereferencePdo @ 0x1C001402C (UsbcDereferencePdo.c)
 *     WaitForSignal @ 0x1C00234A0 (WaitForSignal.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C002B6CC (FreeResourcesForFunctionSuspend.c)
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
      (__int64)&WPP_923462c9a55f3d72c22b54b2690f8834_Traceguids,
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
