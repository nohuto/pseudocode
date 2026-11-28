/*
 * XREFs of Etw_IsochTransferUrbDispatch @ 0x1C001F830
 * Callers:
 *     UrbHandler_USBPORTStyle_Legacy_IsochTransfer @ 0x1C0016790 (UrbHandler_USBPORTStyle_Legacy_IsochTransfer.c)
 * Callees:
 *     McTemplateK0ppppphnNR5 @ 0x1C001D7C4 (McTemplateK0ppppphnNR5.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall Etw_IsochTransferUrbDispatch(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v5; // edi
  __int64 v6; // rbp
  __int16 v7; // r14
  const GUID *v8; // r8
  _QWORD v10[2]; // [rsp+70h] [rbp-48h] BYREF

  LODWORD(v2) = 0;
  v10[0] = 0LL;
  v10[1] = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v5 = WPP_MAIN_CB.Queue.ListEntry.Blink
       ? ((__int64 (__fastcall *)(__int64, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, v10)
       : -1073741275;
    v6 = *(_QWORD *)(a2 + 8);
    v7 = *(_WORD *)(a2 + 132);
    v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v6,
           off_1C00240C0);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v8 = (const GUID *)v10;
      if ( v5 < 0 )
        v8 = 0LL;
      LODWORD(v2) = McTemplateK0ppppphnNR5(
                      a2 + 140,
                      &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER,
                      v8,
                      *(_QWORD *)(*(_QWORD *)(v2 + 24) + 40LL),
                      v6,
                      *(_QWORD *)(a2 + 24),
                      a1,
                      a2,
                      v7);
    }
  }
  return v2;
}
