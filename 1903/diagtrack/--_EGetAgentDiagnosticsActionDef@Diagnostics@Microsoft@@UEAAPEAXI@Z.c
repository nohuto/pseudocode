/*
 * XREFs of ??_EGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180253020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180252F44 (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *__fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
