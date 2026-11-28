/*
 * XREFs of HidpFdoCompleteSIrp @ 0x1C0019E40
 * Callers:
 *     HidpFdoPowerUpPoCompletion @ 0x1C0002980 (HidpFdoPowerUpPoCompletion.c)
 *     HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x1C0019E14 (HidpFdoCompletePendingS0IrpIfFastResumeDisabled.c)
 *     HIDSM_SxUninitialized @ 0x1C001C2D0 (HIDSM_SxUninitialized.c)
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C0008600 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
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
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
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
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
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
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
  }
}
