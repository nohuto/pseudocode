/*
 * XREFs of UsbDevice_DisconnectCallback @ 0x1C0009190
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_DisconnectCallback(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rsi

  v2 = a1 + 80;
  *(_BYTE *)(a1 + 396) = 1;
  for ( result = *(_QWORD *)(a1 + 80); ; result = v7[24] )
  {
    v7 = (_QWORD *)(result - 192);
    if ( v2 == result )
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
    v7[27] = a2;
    *(_QWORD *)(v5 + 8) = v6;
    *a2 = (__int64)v6;
  }
  return result;
}
