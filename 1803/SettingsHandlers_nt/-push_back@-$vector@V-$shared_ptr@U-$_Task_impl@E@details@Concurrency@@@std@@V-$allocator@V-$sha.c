/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@@Z @ 0x18025C454
 * Callers:
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x180078264 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x18015CF38 (-_RegisterTask@-$task_completion_event@E@Concurrency@@AEAAXAEBV-$shared_ptr@U-$_Task_impl@E@deta.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801048D8 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@UUDPTableItem@CHX_MTF_DS@@@std@@V?$allocator@V?$shared_ptr@UUDPTableItem@CHX_MTF_DS@@@std@@@2@@std@@IEAAX_K@Z @ 0x18025C07C (-_Reserve@-$vector@V-$shared_ptr@UUDPTableItem@CHX_MTF_DS@@@std@@V-$allocator@V-$shared_ptr@UUDP.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::push_back(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v4; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  __int64 *v8; // rdx
  _QWORD *result; // rax

  v4 = (__int64 *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = (unsigned __int64)a2 - *a1;
    if ( v4 == (__int64 *)a1[2] )
    {
      std::vector<std::shared_ptr<CHX_MTF_DS::UDPTableItem>>::_Reserve(a1);
      v6 = *a1;
      v4 = (__int64 *)a1[1];
    }
    v8 = (__int64 *)(v6 + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
  }
  else
  {
    if ( v4 == (__int64 *)a1[2] )
    {
      std::vector<std::shared_ptr<CHX_MTF_DS::UDPTableItem>>::_Reserve(a1);
      v4 = (__int64 *)a1[1];
    }
    v8 = a2;
  }
  result = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
             v4,
             v8);
  a1[1] += 16LL;
  return result;
}
