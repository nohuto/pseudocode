/*
 * XREFs of ??1?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@XZ @ 0x180018924
 * Callers:
 *     _Concurrency::details::_ScheduleFuncWithAutoInline_::_1_::dtor$0 @ 0x1802014F5 (_Concurrency--details--_ScheduleFuncWithAutoInline_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::shared_ptr<Concurrency::scheduler_interface>::~shared_ptr<Concurrency::scheduler_interface>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
