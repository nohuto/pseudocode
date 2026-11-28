/*
 * XREFs of ??$assign@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAXV?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@0@Z @ 0x180230FC0
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180233A70 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<enum gsl::byte>::assign<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
        void **a1,
        _QWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != *a3 || a2[1] > a3[1] )
  {
    _o_terminate(a1);
    JUMPOUT(0x18023101BLL);
  }
  return std::vector<enum gsl::byte>::_Assign_range<enum gsl::byte const *>(
           a1,
           (char *)(a2[1] + *(_QWORD *)(*a2 + 8LL)),
           a3[1] + *(_QWORD *)(*a3 + 8LL));
}
