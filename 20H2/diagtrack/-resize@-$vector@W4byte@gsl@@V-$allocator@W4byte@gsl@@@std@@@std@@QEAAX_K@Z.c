/*
 * XREFs of ?resize@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z @ 0x180054714
 * Callers:
 *     ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180054580 (-EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V-$span@$$CBW4by.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800C3C6C (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x1800EFD28 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x180114F98 (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180176BE0 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ?GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@AEAK@Z @ 0x1801EC8C4 (-GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_trai.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@@Z @ 0x1802490F4 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18011FB04 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 */

void *__fastcall std::vector<enum gsl::byte>::resize(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  void *result; // rax
  __int64 v5; // rbx

  v3 = *a1;
  result = (void *)(a1[1] - v3);
  if ( a2 < (unsigned __int64)result )
  {
    result = (void *)(v3 + a2);
    a1[1] = v3 + a2;
  }
  else if ( a2 > (unsigned __int64)result )
  {
    if ( a2 > a1[2] - v3 )
    {
      return (void *)std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a1);
    }
    else
    {
      v5 = v3 + a2;
      result = memset_0((void *)a1[1], 0, v3 + a2 - a1[1]);
      a1[1] = v5;
    }
  }
  return result;
}
