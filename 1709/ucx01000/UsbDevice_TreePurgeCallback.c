/*
 * XREFs of UsbDevice_TreePurgeCallback @ 0x1C000A430
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_TreePurgeCallback(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r14
  __int64 i; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rbx
  __int64 *v8; // rsi

  *(_WORD *)(a1 + 399) = 0;
  v2 = (_QWORD *)(a1 + 80);
  for ( i = *(_QWORD *)(a1 + 80); ; i = *v8 )
  {
    v7 = (_QWORD *)(i - 192);
    v8 = v7 + 24;
    if ( v2 == v7 + 24 )
      break;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v7[1],
      UsbDevice_TreePurgeCallback,
      2941LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    v5 = *(_QWORD **)(a2 + 8);
    v6 = v7 + 30;
    if ( *v5 != a2 )
      __fastfail(3u);
    *v6 = a2;
    v6[1] = v5;
    *v5 = v6;
    *(_QWORD *)(a2 + 8) = v6;
    ++*(_DWORD *)(a2 + 16);
  }
}
