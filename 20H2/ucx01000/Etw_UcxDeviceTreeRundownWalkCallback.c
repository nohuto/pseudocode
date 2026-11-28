/*
 * XREFs of Etw_UcxDeviceTreeRundownWalkCallback @ 0x1C000E620
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Etw_UcxDeviceTreeRundownWalkCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  _QWORD *v5; // rdi
  _QWORD *result; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  __int64 v11; // rdx

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 16),
    Etw_UcxDeviceTreeRundownWalkCallback,
    627LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
  *(_QWORD *)(*(_QWORD *)a2 + 8LL * (unsigned int)(*(_DWORD *)(a2 + 12))++) = a1;
  v4 = *(_QWORD *)(a1 + 16);
  if ( (*(_DWORD *)(a1 + 4) & 2) != 0 )
    v4 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       *(_QWORD *)(a1 + 16),
                       off_1C0028938)
                   + 8);
  v5 = (_QWORD *)(a1 + 80);
  for ( result = (_QWORD *)*v5; ; result = (_QWORD *)v7[24] )
  {
    v7 = result - 24;
    if ( v5 == result )
      break;
    v8 = *(unsigned int *)(a2 + 28);
    v9 = *(_QWORD *)(a2 + 16);
    v10 = 3 * v8;
    *(_DWORD *)(a2 + 28) = v8 + 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v7[1],
      Etw_UcxDeviceTreeRundownWalkCallback,
      666LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
    *(_QWORD *)(v9 + 8 * v10) = v4;
    *(_QWORD *)(v9 + 8 * v10 + 8) = v7;
    v11 = v7[10];
    if ( v11 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        *(_QWORD *)(v11 + 8),
        Etw_UcxDeviceTreeRundownWalkCallback,
        679LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
      *(_QWORD *)(v9 + 8 * v10 + 16) = v7[10];
    }
  }
  return result;
}
