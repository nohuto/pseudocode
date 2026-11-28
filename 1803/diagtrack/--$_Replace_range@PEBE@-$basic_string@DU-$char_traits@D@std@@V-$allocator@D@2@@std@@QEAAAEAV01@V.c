/*
 * XREFs of ??$_Replace_range@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0QEBE1U?$integral_constant@_N$0A@@1@@Z @ 0x1800CCA6C
 * Callers:
 *     ??$insert@PEBEX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@QEBE1@Z @ 0x1800CCE54 (--$insert@PEBEX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA-AV-$_String_it.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18005F0D0 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x1800A172C (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z.c)
 *     ??$_Construct@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBEQEBEUinput_iterator_tag@1@@Z @ 0x1800CC9CC (--$_Construct@PEBE@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEBEQEBEUin.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::string::_Replace_range<unsigned char const *>(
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
  char *v14[2]; // [rsp+38h] [rbp-40h] BYREF
  size_t Size[2]; // [rsp+48h] [rbp-30h]

  *(__m128i *)Size = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v14[0]) = 0;
  std::string::reserve(v14, (unsigned __int64)&a5[-a4]);
  std::string::_Construct<unsigned char const *>((const void **)v14, a4, a5);
  v9 = a3 - a2;
  v10 = Src;
  if ( Src[3] >= 0x10uLL )
    v10 = (_QWORD *)*Src;
  v11 = a2 - (_QWORD)v10;
  v12 = (char *)v14;
  if ( Size[1] >= 0x10 )
    v12 = v14[0];
  std::string::replace(Src, v11, v9, v12, Size[0]);
  std::string::_Tidy_deallocate((__int64)v14);
  return Src;
}
