/*
 * XREFs of Controller_AreSuperspeedStreamsSupported @ 0x1C00107B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C000161C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002968 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Controller_AreSuperspeedStreamsSupported(__int64 a1)
{
  char v2; // bl
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64, __int16 *, char *); // rax
  int v5; // eax
  int v7; // [rsp+30h] [rbp-28h]
  __int16 v8; // [rsp+68h] [rbp+10h] BYREF
  char v9; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      1u,
      0x38u,
      (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids,
      a1);
  v8 = 0;
  v3 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00210F0)
                 + 24);
  v4 = *(__int64 (__fastcall **)(_QWORD, GUID *, __int64, __int16 *, char *))(v3 + 56);
  if ( v4 )
  {
    v5 = v4(*(_QWORD *)(v3 + 40), &GUID_USB_CAPABILITY_STATIC_STREAMS, 2LL, &v8, &v9);
    if ( v5 >= 0 )
    {
      return v8 != 0;
    }
    else
    {
      v7 = v5;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x3Au,
        (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids,
        v3,
        v7);
    }
  }
  else
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      1u,
      0x39u,
      (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids);
  }
  return v2;
}
