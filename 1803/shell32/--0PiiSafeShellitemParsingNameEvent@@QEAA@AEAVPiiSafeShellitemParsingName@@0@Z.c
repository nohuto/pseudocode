/*
 * XREFs of ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@0@Z @ 0x180178E68
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x180179628 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18017AA64 (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 * Callees:
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ @ 0x18008F3B0 (-EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ.c)
 */

PiiSafeShellitemParsingNameEvent *__fastcall PiiSafeShellitemParsingNameEvent::PiiSafeShellitemParsingNameEvent(
        PiiSafeShellitemParsingNameEvent *this,
        struct PiiSafeShellitemParsingName *a2,
        struct PiiSafeShellitemParsingName *a3)
{
  char v3; // di
  PiiSafeShellitemParsingNameEvent *result; // rax

  v3 = 0;
  *(_WORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = 0LL;
  *(_QWORD *)((char *)this + 12) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  PiiSafeShellitemParsingName::EnsurePiiSafe(a2);
  if ( *((_BYTE *)a2 + 9) || (PiiSafeShellitemParsingName::EnsurePiiSafe(a3), *((_BYTE *)a3 + 9)) )
    v3 = 1;
  result = this;
  *((_BYTE *)this + 1) = v3;
  return result;
}
