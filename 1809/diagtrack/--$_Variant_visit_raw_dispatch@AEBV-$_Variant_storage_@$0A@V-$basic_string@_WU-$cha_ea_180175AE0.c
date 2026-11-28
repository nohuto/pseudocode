/*
 * XREFs of ??$_Variant_visit_raw_dispatch@AEBV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@U?$_Variant_different_copy_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@$0A@@std@@YAXAEBV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@$$QEAU?$_Variant_different_copy_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@@Z @ 0x180175AE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x18017370C (-_Reset@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@s.c)
 */

__int64 __fastcall std::_Variant_visit_raw_dispatch<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double> const &,std::_Variant_different_copy_assign_visitor<std::wstring,__int64,unsigned __int64,double>,0>(
        __int64 a1,
        __int64 *a2)
{
  _OWORD *v2; // rbx
  __int128 v4; // xmm0
  __m128i v5; // xmm1
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  __m128i si128; // [rsp+30h] [rbp-28h]

  v2 = (_OWORD *)*a2;
  std::wstring::wstring((__int64)&v7);
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(*a2);
  v4 = v7;
  v5 = si128;
  LOWORD(v7) = 0;
  *v2 = v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v2[1] = v5;
  std::wstring::_Tidy_deallocate((__int64)&v7);
  result = *a2;
  *(_BYTE *)(*a2 + 32) = 0;
  return result;
}
