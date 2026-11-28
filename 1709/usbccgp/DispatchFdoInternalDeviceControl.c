/*
 * XREFs of DispatchFdoInternalDeviceControl @ 0x1C000ECB4
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0003BA0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 *     UsbcForwardIrp @ 0x1C00055C0 (UsbcForwardIrp.c)
 *     ParentResetOrCyclePort @ 0x1C000EFE4 (ParentResetOrCyclePort.c)
 */

__int64 __fastcall DispatchFdoInternalDeviceControl(__int64 a1, _IRP *a2)
{
  unsigned int LowPart; // r8d
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // eax
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+30h] [rbp-18h]

  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v5 = *(_DWORD *)(a1 + 12);
  if ( v5 != 2 && v5 != 9 )
  {
    v9 = *(_DWORD *)(a1 + 12);
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 1368),
      2u,
      8u,
      0x3Bu,
      (__int64)&WPP_80e0651356583b653af6e998f85c8635_Traceguids,
      a1,
      v9);
LABEL_4:
    v6 = -1073741661;
LABEL_13:
    UsbcCompleteIrp(a1, v6, a2);
    return v6;
  }
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
    v10 = *(_DWORD *)(a1 + 4);
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 1368),
      2u,
      8u,
      0x3Cu,
      (__int64)&WPP_80e0651356583b653af6e998f85c8635_Traceguids,
      a1,
      v10);
    goto LABEL_4;
  }
  if ( (LowPart == 2228231 || LowPart == 2228255 || LowPart == 2232243)
    && (v7 = ParentResetOrCyclePort(), v6 = v7, v7 != 0x80000000) )
  {
    if ( v7 != 259 )
      goto LABEL_13;
  }
  else
  {
    return (unsigned int)UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), a2);
  }
  return v6;
}
