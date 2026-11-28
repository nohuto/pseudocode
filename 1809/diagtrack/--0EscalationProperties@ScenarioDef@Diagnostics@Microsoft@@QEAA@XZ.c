/*
 * XREFs of ??0EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014E310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::ScenarioDef::EscalationProperties *__fastcall Microsoft::Diagnostics::ScenarioDef::EscalationProperties::EscalationProperties(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 7) = 7LL;
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 16) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 10000;
  *((_BYTE *)this + 76) = 0;
  return result;
}
