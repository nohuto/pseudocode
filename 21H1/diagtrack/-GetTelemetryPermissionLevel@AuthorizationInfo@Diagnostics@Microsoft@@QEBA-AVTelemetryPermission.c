/*
 * XREFs of ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x18012D4B8
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18006C34C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B2E70 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1801CEFA4 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 * Callees:
 *     <none>
 */

bool *__fastcall Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(char *a1, bool *a2)
{
  bool *result; // rax

  if ( *a1 < 0 )
  {
    *a2 = 3;
    return a2;
  }
  if ( (*a1 & 8) != 0 || (*(_DWORD *)a1 & 0x400) != 0 )
  {
    *a2 = 2;
    return a2;
  }
  result = a2;
  *a2 = (*a1 & 4) != 0;
  return result;
}
