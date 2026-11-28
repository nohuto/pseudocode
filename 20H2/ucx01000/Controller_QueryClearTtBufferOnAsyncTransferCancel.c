/*
 * XREFs of Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C0019F14
 * Callers:
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C00144F0 (RootHub_Pdo_EvtPrepareHardware.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Controller_QueryClearTtBufferOnAsyncTransferCancel(__int64 a1)
{
  char v1; // bl
  int (__fastcall *v3)(_QWORD, GUID *, _QWORD, _QWORD, int *); // rax
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      1u,
      0x3Bu,
      (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
      a1);
  v3 = *(int (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD, int *))(a1 + 56);
  if ( v3 )
  {
    if ( v3(*(_QWORD *)(a1 + 40), &GUID_USB_CAPABILITY_CLEAR_TT_BUFFER_ON_ASYNC_TRANSFER_CANCEL, 0LL, 0LL, &v5) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          1u,
          0x3Eu,
          (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
          a1);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          1u,
          0x3Du,
          (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
          a1);
      return 1;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      1u,
      0x3Cu,
      (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids);
  }
  return v1;
}
