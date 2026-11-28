/*
 * XREFs of Etw_SetClearFeatureUrbDispatch @ 0x1C001F94C
 * Callers:
 *     UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature @ 0x1C0016D00 (UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature.c)
 * Callees:
 *     McTemplateK0pppppn @ 0x1C001D994 (McTemplateK0pppppn.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall Etw_SetClearFeatureUrbDispatch(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v5; // edi
  __int64 v6; // rbp
  struct _MCGEN_TRACE_CONTEXT *v7; // rcx
  const EVENT_DESCRIPTOR *v8; // rdx
  const GUID *v9; // r8
  __int64 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-30h]

  LODWORD(v2) = 0;
  v11 = 0LL;
  v12 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      v5 = ((__int64 (__fastcall *)(__int64, __int64 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, &v11);
    else
      v5 = -1073741275;
    v6 = *(_QWORD *)(a2 + 8);
    v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v6,
           off_1C00240C0);
    v7 = (struct _MCGEN_TRACE_CONTEXT *)((unsigned int)*(unsigned __int16 *)(a2 + 2) - 14);
    if ( *(_WORD *)(a2 + 2) == 14 )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return v2;
      v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_INTERFACE;
    }
    else
    {
      v7 = (struct _MCGEN_TRACE_CONTEXT *)((unsigned int)*(unsigned __int16 *)(a2 + 2) - 15);
      if ( *(_WORD *)(a2 + 2) == 15 )
      {
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
          return v2;
        v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_ENDPOINT;
      }
      else
      {
        v7 = (struct _MCGEN_TRACE_CONTEXT *)((unsigned int)*(unsigned __int16 *)(a2 + 2) - 16);
        if ( *(_WORD *)(a2 + 2) == 16 )
        {
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
            return v2;
          v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_DEVICE;
        }
        else
        {
          v7 = (struct _MCGEN_TRACE_CONTEXT *)((unsigned int)*(unsigned __int16 *)(a2 + 2) - 17);
          if ( *(_WORD *)(a2 + 2) == 17 )
          {
            if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
              return v2;
            v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_INTERFACE;
          }
          else
          {
            v7 = (struct _MCGEN_TRACE_CONTEXT *)((unsigned int)*(unsigned __int16 *)(a2 + 2) - 18);
            if ( *(_WORD *)(a2 + 2) == 18 )
            {
              if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                return v2;
              v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_ENDPOINT;
            }
            else
            {
              v7 = (struct _MCGEN_TRACE_CONTEXT *)((unsigned int)*(unsigned __int16 *)(a2 + 2) - 34);
              if ( *(_WORD *)(a2 + 2) == 34 )
              {
                if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                  return v2;
                v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_OTHER;
              }
              else if ( *(_WORD *)(a2 + 2) == 35 )
              {
                if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                  return v2;
                v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_OTHER;
              }
              else
              {
                if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
                  return v2;
                v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_DEVICE;
              }
            }
          }
        }
      }
    }
    v9 = (const GUID *)&v11;
    if ( v5 < 0 )
      v9 = 0LL;
    LODWORD(v2) = McTemplateK0pppppn(
                    v7,
                    v8,
                    v9,
                    *(_QWORD *)(*(_QWORD *)(v2 + 24) + 40LL),
                    v6,
                    *(_QWORD *)(a2 + 24),
                    a1,
                    a2,
                    136,
                    a2,
                    v11,
                    v12);
  }
  return v2;
}
