/*
 * XREFs of ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x1800D03DC
 * Callers:
 *     ?_CancelInternal@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEBA_NXZ @ 0x1800CF39C (-_CancelInternal@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std.c)
 *     ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D010C (-set@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurren.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::swap(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 result; // rax
  __int64 v6; // rcx

  if ( a1 != a2 )
  {
    v3 = *a1;
    *a1 = *a2;
    *a2 = v3;
    v4 = a1[1];
    a1[1] = a2[1];
    a2[1] = v4;
    result = a2[2];
    v6 = a1[2];
    a1[2] = result;
    a2[2] = v6;
  }
  return result;
}
