/*
 * XREFs of Controller_AreSuperspeedStreamsSupported @ 0x1C0012A40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Controller_AreSuperspeedStreamsSupported(__int64 a1)
{
  char v2; // bl
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64, __int16 *, char *); // rax
  int v5; // eax
  __int16 v7; // [rsp+68h] [rbp+10h] BYREF
  char v8; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      1u,
      0x38u,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      a1);
  v7 = 0;
  v3 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00240C0)
                 + 24);
  v4 = *(__int64 (__fastcall **)(_QWORD, GUID *, __int64, __int16 *, char *))(v3 + 56);
  if ( v4 )
  {
    v5 = v4(*(_QWORD *)(v3 + 40), &GUID_USB_CAPABILITY_STATIC_STREAMS, 2LL, &v7, &v8);
    if ( v5 >= 0 )
    {
      return v7 != 0;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x3Au,
        (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
        v3,
        v5);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      1u,
      0x39u,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
  }
  return v2;
}
