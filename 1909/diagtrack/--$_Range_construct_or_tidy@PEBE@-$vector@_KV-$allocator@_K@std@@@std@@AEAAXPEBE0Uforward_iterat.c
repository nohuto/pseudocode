/*
 * XREFs of ??$_Range_construct_or_tidy@PEBE@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x180245070
 * Callers:
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x18024511C (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ?_Buy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAA_N_K@Z @ 0x18005625C (-_Buy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KV-$s.c)
 */

char __fastcall std::vector<unsigned __int64>::_Range_construct_or_tidy<unsigned char const *>(
        _QWORD *a1,
        unsigned __int8 *a2,
        unsigned __int64 a3)
{
  unsigned __int8 *v6; // rbx
  char result; // al
  _QWORD *v8; // rcx
  unsigned __int8 *v9; // rdx

  v6 = (unsigned __int8 *)(a3 - (_QWORD)a2);
  result = std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>>::_Buy(
             a1,
             a3 - (_QWORD)a2);
  if ( result )
  {
    v8 = (_QWORD *)*a1;
    v9 = a2;
    if ( (unsigned __int64)a2 > a3 )
      v6 = 0LL;
    if ( v6 )
    {
      do
      {
        *v8++ = *v9;
        result = (_BYTE)++v9 - (_BYTE)a2;
      }
      while ( (unsigned __int8 *)(v9 - a2) != v6 );
    }
    a1[1] = v8;
  }
  return result;
}
