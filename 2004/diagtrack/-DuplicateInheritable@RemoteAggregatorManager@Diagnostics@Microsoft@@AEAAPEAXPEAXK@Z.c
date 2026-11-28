/*
 * XREFs of ?DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z @ 0x1801DBD68
 * Callers:
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DC178 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011C6BC (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

HANDLE __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        void *a2,
        DWORD a3)
{
  HANDLE CurrentProcess; // rbx
  HANDLE v6; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE TargetHandle; // [rsp+50h] [rbp+8h] BYREF

  TargetHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v6 = GetCurrentProcess();
  if ( !DuplicateHandle(v6, a2, CurrentProcess, &TargetHandle, a3, 1, a3 == 0 ? 2 : 0) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x40,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\RemoteAggregatorManager.h",
      v7);
    __debugbreak();
  }
  return TargetHandle;
}
