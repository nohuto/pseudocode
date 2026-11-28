/*
 * XREFs of Etw_ClassVendorUrbDispatch @ 0x1C00040F0
 * Callers:
 *     UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x1C0003EE0 (UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand.c)
 * Callees:
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1C00032A0 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Etw_ClassVendorUrbDispatch(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rbp
  __int64 v6; // rcx
  void *v7; // rdx
  __int128 *v8; // r8
  __int128 v9; // [rsp+50h] [rbp-38h] BYREF

  v9 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      v4 = ((__int64 (__fastcall *)(__int64, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, &v9);
    else
      v4 = -1073741275;
    v5 = *(_QWORD *)(a2 + 8);
    v6 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       v5,
                       off_1C00288C0)
                   + 24);
    if ( *(_WORD *)(a2 + 2) == 27 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
      {
        v7 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_INTERFACE;
LABEL_7:
        v8 = &v9;
        if ( v4 < 0 )
          v8 = 0LL;
        McTemplateK0pppppn_EtwWriteTransfer(
          v6,
          (__int64)v7,
          (__int64)v8,
          *(_QWORD *)(v6 + 40),
          v5,
          *(_QWORD *)(a2 + 24),
          a1,
          a2,
          136,
          a2);
      }
    }
    else
    {
      switch ( *(_WORD *)(a2 + 2) )
      {
        case 0x18:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v7 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_INTERFACE;
            goto LABEL_7;
          }
          break;
        case 0x19:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v7 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_ENDPOINT;
            goto LABEL_7;
          }
          break;
        case 0x1A:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v7 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_DEVICE;
            goto LABEL_7;
          }
          break;
        case 0x1C:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v7 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_ENDPOINT;
            goto LABEL_7;
          }
          break;
        case 0x1F:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v7 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_OTHER;
            goto LABEL_7;
          }
          break;
        case 0x20:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v7 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_OTHER;
            goto LABEL_7;
          }
          break;
        default:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v7 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_DEVICE;
            goto LABEL_7;
          }
          break;
      }
    }
  }
}
