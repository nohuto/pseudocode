/*
 * XREFs of ??1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180130810
 * Callers:
 *     ??1BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013078C (--1BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$25 @ 0x1802B926F (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$25.c)
 * Callees:
 *     ?_Tidy@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180088C10 (-_Tidy@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Diagno.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::CircularStringLog::~CircularStringLog(
        Microsoft::Diagnostics::BlackBox::CircularStringLog *this)
{
  std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Tidy((__int64 *)this + 11);
  _Mtx_destroy_in_situ(this);
}
