/*
 * XREFs of Etw_IsochTransferUrbDispatch @ 0x1C001DC58
 * Callers:
 *     UrbHandler_USBPORTStyle_Legacy_IsochTransfer @ 0x1C0014FF0 (UrbHandler_USBPORTStyle_Legacy_IsochTransfer.c)
 * Callees:
 *     McTemplateK0ppppphnNR5 @ 0x1C001BC64 (McTemplateK0ppppphnNR5.c)
 *     __security_check_cookie @ 0x1C001E7B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Etw_IsochTransferUrbDispatch(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rbp
  __int16 v6; // r14
  __int64 v7; // rax
  const GUID *v8; // r8
  _BYTE v9[16]; // [rsp+70h] [rbp-48h] BYREF

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v4 = WPP_MAIN_CB.Queue.ListEntry.Blink
       ? ((__int64 (__fastcall *)(__int64, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, v9)
       : -1073741275;
    v5 = *(_QWORD *)(a2 + 8);
    v6 = *(_WORD *)(a2 + 132);
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v5,
           off_1C00220C0);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v8 = (const GUID *)v9;
      if ( v4 < 0 )
        v8 = 0LL;
      McTemplateK0ppppphnNR5(
        a2 + 140,
        &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER,
        v8,
        *(_QWORD *)(*(_QWORD *)(v7 + 24) + 40LL),
        v5,
        *(_QWORD *)(a2 + 24),
        a1,
        a2,
        v6);
    }
  }
}
