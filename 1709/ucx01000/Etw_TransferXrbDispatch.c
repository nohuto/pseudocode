/*
 * XREFs of Etw_TransferXrbDispatch @ 0x1C001C3C8
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0005580 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     McTemplateK0pppppn @ 0x1C001AA20 (McTemplateK0pppppn.c)
 *     McTemplateK0ppppphnNR5 @ 0x1C001AB84 (McTemplateK0ppppphnNR5.c)
 *     __security_check_cookie @ 0x1C001CA40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall Etw_TransferXrbDispatch(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v5; // edi
  __int64 v6; // rbp
  __int64 v7; // r9
  __int64 v8; // rcx
  const EVENT_DESCRIPTOR *v9; // rdx
  const GUID *v10; // r8
  const EVENT_DESCRIPTOR *v11; // rdx
  const GUID *v12; // r8
  _BYTE v14[16]; // [rsp+70h] [rbp-38h] BYREF

  LODWORD(v2) = WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
    return v2;
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    v5 = ((__int64 (__fastcall *)(__int64, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, v14);
  else
    v5 = -1073741275;
  v6 = *(_QWORD *)(a2 + 8);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v6,
         off_1C00210F0);
  v7 = *(_QWORD *)(*(_QWORD *)(v2 + 24) + 40LL);
  v8 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 9;
  if ( *(_WORD *)(a2 + 2) == 9 )
    goto LABEL_20;
  v8 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 10;
  if ( *(_WORD *)(a2 + 2) == 10 )
  {
LABEL_18:
    LODWORD(v2) = WPP_MAIN_CB.Queue.ListEntry.Flink;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
      return v2;
    v9 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER;
LABEL_13:
    v10 = (const GUID *)v14;
    if ( v5 < 0 )
      v10 = 0LL;
    LODWORD(v2) = McTemplateK0ppppphnNR5(v8, v9, v10, v7, v6, *(_QWORD *)(a2 + 24), a1, a2, *(_WORD *)(a2 + 132));
    return v2;
  }
  v8 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 55;
  if ( *(_WORD *)(a2 + 2) == 55 )
  {
LABEL_20:
    LODWORD(v2) = WPP_MAIN_CB.Queue.ListEntry.Flink;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
      return v2;
    v11 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER;
    goto LABEL_22;
  }
  v8 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 56;
  if ( *(_WORD *)(a2 + 2) == 56 )
    goto LABEL_18;
  v8 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 57;
  if ( *(_WORD *)(a2 + 2) != 57 )
  {
    if ( *(_WORD *)(a2 + 2) != 58 )
      return v2;
    LODWORD(v2) = WPP_MAIN_CB.Queue.ListEntry.Flink;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
      return v2;
    v9 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_ISOCH_TRANSFER;
    goto LABEL_13;
  }
  LODWORD(v2) = WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
    return v2;
  v11 = (const EVENT_DESCRIPTOR *)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_BULK_OR_INTERRUPT_TRANSFER;
LABEL_22:
  v12 = (const GUID *)v14;
  if ( v5 < 0 )
    v12 = 0LL;
  LODWORD(v2) = McTemplateK0pppppn(v8, v11, v12, v7, v6, *(_QWORD *)(a2 + 24), a1, a2, 128, a2);
  return v2;
}
