/*
 * XREFs of HidpFdoCompleteSIrp @ 0x1C0012AC0
 * Callers:
 *     HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x1C0012A94 (HidpFdoCompletePendingS0IrpIfFastResumeDisabled.c)
 *     HidpFdoPowerDownPoCompletion @ 0x1C0013260 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoPowerUpPoCompletion @ 0x1C0013360 (HidpFdoPowerUpPoCompletion.c)
 *     HIDSM_SxUninitialized @ 0x1C0017DC0 (HIDSM_SxUninitialized.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0008F9C (WPP_RECORDER_SF_qqd.c)
 */

void __fastcall HidpFdoCompleteSIrp(_QWORD *a1, int *a2)
{
  int *v2; // rsi
  _IRP *v4; // rbx
  int v5; // edx
  int Status; // eax

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      61,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  }
  v4 = (_IRP *)a1[54];
  if ( v4 && v4 != MmBadPointer )
  {
    a1[54] = MmBadPointer;
    PoStartNextPowerIrp(v4);
    if ( v2 )
    {
      Status = *v2;
      v4->IoStatus.Status = *v2;
    }
    else
    {
      Status = v4->IoStatus.Status;
    }
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_qqd(
      a1[75],
      v5,
      9,
      62,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
      *a1,
      (char)v4,
      Status);
    IofCompleteRequest(v4, 0);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      63,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  }
}
