/*
 * XREFs of ?DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z @ 0x1800F48A4
 * Callers:
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4DBC (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180035058 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

HANDLE __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        void *a2,
        DWORD a3)
{
  DWORD dwOptions; // ebx
  HANDLE CurrentProcess; // rdi
  HANDLE v7; // rax
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE TargetHandle; // [rsp+50h] [rbp+8h] BYREF

  TargetHandle = 0LL;
  dwOptions = a3 == 0 ? 2 : 0;
  CurrentProcess = GetCurrentProcess();
  v7 = GetCurrentProcess();
  if ( !DuplicateHandle(v7, a2, CurrentProcess, &TargetHandle, a3, 1, dwOptions) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x37,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\RemoteAggregatorManager.h",
      v8);
    __debugbreak();
  }
  return TargetHandle;
}
