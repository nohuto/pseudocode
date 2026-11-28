/*
 * XREFs of ?EnableRuntimeControlFlowGuard@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18016E3AC
 * Callers:
 *     ?SvcInit@@YAJXZ @ 0x18016FA80 (-SvcInit@@YAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180019EF0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 Microsoft::Diagnostics::Utils::Os::EnableRuntimeControlFlowGuard(void)
{
  HANDLE CurrentProcess; // rax
  const char *v1; // r9
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int Buffer; // [rsp+30h] [rbp+8h] BYREF

  Buffer = 0;
  CurrentProcess = GetCurrentProcess();
  if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessControlFlowGuardPolicy, &Buffer, 4uLL) )
  {
    v2 = 2571LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v2,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             v1);
  }
  if ( (Buffer & 1) == 0 || (Buffer & 2) == 0 || (Buffer & 4) == 0 )
  {
    Buffer |= 7u;
    if ( !SetProcessMitigationPolicy(ProcessControlFlowGuardPolicy, &Buffer, 4uLL) )
    {
      v2 = 2578LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v2,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
               v1);
    }
  }
  return 0LL;
}
