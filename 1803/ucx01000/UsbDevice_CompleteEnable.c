/*
 * XREFs of UsbDevice_CompleteEnable @ 0x1C00097E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 */

void __fastcall UsbDevice_CompleteEnable(__int64 a1)
{
  _IRP *v1; // rbx
  bool v2; // cf

  v1 = *(_IRP **)(a1 + 384);
  v2 = *(_BYTE *)(a1 + 398) != 0;
  *(_QWORD *)(a1 + 384) = 0LL;
  v1->IoStatus.Status = v2 ? 0xC000000E : 0;
  v1->IoStatus.Information = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x22u,
      (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
      v1);
  IofCompleteRequest(v1, 0);
}
