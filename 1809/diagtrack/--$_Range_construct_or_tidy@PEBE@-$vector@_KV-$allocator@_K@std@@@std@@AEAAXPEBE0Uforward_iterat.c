/*
 * XREFs of ??$_Range_construct_or_tidy@PEBE@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1802251C8
 * Callers:
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x18022526C (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ?_Buy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAA_N_K@Z @ 0x18006E1AC (-_Buy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KV-$s.c)
 */

char __fastcall std::vector<unsigned __int64>::_Range_construct_or_tidy<unsigned char const *>(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r9
  _QWORD *v9; // rcx

  v6 = a3 - a2;
  LOBYTE(v7) = std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>>::_Buy(
                 a1,
                 a3 - a2);
  v8 = 0LL;
  if ( (_BYTE)v7 )
  {
    v9 = (_QWORD *)*a1;
    if ( a2 > a3 )
      v6 = 0LL;
    if ( v6 )
    {
      do
      {
        v7 = *(unsigned __int8 *)(v8 + a2);
        *v9++ = v7;
        ++v8;
      }
      while ( v8 != v6 );
    }
    a1[1] = v9;
  }
  return v7;
}
