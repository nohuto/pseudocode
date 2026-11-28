/*
 * XREFs of ??1task_options@Concurrency@@QEAA@XZ @ 0x1800F49C8
 * Callers:
 *     _Concurrency::create_task_Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$0 @ 0x1800F41AC (_Concurrency--create_task_Concurrency--task_completion_event_std--shared_ptr_Microsoft--Diagnost.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18006E5C0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_options::~task_options(Concurrency::details::_RefCounter **this)
{
  std::_Ref_count_base *v2; // rcx

  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)(this + 8));
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)(this + 4));
  Concurrency::cancellation_token::_Clear(this + 3);
  v2 = this[1];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
