/*
 * XREFs of ?_Tidy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAXXZ @ 0x180153C2C
 * Callers:
 *     _DeleteUserDictionary_::_1_::dtor$0 @ 0x18004C361 (_DeleteUserDictionary_--_1_--dtor$0.c)
 *     _CHX_MTF_DS::UDPEngine::UDPEngine_::_1_::dtor$0 @ 0x180123630 (_CHX_MTF_DS--UDPEngine--UDPEngine_--_1_--dtor$0.c)
 *     ??1UDPEngine@CHX_MTF_DS@@UEAA@XZ @ 0x1801282B8 (--1UDPEngine@CHX_MTF_DS@@UEAA@XZ.c)
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x180153C24 (--1-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1801559AC (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     _DeleteIMEHistory_::_1_::dtor$0 @ 0x180155B71 (_DeleteIMEHistory_--_1_--dtor$0.c)
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x18015934C (-_CancelInternal@-$task_completion_event@E@Concurrency@@AEBA_NXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ @ 0x18015A0A0 (-_Destroy@-$_Ref_count_obj@U-$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x18015DB50 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(a1 + 8);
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
      v1 = *(_QWORD **)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
