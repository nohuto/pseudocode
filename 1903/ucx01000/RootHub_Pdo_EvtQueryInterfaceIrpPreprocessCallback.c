/*
 * XREFs of RootHub_Pdo_EvtQueryInterfaceIrpPreprocessCallback @ 0x1C0007D70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_dddd @ 0x1C000285C (WPP_RECORDER_SF_dddd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtQueryInterfaceIrpPreprocessCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // r9
  unsigned __int16 *v6; // rdi
  _WORD *v7; // rcx
  int v9; // [rsp+20h] [rbp-38h]

  v2 = *(_QWORD *)(a2 + 184);
  if ( RtlCompareMemory(*(const void **)(v2 + 8), &USB_BUS_INTERFACE_USBDI_GUID, 0x10uLL) == 16 )
  {
    v6 = *(unsigned __int16 **)(v2 + 24);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dddd((__int64)WPP_GLOBAL_Control->DeviceExtension, *(unsigned __int16 *)(v2 + 16), *v6, v5, v9);
    *v6 = *(_WORD *)(v2 + 16);
    v6[1] = *(_WORD *)(v2 + 18);
  }
  else if ( RtlCompareMemory(*(const void **)(v2 + 8), &GUID_HUB_PARENT_INTERFACE, 0x10uLL) == 16
         || RtlCompareMemory(*(const void **)(v2 + 8), &GUID_HUB_CONTROLLERSTACK_INTERFACE, 0x10uLL) == 16 )
  {
    v7 = *(_WORD **)(v2 + 24);
    *v7 = *(_WORD *)(v2 + 16);
    v7[1] = *(_WORD *)(v2 + 18);
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 272))(
           WdfDriverGlobals,
           a1,
           a2);
}
