/*
 * XREFs of ??1TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E098
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$8 @ 0x18012C78D (_Microsoft--Diagnostics--EscalationEngine--EscalationEngine_--_1_--dtor$8.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003B750 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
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
