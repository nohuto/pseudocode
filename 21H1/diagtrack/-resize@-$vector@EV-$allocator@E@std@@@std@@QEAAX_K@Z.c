/*
 * XREFs of ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180135888
 * Callers:
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180135080 (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_stri.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801359B0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 */

void *__fastcall std::vector<unsigned char>::resize(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  void *result; // rax
  __int64 v5; // rbx

  v3 = *a1;
  result = (void *)(a1[1] - v3);
  if ( a2 >= (unsigned __int64)result )
  {
    if ( a2 > (unsigned __int64)result )
    {
      if ( a2 <= a1[2] - v3 )
      {
        v5 = v3 + a2;
        result = memset_0((void *)a1[1], 0, v3 + a2 - a1[1]);
        a1[1] = v5;
      }
      else
      {
        return (void *)std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(a1);
      }
    }
  }
  else
  {
    result = (void *)(v3 + a2);
    a1[1] = v3 + a2;
  }
  return result;
}
