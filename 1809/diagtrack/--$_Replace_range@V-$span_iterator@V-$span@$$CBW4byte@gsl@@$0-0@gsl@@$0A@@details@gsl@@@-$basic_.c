/*
 * XREFs of ??$_Replace_range@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1U?$integral_constant@_N$0A@@1@@Z @ 0x1800F3DF0
 * Callers:
 *     ??$insert@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1@Z @ 0x1800F41D8 (--$insert@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@X@-$basic_string@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x1800BEF24 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z.c)
 *     ??$?0V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@0AEBV?$allocator@D@1@@Z @ 0x1800F38E0 (--$-0V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@X@-$basic_string@DU-$c.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::string::_Replace_range<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>>(
        _QWORD *Src,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int128 *a5)
{
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rax
  size_t v10; // rdi
  char *v11; // r9
  __int128 v13; // [rsp+40h] [rbp-58h] BYREF
  __int128 v14; // [rsp+50h] [rbp-48h] BYREF
  _QWORD Size[4]; // [rsp+60h] [rbp-38h] BYREF

  v13 = *a5;
  v14 = *a4;
  std::string::string((__int64)Size, &v14, &v13);
  v8 = a3 - a2;
  v9 = Src;
  if ( Src[3] >= 0x10uLL )
    v9 = (_QWORD *)*Src;
  v10 = a2 - (_QWORD)v9;
  v11 = (char *)Size;
  if ( Size[3] >= 0x10uLL )
    v11 = (char *)Size[0];
  std::string::replace(Src, v10, v8, v11, Size[2]);
  std::string::_Tidy_deallocate((__int64)Size);
  return Src;
}
