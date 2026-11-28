/*
 * XREFs of ??$_Range_construct_or_tidy@PEBE@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1801C6E68
 * Callers:
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@PEAVTriggerBuffer@12@@Z @ 0x1801C6F38 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@PEAVTriggerBuffer@12@.c)
 * Callees:
 *     ?_Buy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAA_N_K@Z @ 0x1801A7024 (-_Buy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KV-$s.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEBEPEA_KV?$allocator@_K@std@@@std@@YAPEA_KPEBE0PEA_KAEAV?$allocator@_K@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801C6EE0 (--$_Uninitialized_copy_al_unchecked@PEBEPEA_KV-$allocator@_K@std@@@std@@YAPEA_KPEBE0PEA_KAEAV-$a.c)
 */

char __fastcall std::vector<unsigned __int64>::_Range_construct_or_tidy<unsigned char const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rax

  LOBYTE(v6) = std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>>::_Buy(
                 a1,
                 a3 - a2);
  if ( (_BYTE)v6 )
  {
    try
    {
      v6 = std::_Uninitialized_copy_al_unchecked<unsigned char const *,unsigned __int64 *,std::allocator<unsigned __int64>>(
             a2,
             a3,
             *a1);
      a1[1] = v6;
    }
    catch ( ... )
    {
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)a1);
      throw;
    }
  }
  return v6;
}
