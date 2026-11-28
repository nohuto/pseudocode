/*
 * XREFs of Etw_UrbComplete @ 0x1C001D86C
 * Callers:
 *     Urb_LegacyTransferUrbCompletion @ 0x1C0014460 (Urb_LegacyTransferUrbCompletion.c)
 *     Xrb_BulkInterruptIsochCompletion @ 0x1C001B8E0 (Xrb_BulkInterruptIsochCompletion.c)
 * Callees:
 *     McTemplateK0ppppphnNR5q @ 0x1C001BD44 (McTemplateK0ppppphnNR5q.c)
 *     McTemplateK0pppppnq @ 0x1C001BEE8 (McTemplateK0pppppnq.c)
 *     __security_check_cookie @ 0x1C001E7B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Etw_UrbComplete(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rbp
  __int64 v6; // rcx
  __int16 v7; // ax
  __int64 v8; // r9
  const EVENT_DESCRIPTOR *v9; // rdx
  const EVENT_DESCRIPTOR *v10; // rdx
  const GUID *v11; // r8
  const GUID *v12; // r8
  int v13; // [rsp+40h] [rbp-68h]
  __int64 v14; // [rsp+48h] [rbp-60h]
  int v15; // [rsp+50h] [rbp-58h]
  _BYTE v16[16]; // [rsp+70h] [rbp-38h] BYREF

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x78) == 0 )
    return;
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    v4 = ((__int64 (__fastcall *)(__int64, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, v16);
  else
    v4 = -1073741275;
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v5,
                     off_1C00220C0)
                 + 24);
  v7 = *(_WORD *)(a2 + 2);
  v8 = *(_QWORD *)(v6 + 40);
  switch ( v7 )
  {
    case 8:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v9 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_V1;
      v15 = *(_DWORD *)(a1 + 48);
      v14 = a2;
      v13 = 136;
      goto LABEL_29;
    case 50:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v9 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX_V1;
      v15 = *(_DWORD *)(a1 + 48);
      v14 = a2;
      v13 = 136;
      goto LABEL_29;
    case 9:
    case 55:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v9 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER_V1;
      goto LABEL_28;
    case 10:
    case 56:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v10 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER;
      break;
    case 57:
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v9 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_SECURE_BULK_OR_INTERRUPT_TRANSFER_V1;
LABEL_28:
      v15 = *(_DWORD *)(a1 + 48);
      v14 = a2;
      v13 = 128;
LABEL_29:
      v12 = (const GUID *)v16;
      if ( v4 < 0 )
        v12 = 0LL;
      McTemplateK0pppppnq(v6, v9, v12, v8, v5, *(_QWORD *)(a2 + 24), a1, a2, v13, v14, v15);
      return;
    default:
      if ( v7 != 58 || ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v10 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_SECURE_ISOCH_TRANSFER;
      break;
  }
  v11 = (const GUID *)v16;
  if ( v4 < 0 )
    v11 = 0LL;
  McTemplateK0ppppphnNR5q(a2 + 140, v10, v11, v8, v5, *(_QWORD *)(a2 + 24), a1, a2, *(_WORD *)(a2 + 132));
}
