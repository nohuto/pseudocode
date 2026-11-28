/*
 * XREFs of ?StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AF4E4
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180075A70 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x180078AF8 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::Agent::StartTransportThreadAndConnect(void **this)
{
  HANDLE Thread; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Thread = CreateThread(0LL, 0LL, Microsoft::Diagnostics::Agent::StaticSocketTransportThreadRoutine, this, 0, 0LL);
  if ( !Thread )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      v3);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this + 19,
    Thread);
}
