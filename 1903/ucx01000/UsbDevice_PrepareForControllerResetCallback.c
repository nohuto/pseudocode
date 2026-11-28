/*
 * XREFs of UsbDevice_PrepareForControllerResetCallback @ 0x1C0009B40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0002CA4 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_PrepareForControllerResetCallback(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rsi

  result = (_QWORD *)(*(_DWORD *)(a1 + 4) >> 1);
  if ( (*(_DWORD *)(a1 + 4) & 2) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0x15u,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        *(_QWORD *)(a1 + 16),
        a1);
    *(_BYTE *)(a1 + 398) = 1;
    v5 = (_QWORD *)(a1 + 80);
    for ( result = (_QWORD *)*v5; ; result = (_QWORD *)v8[24] )
    {
      v8 = result - 24;
      if ( v5 == result )
        break;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v8[1],
        UsbDevice_PrepareForControllerResetCallback,
        1240LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
      v6 = *(_QWORD **)(a2 + 8);
      v7 = v8 + 28;
      if ( *v6 != a2 )
        __fastfail(3u);
      *v7 = a2;
      v8[29] = v6;
      *v6 = v7;
      *(_QWORD *)(a2 + 8) = v7;
      ++*(_DWORD *)(a2 + 16);
    }
  }
  return result;
}
