/*
 * XREFs of ??$append_span@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAV12@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801216D0
 * Callers:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180123E7C (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 * Callees:
 *     ??$insert@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1@Z @ 0x180121730 (--$insert@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@X@-$vector@W4byte.c)
 */

__int64 __fastcall gslp::append_span<std::vector<enum gsl::byte>>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int128 v4; // xmm0
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+40h] [rbp-18h] BYREF
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  *((_QWORD *)&v6 + 1) = *a2;
  *(_QWORD *)&v6 = a2;
  v4 = v6;
  v6 = (unsigned __int64)a2;
  v7 = v4;
  std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
    a1,
    (unsigned int)&v8,
    v2,
    (unsigned int)&v6,
    (__int64)&v7);
  return a1;
}
