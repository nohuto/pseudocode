/*
 * XREFs of UsbDevice_PrepareForControllerResetCallback @ 0x1C0008E20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0002A94 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_PrepareForControllerResetCallback(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD *v5; // r14
  __int64 i; // rbx
  _QWORD *v7; // rbx
  _QWORD *v8; // rbx
  __int64 *v9; // rsi

  result = *(_DWORD *)(a1 + 4) >> 1;
  if ( (*(_DWORD *)(a1 + 4) & 2) == 0 )
  {
    result = WPP_RECORDER_SF_qq(
               (__int64)WPP_GLOBAL_Control->DeviceExtension,
               4u,
               5u,
               0x15u,
               (__int64)&WPP_e075a747f17838fe3fc26c7081631f62_Traceguids,
               *(_QWORD *)(a1 + 16),
               a1);
    v5 = (_QWORD *)(a1 + 80);
    *(_BYTE *)(a1 + 398) = 1;
    for ( i = *(_QWORD *)(a1 + 80); ; i = *v9 )
    {
      v8 = (_QWORD *)(i - 192);
      v9 = v8 + 24;
      if ( v5 == v8 + 24 )
        break;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v8[1],
        UsbDevice_PrepareForControllerResetCallback,
        1240LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
      result = *(_QWORD *)(a2 + 8);
      v7 = v8 + 28;
      if ( *(_QWORD *)result != a2 )
        __fastfail(3u);
      *v7 = a2;
      v7[1] = result;
      *(_QWORD *)result = v7;
      *(_QWORD *)(a2 + 8) = v7;
      ++*(_DWORD *)(a2 + 16);
    }
  }
  return result;
}
