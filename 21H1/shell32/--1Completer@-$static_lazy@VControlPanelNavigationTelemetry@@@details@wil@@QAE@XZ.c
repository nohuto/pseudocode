/*
 * XREFs of ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QAE@XZ @ 0x69998F02
 * Callers:
 *     ?get@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QAEPAVControlPanelNavigationTelemetry@@P6AXXZ@Z @ 0x69999547 (-get@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QAEPAVControlPanelNavigationT.c)
 *     ?get@?$static_lazy@VProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@@details@wil@@QAEPAVProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@P6AXXZ@Z @ 0x699A2111 (-get@-$static_lazy@VProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@@details@.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IAEXQBU_tlgProvider_t@@P6GXPBU_GUID@@KE_K2PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z@Z @ 0x6990D57D (-Register@TraceLoggingProvider@wil@@IAEXQBU_tlgProvider_t@@P6GXPBU_GUID@@KE_K2PAU_EVENT_FILTER_D.c)
 */

BOOL __thiscall wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(LPINIT_ONCE *this)
{
  DWORD v2; // edx

  v2 = (DWORD)this[1];
  if ( !v2 )
  {
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&(*this)[1],
      (const struct _tlgProvider_t *const)(*this)[5].Ptr,
      (void (__stdcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))&(*this)[1]);
    v2 = (DWORD)this[1];
  }
  return InitOnceComplete(*this, v2, &(*this)[1]);
}
