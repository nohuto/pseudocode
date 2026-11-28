/*
 * XREFs of ??_EGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180258AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180258A1C (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *__fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
