/*
 * XREFs of ?_Reallocate@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAX_K@Z @ 0x18014430C
 * Callers:
 *     ?_Reserve@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAX_K@Z @ 0x180144728 (-_Reserve@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shar.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018F8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@PEAV12@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180141960 (--$_Uninit_move@PEAV-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@PEAV12@V-$allocator@.c)
 */

void __fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Reallocate(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // r12
  __int64 *v6; // rbx
  unsigned __int64 v7; // r14
  std::_Ref_count_base *v8; // rcx
  __int64 *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = (__int64 *)operator new(16 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>> *,std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>> *,std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>,std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>(
      *(__int64 **)a1,
      *(__int64 **)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = *(__int64 **)(a1 + 8);
  v6 = *(__int64 **)a1;
  v7 = (unsigned __int64)v5 - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        v8 = (std::_Ref_count_base *)v6[1];
        if ( v8 )
          std::_Ref_count_base::_Decref(v8);
        v6 += 2;
      }
      while ( v6 != v5 );
      v6 = *(__int64 **)a1;
    }
    operator delete(v6);
  }
  *(_QWORD *)(a1 + 16) = &v4[2 * a2];
  *(_QWORD *)(a1 + 8) = (char *)v4 + (v7 & 0xFFFFFFFFFFFFFFF0uLL);
  *(_QWORD *)a1 = v4;
}
