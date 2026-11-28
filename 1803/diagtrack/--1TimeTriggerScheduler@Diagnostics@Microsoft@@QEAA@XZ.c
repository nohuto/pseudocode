/*
 * XREFs of ??1TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071E2C
 * Callers:
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072AC0 (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$6 @ 0x1800FA389 (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$6.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x180039904 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::~TimeTriggerScheduler(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v1 = *((_QWORD *)this + 11);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 12);
    if ( v1 != v3 )
    {
      do
      {
        v4 = *(std::_Ref_count_base **)(v1 + 8);
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
        v1 += 16LL;
      }
      while ( v1 != v3 );
      v1 = *((_QWORD *)this + 11);
    }
    std::_Deallocate((char *)v1, (*((_QWORD *)this + 13) - v1) >> 4, 0x10uLL);
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  if ( *(_QWORD *)this )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(*(PTP_TIMER *)this);
}
