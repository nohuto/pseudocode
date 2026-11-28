/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18012176C
 * Callers:
 *     _std::list_std::pair_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const___const__int__std::allocator_std::pair_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const___const__int_____::_Insert_std::piecewise_construct_t_const_&_std::tuple_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const___const_&__std::tuple_____::_1_::dtor$0 @ 0x1801208C8 (_std--list_std--pair_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18020DBF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<std::pair<std::wstring const,std::wstring const> const,int>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<std::pair<std::wstring const,std::wstring const> const,int>,void *>>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return std::_Deallocate<16,0>(v1, 88LL);
  return result;
}
