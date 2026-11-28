/*
 * XREFs of Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C0012B84
 * Callers:
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C00066A0 (RootHub_Pdo_EvtPrepareHardware.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Controller_QueryClearTtBufferOnAsyncTransferCancel(__int64 a1)
{
  char v2; // bl
  int (__fastcall *v3)(_QWORD, GUID *, _QWORD, _QWORD, char *); // rax
  char v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      1u,
      0x3Bu,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      a1);
  v3 = *(int (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD, char *))(a1 + 56);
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
          (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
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
          (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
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
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
  }
  return v2;
}
