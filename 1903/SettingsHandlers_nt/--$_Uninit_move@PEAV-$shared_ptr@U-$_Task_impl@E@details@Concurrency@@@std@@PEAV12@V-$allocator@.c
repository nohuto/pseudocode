/*
 * XREFs of ??$_Uninit_move@PEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@PEAV12@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180141960
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAX_K@Z @ 0x18014430C (-_Reallocate@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$s.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Uninit_move<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>> *,std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>> *,std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>,std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *i; // r9
  __int64 v4; // rcx

  for ( i = a1; i != a2; i += 2 )
  {
    *a3 = 0LL;
    a3[1] = 0LL;
    if ( a3 != i )
    {
      a3[1] = i[1];
      i[1] = 0LL;
      v4 = *a3;
      *a3 = *i;
      *i = v4;
    }
    a3 += 2;
  }
  return a3;
}
