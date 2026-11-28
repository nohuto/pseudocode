/*
 * XREFs of ??$_Construct@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@@?$deque@_KV?$allocator@_K@std@@@std@@QEAAXV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@1@0@Z @ 0x180069AA8
 * Callers:
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x18006D1E0 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800FDAE4 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 * Callees:
 *     ??$emplace_back@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x18006ABA8 (--$emplace_back@AEB_K@-$deque@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x18006C228 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 */

__int64 __fastcall std::deque<unsigned __int64>::_Construct<std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  result = *(_QWORD *)(a2 + 16);
  while ( result != *(_QWORD *)(a3 + 16) )
  {
    std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator*(a2);
    try
    {
      std::deque<unsigned __int64>::emplace_back<unsigned __int64 const &>(a1);
      result = ++*(_QWORD *)(a2 + 16);
    }
    catch ( ... )
    {
      std::deque<unsigned __int64>::_Tidy(a1);
      throw;
    }
  }
  return result;
}
