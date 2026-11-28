/*
 * XREFs of ??1TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013F42C
 * Callers:
 *     ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013F2F8 (--1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$8 @ 0x1802BFF85 (_Microsoft--Diagnostics--EscalationEngine--EscalationEngine_--_1_--dtor$8.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1800FFF20 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::~TimeTravelDebuggingManager(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  _TP_TIMER *v2; // rcx

  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TimeTravelDebuggingManager *)((char *)this + 80));
  std::wstring::_Tidy_deallocate((__int64)this + 48);
  v2 = (_TP_TIMER *)*((_QWORD *)this + 1);
  if ( v2 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
  if ( *(_QWORD *)this )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(*(PTP_TIMER *)this);
}
