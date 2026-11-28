/*
 * XREFs of Etw_UcxDeviceTreeRundownWalkCallback @ 0x1C001CC40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Etw_UcxDeviceTreeRundownWalkCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  _QWORD *v5; // rdi
  _QWORD *result; // rax
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rdx
  _QWORD *v11; // rbx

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
                       off_1C0022200)
                   + 8);
  v5 = (_QWORD *)(a1 + 80);
  for ( result = (_QWORD *)*v5; ; result = (_QWORD *)v11[24] )
  {
    v11 = result - 24;
    if ( v5 == result )
      break;
    v7 = *(unsigned int *)(a2 + 28);
    v8 = *(_QWORD *)(a2 + 16);
    v9 = 3 * v7;
    *(_DWORD *)(a2 + 28) = v7 + 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v11[1],
      Etw_UcxDeviceTreeRundownWalkCallback,
      666LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
    *(_QWORD *)(v8 + 8 * v9) = v4;
    *(_QWORD *)(v8 + 8 * v9 + 8) = v11;
    v10 = v11[10];
    if ( v10 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        *(_QWORD *)(v10 + 8),
        Etw_UcxDeviceTreeRundownWalkCallback,
        679LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
      *(_QWORD *)(v8 + 8 * v9 + 16) = v11[10];
    }
  }
  return result;
}
