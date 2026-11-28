/*
 * XREFs of ??$?RU?$integral_constant@_K$0A@@std@@U?$_Variant_item@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@X@1@@?$_Variant_different_copy_assign_visitor@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@QEBAXU?$integral_constant@_K$0A@@1@AEBU?$_Variant_item@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@X@1@@Z @ 0x18012D3C8
 * Callers:
 *     ??$_Variant_visit_raw_dispatch@AEBV?$_Variant_storage_@$0A@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@U?$_Variant_different_copy_assign_visitor@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@2@$0A@@std@@YAXAEBV?$_Variant_storage_@$0A@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@0@$$QEAU?$_Variant_different_copy_assign_visitor@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@0@@Z @ 0x18012ED10 (--$_Variant_visit_raw_dispatch@AEBV-$_Variant_storage_@$0A@V-$basic_string@GU-$char_ea_18012ED10.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Reset@?$_Variant_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@QEAAXXZ @ 0x18012CEC4 (-_Reset@-$_Variant_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J_KN@std@.c)
 */

__int64 __fastcall std::_Variant_different_copy_assign_visitor<std::wstring,__int64,unsigned __int64,double>::operator()<std::integral_constant<unsigned __int64,0>,std::_Variant_item<std::wstring,void>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _OWORD *v4; // rbx
  __int64 result; // rax
  __int128 v6; // [rsp+28h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-20h]

  v4 = (_OWORD *)*a1;
  std::wstring::wstring((__int64)&v6, a3);
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(*a1);
  *v4 = v6;
  v4[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v6) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v6);
  result = *a1;
  *(_BYTE *)(*a1 + 32) = 0;
  return result;
}
