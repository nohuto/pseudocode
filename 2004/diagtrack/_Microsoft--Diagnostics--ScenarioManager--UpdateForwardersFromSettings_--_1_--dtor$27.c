/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$27 @ 0x1802B6EBA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014ADC8 (--1-$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor_27(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 68) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 68) &= ~4u;
    Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::~CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>(a2 + 784);
  }
}
