/*
 * XREFs of ??$insert@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1@Z @ 0x1800ED7A0
 * Callers:
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800EEF04 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 * Callees:
 *     ??$_Replace_range@PEBW4byte@gsl@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0QEBW4byte@gsl@@1U?$integral_constant@_N$0A@@1@@Z @ 0x1800ED3A4 (--$_Replace_range@PEBW4byte@gsl@@@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@Q.c)
 */

_QWORD *__fastcall std::string::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
        _QWORD *Src,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rcx

  v6 = Src;
  if ( Src[3] >= 0x10uLL )
    Src = (_QWORD *)*Src;
  v7 = a3 - (_QWORD)Src;
  v8 = *a5;
  if ( *a4 != *a5 || (v8 = a5[1], a4[1] > v8) )
  {
    _o_terminate(v8);
    JUMPOUT(0x1800ED869LL);
  }
  std::string::_Replace_range<enum gsl::byte const *>(
    v6,
    a3,
    a3,
    *(_QWORD *)(*a4 + 8LL) + a4[1],
    (_BYTE *)(*(_QWORD *)(*a5 + 8LL) + a5[1]));
  if ( v6[3] >= 0x10uLL )
    v6 = (_QWORD *)*v6;
  *a2 = (char *)v6 + v7;
  return a2;
}
