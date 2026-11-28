/*
 * XREFs of ?CanCollectOsTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800745BC
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B1C70 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::AuthorizationInfo::CanCollectOsTelemetry(
        Microsoft::Diagnostics::AuthorizationInfo *this)
{
  return (*(_DWORD *)this & 8) != 0;
}
