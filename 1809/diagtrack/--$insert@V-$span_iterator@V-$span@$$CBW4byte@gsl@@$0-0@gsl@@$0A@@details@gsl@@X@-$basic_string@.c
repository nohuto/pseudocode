/*
 * XREFs of ??$insert@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1@Z @ 0x1800F41D8
 * Callers:
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F51CC (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 * Callees:
 *     ??$_Replace_range@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1U?$integral_constant@_N$0A@@1@@Z @ 0x1800F3DF0 (--$_Replace_range@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@@-$basic_.c)
 */

_QWORD *__fastcall std::string::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
        _QWORD *Src,
        _QWORD *a2,
        __int64 a3,
        __int128 *a4,
        _OWORD *a5)
{
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  __int64 v9[2]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF

  v6 = Src;
  if ( Src[3] >= 0x10uLL )
    Src = (_QWORD *)*Src;
  v7 = a3 - (_QWORD)Src;
  v10 = *a4;
  *(_OWORD *)v9 = *a5;
  std::string::_Replace_range<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>>(
    v6,
    a3,
    a3,
    &v10,
    (__int128 *)v9);
  if ( v6[3] >= 0x10uLL )
    v6 = (_QWORD *)*v6;
  *a2 = (char *)v6 + v7;
  return a2;
}
