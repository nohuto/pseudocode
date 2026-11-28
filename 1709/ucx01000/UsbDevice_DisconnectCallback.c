/*
 * XREFs of UsbDevice_DisconnectCallback @ 0x1C0008D60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_DisconnectCallback(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rsi
  __int64 i; // rbx
  __int64 v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rbx
  __int64 *v8; // rdi

  v2 = (_QWORD *)(a1 + 80);
  *(_BYTE *)(a1 + 396) = 1;
  for ( i = *(_QWORD *)(a1 + 80); ; i = *v8 )
  {
    v7 = (_QWORD *)(i - 192);
    v8 = v7 + 24;
    if ( v2 == v7 + 24 )
      break;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v7[1],
      UsbDevice_DisconnectCallback,
      1159LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    v5 = *a2;
    v6 = v7 + 26;
    if ( *(__int64 **)(*a2 + 8) != a2 )
      __fastfail(3u);
    *v6 = v5;
    v6[1] = a2;
    *(_QWORD *)(v5 + 8) = v6;
    *a2 = (__int64)v6;
  }
}
