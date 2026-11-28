/*
 * XREFs of ?GetExplorerCommandSqmIsRibbonVisible@@YA?AW4RIBBON_VISIBILITY@@PEAUIUnknown@@@Z @ 0x1800CFAB4
 * Callers:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800CF964 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExplorerCommandSqmIsRibbonVisible(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *v2; // rcx
  int v4; // ecx
  int v5; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         a1,
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_ba2d7c62_1bda_448f_996a_be6f2dfc3e49,
         &ppvOut) >= 0
    && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 88LL))(ppvOut) )
  {
    v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 104LL))(ppvOut);
    if ( v4 )
    {
      v5 = 0;
      if ( v4 == 1 )
        v5 = 2;
      v1 = v5;
    }
    else
    {
      v1 = 3;
    }
  }
  v2 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v1;
}
