/*
 * XREFs of ??$?0V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@0AEBV?$allocator@D@1@@Z @ 0x1800F38E0
 * Callers:
 *     ??$_Replace_range@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1U?$integral_constant@_N$0A@@1@@Z @ 0x1800F3DF0 (--$_Replace_range@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@@-$basic_.c)
 * Callees:
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800711F0 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ??$_Construct@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXV?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@V234@Uinput_iterator_tag@1@@Z @ 0x1800F3D54 (--$_Construct@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@@-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::string::string(__int64 a1, __int128 *a2, __int128 *a3)
{
  __int128 v4; // xmm7
  __int128 v6; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+40h] [rbp-38h] BYREF

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
  v4 = *a2;
  v6 = *a3;
  v7 = v4;
  if ( (_QWORD)v6 == (_QWORD)v4 )
  {
    std::string::reserve((void **)a1, *((_QWORD *)&v6 + 1) - *((_QWORD *)&v7 + 1));
    v7 = v6;
    v6 = v4;
    std::string::_Construct<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>>(a1, &v6, &v7);
    return a1;
  }
  else
  {
    _o_terminate(v6);
    return std::basic_string_char_std::char_traits_char__std::allocator_char___::basic_string_char_std::char_traits_char__std::allocator_char____gsl::details::span_iterator_gsl::span_enum_gsl::byte_const___1__0__void__::_1_::dtor_0();
  }
}
