/*
 * XREFs of Etw_GetMsFeatureUrbDispatch @ 0x1C0011D04
 * Callers:
 *     UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0011B10 (UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor.c)
 * Callees:
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1C00032A0 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Etw_GetMsFeatureUrbDispatch(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rcx
  __int128 *v8; // r8
  __int128 v9; // [rsp+50h] [rbp-38h] BYREF

  v9 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v4 = WPP_MAIN_CB.Queue.ListEntry.Blink
       ? ((__int64 (__fastcall *)(__int64, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, &v9)
       : -1073741275;
    v5 = *(_QWORD *)(a2 + 8);
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v5,
           off_1C00288C0);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v8 = &v9;
      if ( v4 < 0 )
        v8 = 0LL;
      McTemplateK0pppppn_EtwWriteTransfer(
        v7,
        (__int64)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_MS_FEATURE_DESCRIPTOR,
        (__int64)v8,
        *(_QWORD *)(*(_QWORD *)(v6 + 24) + 40LL),
        v5,
        *(_QWORD *)(a2 + 24),
        a1,
        a2,
        136,
        a2,
        v9);
    }
  }
}
