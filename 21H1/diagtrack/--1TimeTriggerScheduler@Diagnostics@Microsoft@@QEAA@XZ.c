/*
 * XREFs of ??1TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801897F8
 * Callers:
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18018A194 (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$6 @ 0x1802BEEBE (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$6.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x180092ED8 (-_Tidy@-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1800C7C48 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::~TimeTriggerScheduler(PTP_TIMER *this)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)(this + 11));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
  if ( *this )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(*this);
}
