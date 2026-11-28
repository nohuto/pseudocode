/*
 * XREFs of ??1TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ @ 0x180089424
 * Callers:
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$6 @ 0x1801280EA (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$6.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003A220 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::~TimeTriggerScheduler(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v1 = (_QWORD *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 12);
    if ( v1 != v3 )
    {
      do
      {
        v4 = (std::_Ref_count_base *)v1[1];
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
        v1 += 2;
      }
      while ( v1 != v3 );
      v1 = (_QWORD *)*((_QWORD *)this + 11);
    }
    std::_Deallocate<16,0>(
      v1,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 13) - (_QWORD)v1) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  if ( *(_QWORD *)this )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(*(PTP_TIMER *)this);
}
