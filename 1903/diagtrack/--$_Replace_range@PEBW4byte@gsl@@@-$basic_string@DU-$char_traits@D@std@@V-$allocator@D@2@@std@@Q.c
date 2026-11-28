/*
 * XREFs of ??$_Replace_range@PEBW4byte@gsl@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0QEBW4byte@gsl@@1U?$integral_constant@_N$0A@@1@@Z @ 0x1800ED3A4
 * Callers:
 *     ??$insert@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1@Z @ 0x1800ED7A0 (--$insert@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@X@-$basic_string@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800667E0 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x1800ACD3C (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z.c)
 *     ??$_Construct@PEBW4byte@gsl@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBW4byte@gsl@@QEBW423@Uinput_iterator_tag@1@@Z @ 0x1800ED334 (--$_Construct@PEBW4byte@gsl@@@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::string::_Replace_range<enum gsl::byte const *>(
        _QWORD *Src,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5)
{
  unsigned __int64 v9; // r14
  _QWORD *v10; // rax
  size_t v11; // rbp
  char *v12; // r9
  void *v14[2]; // [rsp+38h] [rbp-40h] BYREF
  size_t Size[2]; // [rsp+48h] [rbp-30h]

  *(__m128i *)Size = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v14[0]) = 0;
  std::string::reserve(v14, (unsigned __int64)&a5[-a4]);
  std::string::_Construct<enum gsl::byte const *>(v14, a4, a5);
  v9 = a3 - a2;
  v10 = Src;
  if ( Src[3] >= 0x10uLL )
    v10 = (_QWORD *)*Src;
  v11 = a2 - (_QWORD)v10;
  v12 = (char *)v14;
  if ( Size[1] >= 0x10 )
    v12 = (char *)v14[0];
  std::string::replace(Src, v11, v9, v12, Size[0]);
  std::string::_Tidy_deallocate((__int64)v14);
  return Src;
}
