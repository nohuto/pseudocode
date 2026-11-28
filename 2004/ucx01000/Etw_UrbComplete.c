/*
 * XREFs of Etw_UrbComplete @ 0x1C00015D0
 * Callers:
 *     Xrb_BulkInterruptIsochCompletion @ 0x1C0001010 (Xrb_BulkInterruptIsochCompletion.c)
 *     Urb_LegacyTransferUrbCompletion @ 0x1C00012C0 (Urb_LegacyTransferUrbCompletion.c)
 * Callees:
 *     McTemplateK0pppppnq_EtwWriteTransfer @ 0x1C00018A0 (McTemplateK0pppppnq_EtwWriteTransfer.c)
 *     McTemplateK0ppppphnNR5q_EtwWriteTransfer @ 0x1C0003D40 (McTemplateK0ppppphnNR5q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Etw_UrbComplete(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // esi
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r9
  void *v9; // rdx
  __int128 *v10; // r8
  __int128 *v11; // r8
  void *v12; // rdx
  int v13; // ecx
  __int128 *v14; // r8
  void *v15; // rdx
  __int128 v16; // [rsp+70h] [rbp-38h] BYREF

  result = LODWORD(WPP_MAIN_CB.Queue.ListEntry.Flink);
  v16 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 8) == 0
    && ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x10) == 0
    && ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x20) == 0
    && ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x40) == 0 )
  {
    return result;
  }
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    v5 = ((__int64 (__fastcall *)(__int64, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, &v16);
  else
    v5 = -1073741275;
  v6 = *(_QWORD *)(a2 + 8);
  v7 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v6,
                     off_1C00288C0)
                 + 24);
  result = *(unsigned __int16 *)(a2 + 2);
  v8 = *(_QWORD *)(v7 + 40);
  if ( (_WORD)result == 8 )
  {
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
      return result;
    v11 = &v16;
    v12 = &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_V1;
    if ( v5 < 0 )
      LODWORD(v11) = 0;
    return McTemplateK0pppppnq_EtwWriteTransfer(
             v7,
             (_DWORD)v12,
             (_DWORD)v11,
             v8,
             v6,
             *(_QWORD *)(a2 + 24),
             a1,
             a2,
             136,
             a2,
             *(_DWORD *)(a1 + 48));
  }
  if ( (_WORD)result == 50 )
  {
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
      return result;
    v11 = &v16;
    v12 = &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX_V1;
    if ( v5 < 0 )
      LODWORD(v11) = 0;
    return McTemplateK0pppppnq_EtwWriteTransfer(
             v7,
             (_DWORD)v12,
             (_DWORD)v11,
             v8,
             v6,
             *(_QWORD *)(a2 + 24),
             a1,
             a2,
             136,
             a2,
             *(_DWORD *)(a1 + 48));
  }
  if ( (_WORD)result != 9 )
  {
    switch ( (_WORD)result )
    {
      case 0xA:
        goto LABEL_21;
      case 0x37:
        goto LABEL_10;
      case 0x38:
LABEL_21:
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
          return result;
        v13 = a2 + 140;
        v14 = &v16;
        v15 = &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER;
        if ( v5 < 0 )
          LODWORD(v14) = 0;
        break;
      case 0x39:
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
          return result;
        v9 = &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_SECURE_BULK_OR_INTERRUPT_TRANSFER_V1;
        goto LABEL_12;
      default:
        if ( (_WORD)result != 58 || ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
          return result;
        v13 = a2 + 140;
        v14 = &v16;
        v15 = &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_SECURE_ISOCH_TRANSFER;
        if ( v5 < 0 )
          LODWORD(v14) = 0;
        break;
    }
    return McTemplateK0ppppphnNR5q_EtwWriteTransfer(
             v13,
             (_DWORD)v15,
             (_DWORD)v14,
             v8,
             v6,
             *(_QWORD *)(a2 + 24),
             a1,
             a2,
             *(_WORD *)(a2 + 132));
  }
LABEL_10:
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
    return result;
  v9 = &UCX_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER_V1;
LABEL_12:
  v10 = &v16;
  if ( v5 < 0 )
    LODWORD(v10) = 0;
  return McTemplateK0pppppnq_EtwWriteTransfer(
           v7,
           (_DWORD)v9,
           (_DWORD)v10,
           v8,
           v6,
           *(_QWORD *)(a2 + 24),
           a1,
           a2,
           128,
           a2,
           *(_DWORD *)(a1 + 48));
}
