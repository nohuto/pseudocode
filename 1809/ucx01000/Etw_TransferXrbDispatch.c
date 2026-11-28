/*
 * XREFs of Etw_TransferXrbDispatch @ 0x1C001DAA4
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00057B0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     McTemplateK0ppppphnNR5 @ 0x1C001BC64 (McTemplateK0ppppphnNR5.c)
 *     McTemplateK0pppppn @ 0x1C001BE34 (McTemplateK0pppppn.c)
 *     __security_check_cookie @ 0x1C001E7B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Etw_TransferXrbDispatch(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rbp
  __int64 v6; // r9
  __int64 v7; // rcx
  const EVENT_DESCRIPTOR *v8; // rdx
  const GUID *v9; // r8
  const EVENT_DESCRIPTOR *v10; // rdx
  const GUID *v11; // r8
  _BYTE v12[16]; // [rsp+70h] [rbp-38h] BYREF

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
    return;
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    v4 = ((__int64 (__fastcall *)(__int64, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, v12);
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
  v7 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 9;
  if ( *(_WORD *)(a2 + 2) == 9 )
    goto LABEL_20;
  v7 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 10;
  if ( *(_WORD *)(a2 + 2) == 10 )
  {
LABEL_18:
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
      return;
    v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER;
LABEL_13:
    v9 = (const GUID *)v12;
    if ( v4 < 0 )
      v9 = 0LL;
    McTemplateK0ppppphnNR5(v7, v8, v9, v6, v5, *(_QWORD *)(a2 + 24), a1, a2, *(_WORD *)(a2 + 132));
    return;
  }
  v7 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 55;
  if ( *(_WORD *)(a2 + 2) == 55 )
  {
LABEL_20:
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
      return;
    v10 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER;
    goto LABEL_22;
  }
  v7 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 56;
  if ( *(_WORD *)(a2 + 2) == 56 )
    goto LABEL_18;
  v7 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 57;
  if ( *(_WORD *)(a2 + 2) != 57 )
  {
    if ( *(_WORD *)(a2 + 2) != 58 || ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
      return;
    v8 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_ISOCH_TRANSFER;
    goto LABEL_13;
  }
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
    return;
  v10 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_BULK_OR_INTERRUPT_TRANSFER;
LABEL_22:
  v11 = (const GUID *)v12;
  if ( v4 < 0 )
    v11 = 0LL;
  McTemplateK0pppppn((struct _MCGEN_TRACE_CONTEXT *)v7, v10, v11, v6, v5, *(_QWORD *)(a2 + 24), a1, a2, 128, a2);
}
