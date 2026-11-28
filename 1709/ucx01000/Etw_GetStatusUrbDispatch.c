/*
 * XREFs of Etw_GetStatusUrbDispatch @ 0x1C001C694
 * Callers:
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus @ 0x1C00145C0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus.c)
 * Callees:
 *     McTemplateK0pppppn @ 0x1C001AA20 (McTemplateK0pppppn.c)
 *     __security_check_cookie @ 0x1C001CA40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall Etw_GetStatusUrbDispatch(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  int v5; // edi
  __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rcx
  const EVENT_DESCRIPTOR *v10; // rdx
  const GUID *v11; // r8
  _BYTE v12[16]; // [rsp+50h] [rbp-38h] BYREF

  result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      v5 = ((__int64 (__fastcall *)(__int64, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, v12);
    else
      v5 = -1073741275;
    v6 = *(_QWORD *)(a2 + 8);
    v7 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       v6,
                       off_1C00210F0)
                   + 24);
    result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
    v8 = *(_QWORD *)(v7 + 40);
    v9 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 20;
    if ( *(_WORD *)(a2 + 2) == 20 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return result;
      v10 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_STATUS_FROM_INTERFACE;
    }
    else
    {
      v9 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 21;
      if ( *(_WORD *)(a2 + 2) == 21 )
      {
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
          return result;
        v10 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_STATUS_FROM_ENDPOINT;
      }
      else if ( *(_WORD *)(a2 + 2) == 33 )
      {
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
          return result;
        v10 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_STATUS_FROM_OTHER;
      }
      else
      {
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
          return result;
        v10 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_STATUS_FROM_DEVICE;
      }
    }
    v11 = (const GUID *)v12;
    if ( v5 < 0 )
      v11 = 0LL;
    return McTemplateK0pppppn(v9, v10, v11, v8, v6, *(_QWORD *)(a2 + 24), a1, a2, 136, a2);
  }
  return result;
}
