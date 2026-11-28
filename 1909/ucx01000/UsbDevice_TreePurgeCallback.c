/*
 * XREFs of UsbDevice_TreePurgeCallback @ 0x1C000B5B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_TreePurgeCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rsi

  *(_WORD *)(a1 + 399) = 0;
  v2 = a1 + 80;
  for ( result = *(_QWORD *)(a1 + 80); ; result = v7[24] )
  {
    v7 = (_QWORD *)(result - 192);
    if ( v2 == result )
      break;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v7[1],
      UsbDevice_TreePurgeCallback,
      3033LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    v5 = *(_QWORD **)(a2 + 8);
    v6 = v7 + 30;
    if ( *v5 != a2 )
      __fastfail(3u);
    *v6 = a2;
    v7[31] = v5;
    *v5 = v6;
    *(_QWORD *)(a2 + 8) = v6;
    ++*(_DWORD *)(a2 + 16);
  }
  return result;
}
