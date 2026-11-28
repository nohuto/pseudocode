/*
 * XREFs of Etw_UrbComplete @ 0x1C001F42C
 * Callers:
 *     Urb_LegacyTransferUrbCompletion @ 0x1C0015BC0 (Urb_LegacyTransferUrbCompletion.c)
 *     Xrb_BulkInterruptIsochCompletion @ 0x1C001D440 (Xrb_BulkInterruptIsochCompletion.c)
 * Callees:
 *     McTemplateK0ppppphnNR5q @ 0x1C001D8A4 (McTemplateK0ppppphnNR5q.c)
 *     McTemplateK0pppppnq @ 0x1C001DA48 (McTemplateK0pppppnq.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

ULONG __fastcall Etw_UrbComplete(__int64 a1, __int64 a2)
{
  ULONG result; // eax
  int v5; // esi
  __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // r9
  const EVENT_DESCRIPTOR *v9; // rdx
  const EVENT_DESCRIPTOR *v10; // rdx
  const GUID *v11; // r8
  const GUID *v12; // r8
  int v13; // [rsp+40h] [rbp-68h]
  __int64 v14; // [rsp+48h] [rbp-60h]
  int v15; // [rsp+50h] [rbp-58h]
  _QWORD v16[2]; // [rsp+70h] [rbp-38h] BYREF

  result = 0;
  v16[0] = 0LL;
  v16[1] = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x78) == 0 )
    return result;
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, v16);
  else
    v5 = -1073741275;
  v6 = *(_QWORD *)(a2 + 8);
  v7 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v6,
                     off_1C00240C0)
                 + 24);
  result = *(unsigned __int16 *)(a2 + 2);
  v8 = *(_QWORD *)(v7 + 40);
  switch ( (_WORD)result )
  {
    case 8:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return result;
      v9 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_V1;
      v15 = *(_DWORD *)(a1 + 48);
      v14 = a2;
      v13 = 136;
      goto LABEL_29;
    case 0x32:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return result;
      v9 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX_V1;
      v15 = *(_DWORD *)(a1 + 48);
      v14 = a2;
      v13 = 136;
      goto LABEL_29;
    case 9:
    case 0x37:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return result;
      v9 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER_V1;
      goto LABEL_28;
    case 0xA:
    case 0x38:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return result;
      v10 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER;
      break;
    case 0x39:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return result;
      v9 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_SECURE_BULK_OR_INTERRUPT_TRANSFER_V1;
LABEL_28:
      v15 = *(_DWORD *)(a1 + 48);
      v14 = a2;
      v13 = 128;
LABEL_29:
      v12 = (const GUID *)v16;
      if ( v5 < 0 )
        v12 = 0LL;
      return McTemplateK0pppppnq(v7, v9, v12, v8, v6, *(_QWORD *)(a2 + 24), a1, a2, v13, v14, v15);
    default:
      if ( (_WORD)result != 58 || ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return result;
      v10 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_SECURE_ISOCH_TRANSFER;
      break;
  }
  v11 = (const GUID *)v16;
  if ( v5 < 0 )
    v11 = 0LL;
  return McTemplateK0ppppphnNR5q(a2 + 140, v10, v11, v8, v6, *(_QWORD *)(a2 + 24), a1, a2, *(_WORD *)(a2 + 132));
}
