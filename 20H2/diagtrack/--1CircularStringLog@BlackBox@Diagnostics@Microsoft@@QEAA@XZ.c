/*
 * XREFs of ??1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129980
 * Callers:
 *     ??1BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801298FC (--1BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$25 @ 0x1802BA0E9 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$25.c)
 * Callees:
 *     ?_Tidy@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801299AC (-_Tidy@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Diagno.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::CircularStringLog::~CircularStringLog(
        Microsoft::Diagnostics::BlackBox::CircularStringLog *this)
{
  std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Tidy((char *)this + 88);
  _Mtx_destroy_in_situ(this);
}
