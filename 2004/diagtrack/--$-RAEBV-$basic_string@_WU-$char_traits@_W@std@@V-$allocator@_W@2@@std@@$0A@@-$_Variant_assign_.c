/*
 * XREFs of ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEBAXU?$_Tagged@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@1@@Z @ 0x180208504
 * Callers:
 *     ??$_Visit@U?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@AEBV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@?$_Variant_raw_visit1@$00@std@@SAX_K$$QEAU?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@AEBV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@@Z @ 0x1802093EC (--$_Visit@U-$_Variant_assign_visitor@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180030AC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?_Destroy@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x180208040 (-_Destroy@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN.c)
 */

char *__fastcall std::_Variant_assign_visitor<std::wstring,__int64,unsigned __int64,double>::operator()<std::wstring const &,0>(
        __int64 *a1,
        char *a2)
{
  __int64 v2; // rdi
  char *result; // rax
  __int64 v5; // rbx
  __int128 v6; // xmm0
  __m128i v7; // xmm1
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  __m128i si128; // [rsp+30h] [rbp-28h]

  v2 = *a1;
  if ( !*(_BYTE *)(*a1 + 32) )
    return std::wstring::operator=((char *)v2, a2);
  std::wstring::wstring((__int64)&v8, (__int64)a2);
  v5 = *a1;
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Destroy(*a1);
  v6 = v8;
  *(_BYTE *)(v5 + 32) = -1;
  v7 = si128;
  LOWORD(v8) = 0;
  *(_OWORD *)v2 = v6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(__m128i *)(v2 + 16) = v7;
  std::wstring::_Tidy_deallocate((__int64)&v8);
  result = (char *)*a1;
  *(_BYTE *)(*a1 + 32) = 0;
  return result;
}
