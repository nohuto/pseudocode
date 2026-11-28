/*
 * XREFs of Etw_SetClearFeatureUrbDispatch @ 0x1C001DD68
 * Callers:
 *     UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature @ 0x1C0015560 (UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature.c)
 * Callees:
 *     McTemplateK0pppppn @ 0x1C001BE34 (McTemplateK0pppppn.c)
 *     __security_check_cookie @ 0x1C001E7B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Etw_SetClearFeatureUrbDispatch(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rbp
  __int64 v6; // r9
  struct _MCGEN_TRACE_CONTEXT *v7; // rcx
  const EVENT_DESCRIPTOR *v8; // rdx
  const GUID *v9; // r8
  _BYTE v10[16]; // [rsp+50h] [rbp-38h] BYREF

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      v4 = ((__int64 (__fastcall *)(__int64, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, v10);
    else
      v4 = -1073741275;
    v5 = *(_QWORD *)(a2 + 8);
    v6 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   v5,
                                   off_1C00220C0)
                               + 24)
                   + 40LL);
    v7 = (struct _MCGEN_TRACE_CONTEXT *)((unsigned int)*(unsigned __int16 *)(a2 + 2) - 14);
    if ( *(_WORD *)(a2 + 2) == 14 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_INTERFACE;
    }
    else
    {
      v7 = (struct _MCGEN_TRACE_CONTEXT *)((unsigned int)*(unsigned __int16 *)(a2 + 2) - 15);
      if ( *(_WORD *)(a2 + 2) == 15 )
      {
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
          return;
        v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_ENDPOINT;
      }
      else
      {
        v7 = (struct _MCGEN_TRACE_CONTEXT *)((unsigned int)*(unsigned __int16 *)(a2 + 2) - 16);
        if ( *(_WORD *)(a2 + 2) == 16 )
        {
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
            return;
          v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_DEVICE;
        }
        else
        {
          v7 = (struct _MCGEN_TRACE_CONTEXT *)((unsigned int)*(unsigned __int16 *)(a2 + 2) - 17);
          if ( *(_WORD *)(a2 + 2) == 17 )
          {
            if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
              return;
            v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_INTERFACE;
          }
          else
          {
            v7 = (struct _MCGEN_TRACE_CONTEXT *)((unsigned int)*(unsigned __int16 *)(a2 + 2) - 18);
            if ( *(_WORD *)(a2 + 2) == 18 )
            {
              if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                return;
              v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_ENDPOINT;
            }
            else
            {
              v7 = (struct _MCGEN_TRACE_CONTEXT *)((unsigned int)*(unsigned __int16 *)(a2 + 2) - 34);
              if ( *(_WORD *)(a2 + 2) == 34 )
              {
                if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                  return;
                v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_OTHER;
              }
              else if ( *(_WORD *)(a2 + 2) == 35 )
              {
                if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                  return;
                v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_OTHER;
              }
              else
              {
                if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                  return;
                v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_DEVICE;
              }
            }
          }
        }
      }
    }
    v9 = (const GUID *)v10;
    if ( v4 < 0 )
      v9 = 0LL;
    McTemplateK0pppppn(v7, v8, v9, v6, v5, *(_QWORD *)(a2 + 24), a1, a2, 136, a2);
  }
}
