/*
 * XREFs of ??$copy@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@V?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@0@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@0V10@@Z @ 0x180235E14
 * Callers:
 *     ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x180238038 (-GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$vector@W4byte@gsl.c)
 * Callees:
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x180120E04 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QE.c)
 */

_QWORD *__fastcall std::copy<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,std::back_insert_iterator<std::vector<enum gsl::byte>>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  char *v6; // rsi
  char *i; // rdi
  char *v8; // rdx
  _QWORD *result; // rax

  if ( *a2 != *a3 || a2[1] > a3[1] )
  {
    _o_terminate(a1);
    JUMPOUT(0x180235EBALL);
  }
  v6 = (char *)(a3[1] + *(_QWORD *)(*a3 + 8LL));
  for ( i = (char *)(a2[1] + *(_QWORD *)(*a2 + 8LL)); i != v6; ++i )
  {
    v8 = *(char **)(a4 + 8);
    if ( *(char **)(a4 + 16) == v8 )
    {
      std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((void **)a4, v8, i);
    }
    else
    {
      *v8 = *i;
      ++*(_QWORD *)(a4 + 8);
    }
  }
  result = a1;
  *a1 = a4;
  return result;
}
